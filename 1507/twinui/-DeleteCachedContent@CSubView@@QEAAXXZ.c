/*
 * XREFs of ?DeleteCachedContent@CSubView@@QEAAXXZ @ 0x1802DC79C
 * Callers:
 *     ?DiscardSavedContent@CTileView@@UEAAXXZ @ 0x180119A40 (-DiscardSavedContent@CTileView@@UEAAXXZ.c)
 *     ?OnHostVisibleChanged@CTileView@@UEAAJ_N@Z @ 0x180119B50 (-OnHostVisibleChanged@CTileView@@UEAAJ_N@Z.c)
 *     ?OnListenedPropertyChanged@CTileView@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVValue@3@2@Z @ 0x18011B590 (-OnListenedPropertyChanged@CTileView@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVValue@3.c)
 *     ?OnListenedEvent@CTileView@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x18011B920 (-OnListenedEvent@CTileView@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 *     ?OnLauncherSettingsChanged@CTileView@@UEAAXXZ @ 0x1802CFD50 (-OnLauncherSettingsChanged@CTileView@@UEAAXXZ.c)
 * Callees:
 *     ?RemoveAll@?$CSimpleHashTable@IVCTileLayoutData@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAXXZ @ 0x1801248E4 (-RemoveAll@-$CSimpleHashTable@IVCTileLayoutData@@V-$CDefaultHashPolicy@I@@V-$CDefaultKeyCompare@.c)
 *     ?DestroyAndUnassign@?$CSafeElementPtr@VElement@DirectUI@@@@QEAAXXZ @ 0x180297438 (-DestroyAndUnassign@-$CSafeElementPtr@VElement@DirectUI@@@@QEAAXXZ.c)
 */

void __fastcall CSubView::DeleteCachedContent(CSubView *this)
{
  if ( *((_QWORD *)this + 29) )
  {
    CSafeElementPtr<DirectUI::Element>::DestroyAndUnassign((__int64)this + 224);
    CSimpleHashTable<unsigned int,CTileLayoutData,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll((__int64)this + 240);
  }
}
