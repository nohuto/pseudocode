/*
 * XREFs of KiSrcuStartGracePeriod
 * Callers:
 *     KeSrcuSynchronize
 * Callees:
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     KiSrcuFlushCompleted
 *     KiSrcuNotifyGracePeriodStarted
 */

_QWORD **__fastcall KiSrcuStartGracePeriod(_QWORD *a1, _QWORD *a2)
{
  KIRQL v4; // al
  __int64 v5; // r8
  _QWORD *v6; // rcx

  v4 = KeAcquireSpinLockRaiseToDpc(a1 + 5);
  _m_prefetchw(a1 + 7);
  v5 = a1[7] + 1LL;
  a2[2] = v5;
  v6 = (_QWORD *)a1[10];
  if ( (_QWORD *)*v6 != a1 + 9 )
  {
    __fastfail(3u);
  }
  *a2 = a1 + 9;
  a2[1] = v6;
  *v6 = a2;
  a1[10] = a2;
  a1[7] = v5;
  KeReleaseSpinLock(a1 + 5, v4);
  KiSrcuNotifyGracePeriodStarted((__int64)a1, 0LL);
  return KiSrcuFlushCompleted(a1, 1);
}
