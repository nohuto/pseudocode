/*
 * XREFs of ?Create@?$CDPA_Base@U?$OFFSET@VCCacheShortcut@@@@V?$CTContainer_PolicyUnOwned@U?$OFFSET@VCCacheShortcut@@@@@@@@QEAAHH@Z @ 0x18013D3D8
 * Callers:
 *     ?_SaveAppInfosAndShortcuts@CAppResolverCacheBuilder@@AEAAJPEAUAR_CACHE_HEADER@@AEAV?$CSimpleArray@U?$OFFSET@VCCacheCategory@@@@@ATL@@@Z @ 0x18013E840 (-_SaveAppInfosAndShortcuts@CAppResolverCacheBuilder@@AEAAJPEAUAR_CACHE_HEADER@@AEAV-$CSimpleArra.c)
 * Callees:
 *     DPA_CreateEx @ 0x18014CB80 (DPA_CreateEx.c)
 */

_BOOL8 __fastcall CDPA_Base<OFFSET<CCacheShortcut>,CTContainer_PolicyUnOwned<OFFSET<CCacheShortcut>>>::Create(
        HDPA *a1,
        int a2)
{
  HDPA v3; // rax

  v3 = DPA_CreateEx(a2, 0LL);
  *a1 = v3;
  return v3 != 0LL;
}
