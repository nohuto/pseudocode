/*
 * XREFs of PspDetachSession
 * Callers:
 *     PsDetachSession
 *     PspAllocateProcess
 * Callees:
 *     KeSignalGate
 *     KiUnstackDetachProcess
 *     PspLockProcessListExclusive
 *     PspUnlockProcessListExclusive
 *     PsQuitNextSession
 */

LONG_PTR __fastcall PspDetachSession(_QWORD *a1, __int64 a2)
{
  struct _KTHREAD *CurrentThread; // rsi
  __int64 v4; // rbx

  CurrentThread = KeGetCurrentThread();
  v4 = a1[93];
  PspLockProcessListExclusive((__int64)CurrentThread);
  --*(_DWORD *)(v4 + 52);
  if ( (*(_DWORD *)(v4 + 4) & 2) == 0 || *(_DWORD *)(v4 + 52) )
  {
    v4 = 0LL;
  }
  PspUnlockProcessListExclusive((__int64)CurrentThread);
  KiUnstackDetachProcess(a2, 0);
  if ( v4 )
  {
    KeSignalGate(v4 + 56, 1);
  }
  return PsQuitNextSession(a1);
}
