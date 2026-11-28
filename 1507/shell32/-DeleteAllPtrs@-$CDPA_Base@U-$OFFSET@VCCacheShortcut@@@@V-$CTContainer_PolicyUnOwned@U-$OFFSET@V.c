/*
 * XREFs of ?DeleteAllPtrs@?$CDPA_Base@U?$OFFSET@VCCacheShortcut@@@@V?$CTContainer_PolicyUnOwned@U?$OFFSET@VCCacheShortcut@@@@@@@@QEAAHXZ @ 0x18013D408
 * Callers:
 *     ?_SaveAppInfosAndShortcuts@CAppResolverCacheBuilder@@AEAAJPEAUAR_CACHE_HEADER@@AEAV?$CSimpleArray@U?$OFFSET@VCCacheCategory@@@@@ATL@@@Z @ 0x18013E840 (-_SaveAppInfosAndShortcuts@CAppResolverCacheBuilder@@AEAAJPEAUAR_CACHE_HEADER@@AEAV-$CSimpleArra.c)
 * Callees:
 *     DPA_DeleteAllPtrs @ 0x180052380 (DPA_DeleteAllPtrs.c)
 */

BOOL __fastcall CDPA_Base<OFFSET<CCacheShortcut>,CTContainer_PolicyUnOwned<OFFSET<CCacheShortcut>>>::DeleteAllPtrs(
        HDPA *a1)
{
  BOOL result; // eax

  result = 0;
  if ( *a1 )
    return DPA_DeleteAllPtrs(*a1);
  return result;
}
