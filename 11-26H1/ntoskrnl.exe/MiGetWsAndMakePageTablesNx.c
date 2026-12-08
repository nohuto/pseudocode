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
  _KPROCESS *v0; // rsi
  char v1; // di
  __int64 v2; // rdx

  v0 = (_KPROCESS *)((char *)KeGetCurrentThread()->ApcState.Process + 1024);
  v1 = MiLockWorkingSetShared(v0);
  MiLockPageTableInternal((__int64)v0, 0xFFFFF6FB7DBEDF68uLL, 0);
  MiPerformSafePdeWrite((__int64)v0, 0xFFFFF6FB7DBEDF68uLL, MEMORY[0xFFFFF6FB7DBEDF68], 2);
  MiUnlockPageTableInternal((__int64)v0, 0xFFFFF6FB7DBEDF68uLL);
  LOBYTE(v2) = v1;
  MiUnlockWorkingSetShared((__int64)v0, v2);
  MiIssueFlushTbEntire(1, -1);
}
