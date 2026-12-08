/*
 * XREFs of IopDequeueIrpFromFileObject
 * Callers:
 *     IopCompleteRequest
 *     IopCopyCompleteReadRequest
 *     IopIoRingCompleteIrp
 * Callees:
 *     KeAreAllApcsDisabled
 *     KiAcquireSpinLockInstrumented
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiReleaseSpinLockInstrumented
 *     KxWaitForSpinLockAndAcquire
 *     ObFastDereferenceObject
 *     OBJECT_HEADER_TO_HANDLE_REVOCATION_INFO
 *     ObpDeferObjectDeletion
 *     ObpDeregisterObject
 *     ObpHandleRevocationBlockRemoveObject
 *     ObpPushStackInfo
 *     ObpRemoveObjectRoutine
 */

__int64 __fastcall IopDequeueIrpFromFileObject(IRP *a1, __int64 a2)
{
  volatile signed __int32 *v3; // rbx
  unsigned __int8 CurrentIrql; // bp
  struct _LIST_ENTRY *Flink; // rcx
  LIST_ENTRY *p_ThreadListEntry; // rax
  struct _LIST_ENTRY *Blink; // rdx
  ULONG_PTR v8; // r14
  volatile signed __int64 *v9; // r15
  signed __int64 v10; // rsi
  bool v11; // cc
  signed __int64 BugCheckParameter4; // rsi
  __int64 result; // rax
  BOOLEAN v14; // al
  signed __int64 v15; // rcx
  __int64 v16; // rax
  __int64 retaddr; // [rsp+48h] [rbp+0h]

  v3 = (volatile signed __int32 *)(a2 + 184);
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
    if ( _interlockedbittestandset64(v3, 0LL) )
    {
      KxWaitForSpinLockAndAcquire(v3);
    }
  }
  else
  {
    KiAcquireSpinLockInstrumented(v3);
  }
  Flink = a1->ThreadListEntry.Flink;
  p_ThreadListEntry = &a1->ThreadListEntry;
  if ( Flink->Blink != &a1->ThreadListEntry || (Blink = a1->ThreadListEntry.Blink, Blink->Flink != p_ThreadListEntry) )
  {
    __fastfail(3u);
  }
  Blink->Flink = Flink;
  Flink->Blink = Blink;
  a1->ThreadListEntry.Blink = p_ThreadListEntry;
  p_ThreadListEntry->Flink = p_ThreadListEntry;
  if ( (IopVelocityFlags & 1) != 0 )
  {
    ObFastDereferenceObject(
      (signed __int64 *)&KeGetCurrentThread()[1].SchedulerApc.SystemArgument2,
      a1->Overlay.AllocationSize.QuadPart & 0xFFFFFFFFFFFFFFF9uLL,
      0x70436F49u);
  }
  else
  {
    v8 = a1->Overlay.AllocationSize.QuadPart & 0xFFFFFFFFFFFFFFF9uLL;
    v9 = (volatile signed __int64 *)(v8 - 48);
    if ( ObpTraceFlags )
    {
      ObpPushStackInfo(v8 - 48, -1, 0x70436F49u);
    }
    v10 = _InterlockedExchangeAdd64(v9, 0xFFFFFFFFFFFFFFFFuLL);
    v11 = v10 <= 1;
    BugCheckParameter4 = v10 - 1;
    if ( v11 )
    {
      if ( *(_QWORD *)(v8 - 40) )
      {
        KeBugCheckEx(
          0x18u,
          ObTypeIndexTable[(unsigned __int8)(ObHeaderCookie ^ *(_BYTE *)(v8 - 24) ^ BYTE1(v9))],
          v8,
          1uLL,
          *(_QWORD *)(v8 - 40));
      }
      if ( BugCheckParameter4 < 0 )
      {
        KeBugCheckEx(0x18u, 0LL, v8, 2uLL, BugCheckParameter4);
      }
      v14 = KeAreAllApcsDisabled();
      v15 = v8 - 48;
      if ( v14 )
      {
        ObpDeferObjectDeletion(v15);
      }
      else
      {
        v16 = OBJECT_HEADER_TO_HANDLE_REVOCATION_INFO(v15);
        if ( v16 )
        {
          ObpHandleRevocationBlockRemoveObject(v16);
        }
        if ( ObpTraceFlags )
        {
          ObpDeregisterObject(v8 - 48);
        }
        ObpRemoveObjectRoutine(v8 - 48, 0);
      }
    }
  }
  a1->Flags = a1->Flags & 0xFFFF5FFF | 0x8000;
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) == 0 || PopHibernateInProgress )
  {
    _InterlockedAnd64((volatile signed __int64 *)v3, 0LL);
  }
  else
  {
    KiReleaseSpinLockInstrumented((volatile signed __int64 *)v3, retaddr);
  }
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
  }
  result = CurrentIrql;
  __writecr8(CurrentIrql);
  return result;
}
