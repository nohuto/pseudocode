/*
 * XREFs of IopFreeWaitCompletionPacket
 * Callers:
 *     IopDeleteIoCompletionInternal
 *     IoRemoveIoCompletion
 * Callees:
 *     KeAreAllApcsDisabled
 *     KiAcquireSpinLockInstrumented
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiReleaseSpinLockInstrumented
 *     KxWaitForSpinLockAndAcquire
 *     OBJECT_HEADER_TO_HANDLE_REVOCATION_INFO
 *     ObpDeferObjectDeletion
 *     ObpDeregisterObject
 *     ObpHandleRevocationBlockRemoveObject
 *     ObpPushStackInfo
 *     ObpRemoveObjectRoutine
 */

void __fastcall IopFreeWaitCompletionPacket(ULONG_PTR BugCheckParameter2, ULONG_PTR a2)
{
  ULONG_PTR v2; // r14
  unsigned __int8 CurrentIrql; // bl
  volatile signed __int64 *v6; // rsi
  signed __int64 v7; // rax
  bool v8; // cc
  signed __int64 BugCheckParameter4; // rax
  volatile signed __int64 *v10; // rsi
  signed __int64 v11; // rax
  signed __int64 v12; // rax
  volatile signed __int64 *v13; // rsi
  signed __int64 v14; // rbx
  signed __int64 v15; // rbx
  BOOLEAN v16; // al
  signed __int64 v17; // rcx
  __int64 v18; // rax
  BOOLEAN v19; // al
  signed __int64 v20; // rcx
  __int64 v21; // rax
  BOOLEAN v22; // al
  signed __int64 v23; // rcx
  __int64 v24; // rax
  __int64 retaddr; // [rsp+68h] [rbp+0h]

  v2 = *(_QWORD *)(BugCheckParameter2 + 80);
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 2 )
  {
    __writecr8(2uLL);
  }
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) == 0 || PopHibernateInProgress )
  {
    if ( _interlockedbittestandset64((volatile signed __int32 *)(BugCheckParameter2 + 96), 0LL) )
    {
      KxWaitForSpinLockAndAcquire((volatile signed __int32 *)(BugCheckParameter2 + 96));
    }
  }
  else
  {
    KiAcquireSpinLockInstrumented((volatile signed __int32 *)(BugCheckParameter2 + 96));
  }
  *(_BYTE *)(BugCheckParameter2 + 104) = 0;
  *(_QWORD *)(BugCheckParameter2 + 88) = 0LL;
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) == 0 || PopHibernateInProgress )
  {
    _InterlockedAnd64((volatile signed __int64 *)(BugCheckParameter2 + 96), 0LL);
  }
  else
  {
    KiReleaseSpinLockInstrumented((volatile signed __int64 *)(BugCheckParameter2 + 96), retaddr);
  }
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
  }
  __writecr8(CurrentIrql);
  v6 = (volatile signed __int64 *)(v2 - 48);
  if ( ObpTraceFlags )
  {
    ObpPushStackInfo(v2 - 48, -1, 0x746C6644u);
  }
  v7 = _InterlockedExchangeAdd64(v6, 0xFFFFFFFFFFFFFFFFuLL);
  v8 = v7 <= 1;
  BugCheckParameter4 = v7 - 1;
  if ( v8 )
  {
    if ( *(_QWORD *)(v2 - 40) )
    {
      KeBugCheckEx(
        0x18u,
        ObTypeIndexTable[(unsigned __int8)(ObHeaderCookie ^ *(_BYTE *)(v2 - 24) ^ BYTE1(v6))],
        v2,
        1uLL,
        *(_QWORD *)(v2 - 40));
    }
    if ( BugCheckParameter4 < 0 )
    {
      KeBugCheckEx(0x18u, 0LL, v2, 2uLL, BugCheckParameter4);
    }
    v16 = KeAreAllApcsDisabled();
    v17 = v2 - 48;
    if ( v16 )
    {
      ObpDeferObjectDeletion(v17);
    }
    else
    {
      v18 = OBJECT_HEADER_TO_HANDLE_REVOCATION_INFO(v17);
      if ( v18 )
      {
        ObpHandleRevocationBlockRemoveObject(v18);
      }
      if ( ObpTraceFlags )
      {
        ObpDeregisterObject(v2 - 48);
      }
      ObpRemoveObjectRoutine(v2 - 48, 0);
    }
  }
  v10 = (volatile signed __int64 *)(a2 - 48);
  if ( ObpTraceFlags )
  {
    ObpPushStackInfo(a2 - 48, -1, 0x746C6644u);
  }
  v11 = _InterlockedExchangeAdd64(v10, 0xFFFFFFFFFFFFFFFFuLL);
  v8 = v11 <= 1;
  v12 = v11 - 1;
  if ( v8 )
  {
    if ( *(_QWORD *)(a2 - 40) )
    {
      KeBugCheckEx(
        0x18u,
        ObTypeIndexTable[(unsigned __int8)(ObHeaderCookie ^ *(_BYTE *)(a2 - 24) ^ BYTE1(v10))],
        a2,
        1uLL,
        *(_QWORD *)(a2 - 40));
    }
    if ( v12 < 0 )
    {
      KeBugCheckEx(0x18u, 0LL, a2, 2uLL, v12);
    }
    v19 = KeAreAllApcsDisabled();
    v20 = a2 - 48;
    if ( v19 )
    {
      ObpDeferObjectDeletion(v20);
    }
    else
    {
      v21 = OBJECT_HEADER_TO_HANDLE_REVOCATION_INFO(v20);
      if ( v21 )
      {
        ObpHandleRevocationBlockRemoveObject(v21);
      }
      if ( ObpTraceFlags )
      {
        ObpDeregisterObject(a2 - 48);
      }
      ObpRemoveObjectRoutine(a2 - 48, 0);
    }
  }
  v13 = (volatile signed __int64 *)(BugCheckParameter2 - 48);
  if ( ObpTraceFlags )
  {
    ObpPushStackInfo(BugCheckParameter2 - 48, -1, 0x746C6644u);
  }
  v14 = _InterlockedExchangeAdd64(v13, 0xFFFFFFFFFFFFFFFFuLL);
  v8 = v14 <= 1;
  v15 = v14 - 1;
  if ( v8 )
  {
    if ( *(_QWORD *)(BugCheckParameter2 - 40) )
    {
      KeBugCheckEx(
        0x18u,
        ObTypeIndexTable[(unsigned __int8)(ObHeaderCookie ^ *(_BYTE *)(BugCheckParameter2 - 24) ^ BYTE1(v13))],
        BugCheckParameter2,
        1uLL,
        *(_QWORD *)(BugCheckParameter2 - 40));
    }
    if ( v15 < 0 )
    {
      KeBugCheckEx(0x18u, 0LL, BugCheckParameter2, 2uLL, v15);
    }
    v22 = KeAreAllApcsDisabled();
    v23 = BugCheckParameter2 - 48;
    if ( v22 )
    {
      ObpDeferObjectDeletion(v23);
    }
    else
    {
      v24 = OBJECT_HEADER_TO_HANDLE_REVOCATION_INFO(v23);
      if ( v24 )
      {
        ObpHandleRevocationBlockRemoveObject(v24);
      }
      if ( ObpTraceFlags )
      {
        ObpDeregisterObject(BugCheckParameter2 - 48);
      }
      ObpRemoveObjectRoutine(BugCheckParameter2 - 48, 0);
    }
  }
}
