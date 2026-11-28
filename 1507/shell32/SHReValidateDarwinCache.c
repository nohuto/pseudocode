/*
 * XREFs of SHReValidateDarwinCache @ 0x18014F970
 * Callers:
 *     ?_CreateAppResolverCacheObject@CAppResolver@@AEAAJHPEAPEAVCAppResolverCacheManager@@@Z @ 0x1800D6370 (-_CreateAppResolverCacheObject@CAppResolver@@AEAAJHPEAPEAVCAppResolverCacheManager@@@Z.c)
 *     ??0CStartMenuCallbackBase@@IEAA@H@Z @ 0x18049A780 (--0CStartMenuCallbackBase@@IEAA@H@Z.c)
 * Callees:
 *     ?CheckInstalled@CDarwinAd@@QEAAXXZ @ 0x18049A984 (-CheckInstalled@CDarwinAd@@QEAAXXZ.c)
 */

void SHReValidateDarwinCache()
{
  HDPA v0; // rdx
  __int64 v1; // rbx
  __int64 v2; // rdi
  CDarwinAd *v3; // rcx

  if ( g_hdpaDarwinAds )
  {
    AcquireSRWLockExclusive(&g_srwDarwinAdsLock);
    v0 = g_hdpaDarwinAds;
    v1 = 0LL;
    v2 = *(int *)g_hdpaDarwinAds;
    if ( v2 > 0 )
    {
      do
      {
        v3 = *(CDarwinAd **)(*((_QWORD *)v0 + 1) + 8 * v1);
        if ( v3 )
        {
          CDarwinAd::CheckInstalled(v3);
          v0 = g_hdpaDarwinAds;
        }
        ++v1;
      }
      while ( v1 < v2 );
    }
    ReleaseSRWLockExclusive(&g_srwDarwinAdsLock);
  }
}
