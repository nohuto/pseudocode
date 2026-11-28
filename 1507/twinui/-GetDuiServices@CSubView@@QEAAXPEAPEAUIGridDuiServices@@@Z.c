/*
 * XREFs of ?GetDuiServices@CSubView@@QEAAXPEAPEAUIGridDuiServices@@@Z @ 0x1802DCA88
 * Callers:
 *     ?GetUiaCaption@CGridGroup@@QEAAJPEAW4GRID_UIA_CAPTION_FORMAT@@PEAPEAG@Z @ 0x1802E6C94 (-GetUiaCaption@CGridGroup@@QEAAJPEAW4GRID_UIA_CAPTION_FORMAT@@PEAPEAG@Z.c)
 *     ?DoMethod@CGridRootSelectionProxy@@UEAAJHPEAD@Z @ 0x180302440 (-DoMethod@CGridRootSelectionProxy@@UEAAJHPEAD@Z.c)
 *     ?IsPatternSupported@CGridRootSelectionProvider@@SA_NPEAVElement@DirectUI@@@Z @ 0x180302710 (-IsPatternSupported@CGridRootSelectionProvider@@SA_NPEAVElement@DirectUI@@@Z.c)
 *     ?_FindItemByProperty@CGridRootItemContainerProxy@@AEAAJPEAUIRawElementProviderSimple@@HAEBUtagVARIANT@@PEAPEAU2@@Z @ 0x1803027D0 (-_FindItemByProperty@CGridRootItemContainerProxy@@AEAAJPEAUIRawElementProviderSimple@@HAEBUtagVA.c)
 *     ?_GetItem@CGridGroupGridProxy@@AEAAJAEBUtagPOINT@@PEAPEAUIRawElementProviderSimple@@@Z @ 0x180304ED4 (-_GetItem@CGridGroupGridProxy@@AEAAJAEBUtagPOINT@@PEAPEAUIRawElementProviderSimple@@@Z.c)
 *     ?_GetContainingGrid@CVirtualGridTileElementProxy@@AEAAJ_KPEAPEAUIRawElementProviderSimple@@@Z @ 0x18030617C (-_GetContainingGrid@CVirtualGridTileElementProxy@@AEAAJ_KPEAPEAUIRawElementProviderSimple@@@Z.c)
 *     ?_Realize@CVirtualGridTileElementProxy@@AEAAJPEBGPEAPEAUIRawElementProviderSimple@@@Z @ 0x18030621C (-_Realize@CVirtualGridTileElementProxy@@AEAAJPEBGPEAPEAUIRawElementProviderSimple@@@Z.c)
 *     ?_ScrollIntoView@CVirtualGridTileElementProxy@@AEAAJH@Z @ 0x1803062BC (-_ScrollIntoView@CVirtualGridTileElementProxy@@AEAAJH@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall CSubView::GetDuiServices(CSubView *this, struct IGridDuiServices **a2)
{
  __int64 v2; // rdi

  *a2 = (struct IGridDuiServices *)*((_QWORD *)this + 24);
  v2 = *((_QWORD *)this + 24);
  if ( v2 )
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v2 + 8LL))(*((_QWORD *)this + 24));
}
