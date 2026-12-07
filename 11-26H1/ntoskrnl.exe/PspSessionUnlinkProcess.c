/*
 * XREFs of PspSessionUnlinkProcess
 * Callers:
 *     PspDereferenceSessionFinal
 * Callees:
 *     PspLockProcessListExclusive
 *     PspUnlockProcessListExclusive
 */

_QWORD *__fastcall PspSessionUnlinkProcess(__int64 a1, __int64 a2)
{
  struct _KTHREAD *CurrentThread; // rbx
  __int64 v4; // r8
  _QWORD *v5; // rax

  CurrentThread = KeGetCurrentThread();
  PspLockProcessListExclusive((__int64)CurrentThread);
  v4 = *(_QWORD *)(a2 + 560);
  if ( *(_QWORD *)(v4 + 8) != a2 + 560 || (v5 = *(_QWORD **)(a2 + 568), *v5 != a2 + 560) )
  {
    __fastfail(3u);
  }
  *v5 = v4;
  *(_QWORD *)(v4 + 8) = v5;
  return PspUnlockProcessListExclusive((__int64)CurrentThread);
}
