/*
 * XREFs of ?AllocString@OWSTR@@SAJPEAUIMemoryMappedHeap@@PEBGPEAU1@PEAPEAG@Z @ 0x1805A3BCC
 * Callers:
 *     ?_AddCategory@CAppResolverCacheBuilder@@AEAAJAEAV?$CSimpleArray@U?$OFFSET@VCCacheCategory@@@@@ATL@@IPEBG@Z @ 0x1805A3BF4 (-_AddCategory@CAppResolverCacheBuilder@@AEAAJAEAV-$CSimpleArray@U-$OFFSET@VCCacheCategory@@@@@AT.c)
 * Callees:
 *     ?_AllocStringWorker@OWSTR@@CAJPEAUIMemoryMappedHeap@@PEBG_KPEAU1@PEAPEAG@Z @ 0x180143FD0 (-_AllocStringWorker@OWSTR@@CAJPEAUIMemoryMappedHeap@@PEBG_KPEAU1@PEAPEAG@Z.c)
 */

__int64 __fastcall OWSTR::AllocString(
        struct IMemoryMappedHeap *a1,
        const unsigned __int16 *a2,
        struct OWSTR *a3,
        unsigned __int16 **a4)
{
  unsigned __int64 v5; // r8

  v5 = -1LL;
  do
    ++v5;
  while ( a2[v5] );
  return OWSTR::_AllocStringWorker(a1, a2, v5, a3);
}
