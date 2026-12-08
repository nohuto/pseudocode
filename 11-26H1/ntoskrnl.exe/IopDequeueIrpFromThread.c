/*
 * XREFs of IopDequeueIrpFromThread
 * Callers:
 *     IoCancelFileOpen
 *     IopCloseFile
 *     IopCompleteRequest
 *     IopCopyCompleteReadRequest
 *     IopDeleteFile
 *     IopfCompleteRequest
 *     IopIoRingCompleteIrp
 *     IopParseDevice
 * Callees:
 *     KiAcquireSpinLockInstrumented
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiReleaseSpinLockInstrumented
 *     KxWaitForSpinLockAndAcquire
 */

_QWORD *__fastcall IopDequeueIrpFromThread(IRP *a1)
{
  PETHREAD Thread; // rdi
  unsigned __int8 CurrentIrql; // bl
  struct _LIST_ENTRY *Flink; // rcx
  _QWORD *result; // rax
  struct _LIST_ENTRY *Blink; // rdx
  __int64 retaddr; // [rsp+28h] [rbp+0h]

  Thread = a1->Tail.Overlay.Thread;
  CurrentIrql = 0;
  if ( Thread )
  {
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
      if ( _interlockedbittestandset64((volatile signed __int32 *)&Thread[1].WaitBlockFill11[24], 0LL) )
      {
        KxWaitForSpinLockAndAcquire((volatile signed __int32 *)&Thread[1].WaitBlockFill11[24]);
      }
    }
    else
    {
      KiAcquireSpinLockInstrumented((volatile signed __int32 *)&Thread[1].WaitBlockFill11[24]);
    }
  }
  Flink = a1->ThreadListEntry.Flink;
  result = &a1->ThreadListEntry.Flink;
  if ( Flink->Blink != &a1->ThreadListEntry
    || (Blink = a1->ThreadListEntry.Blink, Blink->Flink != (struct _LIST_ENTRY *)result) )
  {
    __fastfail(3u);
  }
  Blink->Flink = Flink;
  Flink->Blink = Blink;
  a1->ThreadListEntry.Blink = (struct _LIST_ENTRY *)result;
  *result = result;
  if ( Thread )
  {
    if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) == 0 || PopHibernateInProgress )
    {
      _InterlockedAnd64((volatile signed __int64 *)&Thread[1].WaitBlock[0].Thread, 0LL);
    }
    else
    {
      KiReleaseSpinLockInstrumented((volatile signed __int64 *)&Thread[1].WaitBlock[0].Thread, retaddr);
    }
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
    }
    result = (_QWORD *)CurrentIrql;
    __writecr8(CurrentIrql);
  }
  return result;
}
