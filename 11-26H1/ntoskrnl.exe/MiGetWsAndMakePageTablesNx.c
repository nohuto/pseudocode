/*
 * XREFs of MiGetWsAndMakePageTablesNx
 * Callers:
 *     MmInitializeHandBuiltProcess2
 * Callees:
 *     MiIssueFlushTbEntire
 *     MiLockPageTableInternal
 *     MiLockWorkingSetShared
 *     MiPerformSafePdeWrite
 *     MiUnlockPageTableInternal
 *     MiUnlockWorkingSetShared
 */

void MiGetWsAndMakePageTablesNx()
{
  struct _LIST_ENTRY **p_Blink; // rsi
  char v1; // di
  __int64 v2; // rdx

  p_Blink = &KeGetCurrentThread()->ApcState.Process[2].ReadyListHead.Blink;
  v1 = MiLockWorkingSetShared((__int64)p_Blink);
  MiLockPageTableInternal((__int64)p_Blink, 0xFFFFF6FB7DBEDF68uLL, 0);
  MiPerformSafePdeWrite((__int64)p_Blink, 0xFFFFF6FB7DBEDF68uLL, MEMORY[0xFFFFF6FB7DBEDF68], 2);
  MiUnlockPageTableInternal((__int64)p_Blink, 0xFFFFF6FB7DBEDF68uLL);
  LOBYTE(v2) = v1;
  MiUnlockWorkingSetShared((__int64)p_Blink, v2);
  MiIssueFlushTbEntire(1, -1);
}
