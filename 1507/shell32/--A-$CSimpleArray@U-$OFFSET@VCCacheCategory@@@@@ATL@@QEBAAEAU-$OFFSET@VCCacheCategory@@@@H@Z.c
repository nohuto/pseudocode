/*
 * XREFs of ??A?$CSimpleArray@U?$OFFSET@VCCacheCategory@@@@@ATL@@QEBAAEAU?$OFFSET@VCCacheCategory@@@@H@Z @ 0x1805A3B94
 * Callers:
 *     ?_PopulateCacheStructure@CAppResolverCacheBuilder@@AEAAJPEBVCCacheInstance@@PEAUAR_CACHE_HEADER@@@Z @ 0x18013DEA8 (-_PopulateCacheStructure@CAppResolverCacheBuilder@@AEAAJPEBVCCacheInstance@@PEAUAR_CACHE_HEADER@.c)
 *     ?_SaveAppInfosAndShortcuts@CAppResolverCacheBuilder@@AEAAJPEAUAR_CACHE_HEADER@@AEAV?$CSimpleArray@U?$OFFSET@VCCacheCategory@@@@@ATL@@@Z @ 0x18013E840 (-_SaveAppInfosAndShortcuts@CAppResolverCacheBuilder@@AEAAJPEAUAR_CACHE_HEADER@@AEAV-$CSimpleArra.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ATL::CSimpleArray<OFFSET<CCacheCategory>>::operator[](__int64 a1, int a2)
{
  if ( a2 < 0 || a2 >= *(_DWORD *)(a1 + 8) )
  {
    RaiseException(0xC000008C, 1u, 0, 0LL);
    JUMPOUT(0x1805A3BC5LL);
  }
  return *(_QWORD *)a1 + 4LL * a2;
}
