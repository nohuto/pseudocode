/*
 * XREFs of ExfTryAcquirePushLockSharedEx
 * Callers:
 *     DifExfTryAcquirePushLockSharedWrapper
 *     ExfTryAcquirePushLockShared
 *     ExpTryAcquireFannedOutPushLockShared
 *     ExTryAcquireAutoExpandPushLockShared
 *     ExTryAcquireCacheAwarePushLockSharedEx
 *     ExTryAcquirePushLockSharedEx
 *     IopProcessIoTracking
 *     MiTryAcquirePushLockUnordered
 *     ObpLookupObjectName
 *     PfLockSharedTryAcquire
 * Callees:
 *     <none>
 */

char __fastcall ExfTryAcquirePushLockSharedEx(unsigned __int64 *a1, char a2)
{
  bool v3; // r10
  char v4; // r8
  unsigned __int64 v5; // rax
  signed __int64 v6; // rcx
  unsigned __int64 v7; // rtt

  v3 = ExpPushLockAllowImplicitUpgrade && (a2 & 4) == 0;
  v4 = 0;
  _m_prefetchw(a1);
  v5 = *a1;
  while ( (v5 & 2) == 0 && ((v5 & 1) == 0 || v5 >> 4) || v3 && (v5 & 1) == 0 )
  {
    v6 = (v5 | 1) + 16;
    if ( (v5 & 2) != 0 )
    {
      v6 = v5 | 1;
    }
    v7 = v5;
    v5 = _InterlockedCompareExchange64((volatile signed __int64 *)a1, v6, v5);
    if ( v7 == v5 )
    {
      return 1;
    }
  }
  return v4;
}
