/*
 * XREFs of ??$SharedMemAllocArray@U?$OFFSET@VCCacheCategory@@@@@@YAJPEAUIMemoryMappedHeap@@KPEAU?$OFFSET_ARRAY@U?$OFFSET@VCCacheCategory@@@@@@PEAPEAU?$OFFSET@VCCacheCategory@@@@@Z @ 0x18013D230
 * Callers:
 *     ?_PopulateCacheStructure@CAppResolverCacheBuilder@@AEAAJPEBVCCacheInstance@@PEAUAR_CACHE_HEADER@@@Z @ 0x18013DEA8 (-_PopulateCacheStructure@CAppResolverCacheBuilder@@AEAAJPEBVCCacheInstance@@PEAUAR_CACHE_HEADER@.c)
 * Callees:
 *     ??_H@YAXPEAX_KHP6APEAX0@Z@Z @ 0x18002EA40 (--_H@YAXPEAX_KHP6APEAX0@Z@Z.c)
 *     ?NewImpl@?$OFFSET@U?$OFFSET@VCCacheDir@@@@@@SAPEAX_KPEAUIMemoryMappedHeap@@PEAU1@@Z @ 0x18013D810 (-NewImpl@-$OFFSET@U-$OFFSET@VCCacheDir@@@@@@SAPEAX_KPEAUIMemoryMappedHeap@@PEAU1@@Z.c)
 */

__int64 __fastcall SharedMemAllocArray<OFFSET<CCacheCategory>>(__int64 a1, unsigned int a2, __int64 a3, char **a4)
{
  unsigned __int64 v5; // rax
  char *v7; // rbx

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
    v7 = (char *)OFFSET<OFFSET<CCacheDir>>::NewImpl(v5, a1, a3);
  }
  if ( v7 )
    `vector constructor iterator'(v7, 4LL, a2, (void (__fastcall *)(char *))OFFSET<CCacheRoot>::OFFSET<CCacheRoot>);
  if ( a4 )
    *a4 = v7;
  return v7 == 0LL ? 0x8007000E : 0;
}
