/*
 * XREFs of PspMarkSessionDeletePending
 * Callers:
 *     PspDereferenceSessionFinal
 * Callees:
 *     KeInitializeGate
 *     KeWaitForGate
 *     PspLockProcessListExclusive
 *     PspUnlockProcessListExclusive
 */

_QWORD *__fastcall PspMarkSessionDeletePending(__int64 a1)
{
  struct _KTHREAD *CurrentThread; // rdi

  CurrentThread = KeGetCurrentThread();
  PspLockProcessListExclusive(CurrentThread);
  *(_DWORD *)(a1 + 4) |= 2u;
  if ( !*(_DWORD *)(a1 + 52) )
  {
    return PspUnlockProcessListExclusive(CurrentThread);
  }
  KeInitializeGate(a1 + 56, 0);
  PspUnlockProcessListExclusive(CurrentThread);
  return (_QWORD *)KeWaitForGate(a1 + 56, 18, 0);
}
