/*
 * XREFs of VrpUnlockJobContextShared
 * Callers:
 *     VrpPostEnumerateKey
 *     VrpTranslatePath
 * Callees:
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 *     KeLeaveCriticalRegionThread
 */

_QWORD *__fastcall VrpUnlockJobContextShared(__int64 a1)
{
  unsigned __int64 *v1; // rbx

  v1 = (unsigned __int64 *)(a1 + 16);
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 16), 0LL, 17LL) != 17 )
  {
    ExfReleasePushLockShared(v1);
  }
  KeAbPostRelease((ULONG_PTR)v1);
  return KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
}
