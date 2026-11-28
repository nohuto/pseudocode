/*
 * XREFs of ?RuntimeClassInitialize@CShortcutInfoEnumerator@@QEAAJPEAVCCacheInstance@@W4ShortcutInfoRootType@@@Z @ 0x1805A42F0
 * Callers:
 *     ??$MakeAndInitialize@VCShortcutInfoEnumerator@@UIShortcutInfoEnumerator@@AEBQEAVCCacheInstance@@AEAW4ShortcutInfoRootType@@@Details@WRL@Microsoft@@YAJPEAPEAUIShortcutInfoEnumerator@@AEBQEAVCCacheInstance@@AEAW4ShortcutInfoRootType@@@Z @ 0x1805A3DB4 (--$MakeAndInitialize@VCShortcutInfoEnumerator@@UIShortcutInfoEnumerator@@AEBQEAVCCacheInstance@@.c)
 * Callees:
 *     ?Release@?$CTSmartObj@PEAVCCacheInstance@@V?$CTSmartPtr_PolicyComplete@V?$CTContainer_PolicyRelease@VCCacheInstance@@@@@@@@QEAAXXZ @ 0x1800A5FA0 (-Release@-$CTSmartObj@PEAVCCacheInstance@@V-$CTSmartPtr_PolicyComplete@V-$CTContainer_PolicyRele.c)
 *     ?GetShortcutCount@CCacheInstance@@QEBAHXZ @ 0x1800A69E0 (-GetShortcutCount@CCacheInstance@@QEBAHXZ.c)
 *     ?GetLauncherShortcutCount@CCacheInstance@@QEBAHXZ @ 0x1800F9CC8 (-GetLauncherShortcutCount@CCacheInstance@@QEBAHXZ.c)
 *     ?GetPlacesShortcutCount@CCacheInstance@@QEBAHXZ @ 0x1805A15A4 (-GetPlacesShortcutCount@CCacheInstance@@QEBAHXZ.c)
 */

__int64 __fastcall CShortcutInfoEnumerator::RuntimeClassInitialize(__int64 a1, volatile signed __int32 *a2, int a3)
{
  CCacheInstance **v3; // rsi
  __int64 result; // rax
  int LauncherShortcutCount; // eax

  v3 = (CCacheInstance **)(a1 + 32);
  CTSmartObj<CCacheInstance *,CTSmartPtr_PolicyComplete<CTContainer_PolicyRelease<CCacheInstance>>>::Release((CCacheInstance **)(a1 + 32));
  *v3 = (CCacheInstance *)a2;
  _InterlockedIncrement(a2);
  if ( a3 )
  {
    if ( a3 == 1 )
    {
      LauncherShortcutCount = CCacheInstance::GetLauncherShortcutCount(*v3);
    }
    else
    {
      if ( a3 != 2 )
        return 2147549183LL;
      LauncherShortcutCount = CCacheInstance::GetPlacesShortcutCount(*v3);
    }
  }
  else
  {
    LauncherShortcutCount = CCacheInstance::GetShortcutCount(*v3);
  }
  *(_DWORD *)(a1 + 20) = LauncherShortcutCount;
  result = 0LL;
  *(_DWORD *)(a1 + 24) = a3;
  return result;
}
