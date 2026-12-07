/*
 * XREFs of ExpLeaveWorkerFactoryAwayMode
 * Callers:
 *     ExpShutdownWorkerFactory
 *     ExpWorkerFactoryCheckCreate
 *     NtReleaseWorkerFactoryWorker
 *     NtSetInformationWorkerFactory
 *     NtWaitForWorkViaWorkerFactory
 * Callees:
 *     KeAreAllApcsDisabled
 *     KiAcquireKobjectLockSafe
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     OBJECT_HEADER_TO_HANDLE_REVOCATION_INFO
 *     ObpDeferObjectDeletion
 *     ObpDeregisterObject
 *     ObpHandleRevocationBlockRemoveObject
 *     ObpPushStackInfo
 *     ObpRemoveObjectRoutine
 */

void __fastcall ExpLeaveWorkerFactoryAwayMode(ULONG_PTR BugCheckParameter2)
{
  char v2; // bp
  volatile signed __int32 *v3; // rsi
  unsigned __int8 CurrentIrql; // di
  __int64 v5; // rcx
  _QWORD *v6; // rdx
  volatile signed __int64 *v7; // rdi
  signed __int64 BugCheckParameter4; // rax
  BOOLEAN v9; // al
  signed __int64 v10; // rcx
  __int64 v11; // rax

  if ( (*(_DWORD *)(BugCheckParameter2 + 408) & 0x400) != 0 )
  {
    v2 = 0;
    v3 = *(volatile signed __int32 **)(*(_QWORD *)(BugCheckParameter2 + 16) + 8LL);
    CurrentIrql = KeGetCurrentIrql();
    if ( CurrentIrql != 2 )
    {
      __writecr8(2uLL);
    }
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
    }
    KiAcquireKobjectLockSafe(v3);
    if ( *(_BYTE *)(BugCheckParameter2 + 633) == 4 )
    {
      v5 = *(_QWORD *)(BugCheckParameter2 + 616);
      if ( *(_QWORD *)(v5 + 8) != BugCheckParameter2 + 616
        || (v6 = *(_QWORD **)(BugCheckParameter2 + 624), *v6 != BugCheckParameter2 + 616) )
      {
        __fastfail(3u);
      }
      *v6 = v5;
      v2 = 1;
      *(_QWORD *)(v5 + 8) = v6;
      *(_BYTE *)(BugCheckParameter2 + 633) = 5;
    }
    _InterlockedAnd(v3, 0xFFFFFF7F);
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
    }
    __writecr8(CurrentIrql);
    if ( v2 )
    {
      v7 = (volatile signed __int64 *)(BugCheckParameter2 - 48);
      if ( ObpTraceFlags )
      {
        ObpPushStackInfo(BugCheckParameter2 - 48, -1, 0x746C6644u);
      }
      BugCheckParameter4 = _InterlockedDecrement64(v7);
      if ( BugCheckParameter4 <= 0 )
      {
        if ( *(_QWORD *)(BugCheckParameter2 - 40) )
        {
          KeBugCheckEx(
            0x18u,
            ObTypeIndexTable[(unsigned __int8)(ObHeaderCookie ^ *(_BYTE *)(BugCheckParameter2 - 24) ^ BYTE1(v7))],
            BugCheckParameter2,
            1uLL,
            *(_QWORD *)(BugCheckParameter2 - 40));
        }
        if ( BugCheckParameter4 < 0 )
        {
          KeBugCheckEx(0x18u, 0LL, BugCheckParameter2, 2uLL, BugCheckParameter4);
        }
        v9 = KeAreAllApcsDisabled();
        v10 = BugCheckParameter2 - 48;
        if ( v9 )
        {
          ObpDeferObjectDeletion(v10);
        }
        else
        {
          v11 = OBJECT_HEADER_TO_HANDLE_REVOCATION_INFO(v10);
          if ( v11 )
          {
            ObpHandleRevocationBlockRemoveObject(v11);
          }
          if ( ObpTraceFlags )
          {
            ObpDeregisterObject(BugCheckParameter2 - 48);
          }
          ObpRemoveObjectRoutine(BugCheckParameter2 - 48, 0);
        }
      }
      *(_DWORD *)(BugCheckParameter2 + 408) &= ~0x400u;
    }
  }
  *(_DWORD *)(BugCheckParameter2 + 408) &= ~0x200u;
}
