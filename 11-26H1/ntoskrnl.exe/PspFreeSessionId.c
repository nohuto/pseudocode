/*
 * XREFs of PspFreeSessionId
 * Callers:
 *     PspReleaseReferenceToSession
 *     PsSessionCreate
 * Callees:
 *     PspLockProcessListExclusive
 *     PspUnlockProcessListExclusive
 */

_QWORD *__fastcall PspFreeSessionId(unsigned int a1)
{
  struct _KTHREAD *CurrentThread; // rdi

  CurrentThread = KeGetCurrentThread();
  PspLockProcessListExclusive((__int64)CurrentThread);
  *((_BYTE *)PspSessionIdBitmap.Buffer + ((unsigned __int64)a1 >> 3)) &= ~(1 << (a1 & 7));
  return PspUnlockProcessListExclusive((__int64)CurrentThread);
}
