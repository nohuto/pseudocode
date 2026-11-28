/*
 * XREFs of ?AddTile@CTileView@@UEAAJAEBVCTileLayoutData@@@Z @ 0x1802CD790
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetCurrentContent@CTileView@@AEBAPEAVCGridContent@@XZ @ 0x18011BE04 (-_GetCurrentContent@CTileView@@AEBAPEAVCGridContent@@XZ.c)
 *     ?UpdateZoomButtonEnabled@CZoom@@QEAAXXZ @ 0x18011DD34 (-UpdateZoomButtonEnabled@CZoom@@QEAAXXZ.c)
 *     ?_AddUpdateItem@?$CSimpleHashTable@IPEAVElement@DirectUI@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBIAEBQEAVElement@DirectUI@@PEAPEAV23@@Z @ 0x1802D35D0 (-_AddUpdateItem@-$CSimpleHashTable@IPEAVElement@DirectUI@@V-$CDefaultHashPolicy@I@@V-$CDefaultKe.c)
 */

__int64 __fastcall CTileView::AddTile(CTileView *this, const struct CTileLayoutData *a2)
{
  int *v2; // rbx
  struct CGridContent *CurrentContent; // rax
  __int64 v6; // [rsp+40h] [rbp+8h] BYREF

  v2 = (int *)((char *)this - 8);
  if ( CTileView::_GetCurrentContent((CTileView *)((char *)this - 8)) )
  {
    v6 = 0LL;
    CurrentContent = CTileView::_GetCurrentContent((CTileView *)v2);
    CSimpleHashTable<unsigned int,DirectUI::Element *,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
      (char *)CurrentContent + 216,
      1LL,
      a2,
      &v6);
    CZoom::UpdateZoomButtonEnabled((CZoom *)(*(_QWORD *)&v2[4 * v2[254] + 80] + 344LL));
  }
  return 0LL;
}
