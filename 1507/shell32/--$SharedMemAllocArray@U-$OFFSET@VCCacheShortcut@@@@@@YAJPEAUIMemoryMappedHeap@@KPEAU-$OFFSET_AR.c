/*
 * XREFs of ??$SharedMemAllocArray@U?$OFFSET@VCCacheShortcut@@@@@@YAJPEAUIMemoryMappedHeap@@KPEAU?$OFFSET_ARRAY@U?$OFFSET@VCCacheShortcut@@@@@@PEAPEAU?$OFFSET@VCCacheShortcut@@@@@Z @ 0x18013D77C
 * Callers:
 *     ?_PopulateCacheStructure@CAppResolverCacheBuilder@@AEAAJPEBVCCacheInstance@@PEAUAR_CACHE_HEADER@@@Z @ 0x18013DEA8 (-_PopulateCacheStructure@CAppResolverCacheBuilder@@AEAAJPEBVCCacheInstance@@PEAUAR_CACHE_HEADER@.c)
 *     ?_SaveAppInfosAndShortcuts@CAppResolverCacheBuilder@@AEAAJPEAUAR_CACHE_HEADER@@AEAV?$CSimpleArray@U?$OFFSET@VCCacheCategory@@@@@ATL@@@Z @ 0x18013E840 (-_SaveAppInfosAndShortcuts@CAppResolverCacheBuilder@@AEAAJPEAUAR_CACHE_HEADER@@AEAV-$CSimpleArra.c)
 * Callees:
 *     ?NewImpl@?$OFFSET@U?$OFFSET@VCCacheDir@@@@@@SAPEAX_KPEAUIMemoryMappedHeap@@PEAU1@@Z @ 0x18013D810 (-NewImpl@-$OFFSET@U-$OFFSET@VCCacheDir@@@@@@SAPEAX_KPEAUIMemoryMappedHeap@@PEAU1@@Z.c)
 */

__int64 __fastcall SharedMemAllocArray<OFFSET<CCacheShortcut>>(__int64 a1, unsigned int a2, __int64 a3, __int64 *a4)
{
  unsigned __int64 v5; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  _DWORD *v9; // rdi

  v5 = 4LL * a2;
  if ( !is_mul_ok(a2, 4uLL) )
    v5 = -1LL;
  if ( v5 >> 2 > 0xFFFFFFFF )
  {
    *(_DWORD *)(a3 + 4) = -1;
    v7 = 0LL;
  }
  else
  {
    *(_DWORD *)(a3 + 4) = v5 >> 2;
    v7 = OFFSET<OFFSET<CCacheDir>>::NewImpl(v5, a1, a3);
  }
  if ( v7 && (int)(a2 - 1) >= 0 )
  {
    v8 = a2;
    v9 = (_DWORD *)v7;
    while ( v8 )
    {
      *v9++ = -1;
      --v8;
    }
  }
  if ( a4 )
    *a4 = v7;
  return v7 == 0 ? 0x8007000E : 0;
}
