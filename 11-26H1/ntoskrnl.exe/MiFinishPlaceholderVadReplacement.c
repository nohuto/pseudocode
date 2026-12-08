/*
 * XREFs of MiFinishPlaceholderVadReplacement
 * Callers:
 *     MiHandleInsertedDataVad
 *     MiReserveUserMemory
 * Callees:
 *     MiDecrementVadsBeingDeleted
 *     MiDeleteVad
 *     MiGetProcessPartition
 *     MiLockVadShared
 *     MiReturnVadDeleted
 *     MiSetVadDeleted
 *     MiUnlockAndDereferenceVadShared
 *     MiVadDeleted
 *     PerfInfoLogVirtualAlloc
 */

LONG __fastcall MiFinishPlaceholderVadReplacement(ULONG_PTR BugCheckParameter2, __int64 a2, int a3)
{
  struct _KTHREAD *CurrentThread; // rcx
  __int64 Process; // rsi
  __int16 *ProcessPartition; // rax

  CurrentThread = KeGetCurrentThread();
  Process = (__int64)CurrentThread->ApcState.Process;
  if ( a3 )
  {
    MiLockVadShared((__int64)CurrentThread, BugCheckParameter2);
    if ( !(unsigned int)MiVadDeleted(BugCheckParameter2) && (WORD2(PerfGlobalGroupMask[0]) & 0x8000) != 0 )
    {
      ProcessPartition = (__int16 *)MiGetProcessPartition(Process);
      PerfInfoLogVirtualAlloc(
        (*(unsigned int *)(BugCheckParameter2 + 24) | ((unsigned __int64)*(unsigned __int8 *)(BugCheckParameter2 + 32) << 32)) << 12,
        (((*(unsigned int *)(BugCheckParameter2 + 28) | ((unsigned __int64)*(unsigned __int8 *)(BugCheckParameter2 + 33) << 32))
        - (*(unsigned int *)(BugCheckParameter2 + 24) | ((unsigned __int64)*(unsigned __int8 *)(BugCheckParameter2 + 32) << 32))) << 12)
      + 4096,
        Process,
        0x2000,
        *ProcessPartition,
        *ProcessPartition);
    }
    MiUnlockAndDereferenceVadShared(BugCheckParameter2);
  }
  else
  {
    MiSetVadDeleted(BugCheckParameter2);
    MiDeleteVad(BugCheckParameter2, 0LL, 0);
    MiReturnVadDeleted(Process);
  }
  return MiDecrementVadsBeingDeleted(a2);
}
