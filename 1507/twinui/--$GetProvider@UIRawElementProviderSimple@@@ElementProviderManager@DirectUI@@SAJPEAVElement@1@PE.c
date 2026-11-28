/*
 * XREFs of ??$GetProvider@UIRawElementProviderSimple@@@ElementProviderManager@DirectUI@@SAJPEAVElement@1@PEAPEAUIRawElementProviderSimple@@@Z @ 0x18027DC8C
 * Callers:
 *     ?_RaiseUiaDragEvents@CRearrangeBehavior@@AEAAXH@Z @ 0x18027EFC0 (-_RaiseUiaDragEvents@CRearrangeBehavior@@AEAAXH@Z.c)
 *     ?RaiseUiaPropertyChangedEvents@@YAXPEAVElement@DirectUI@@PEBUUiaChangedProperty@@_K@Z @ 0x180280C60 (-RaiseUiaPropertyChangedEvents@@YAXPEAVElement@DirectUI@@PEBUUiaChangedProperty@@_K@Z.c)
 *     ?GetRawElementProviderSimple@CHostElement@@QEAAJPEAPEAUIRawElementProviderSimple@@@Z @ 0x18029B6B8 (-GetRawElementProviderSimple@CHostElement@@QEAAJPEAPEAUIRawElementProviderSimple@@@Z.c)
 *     ?_FireAutomationEvents@CCommandBar@@AEAAX_N@Z @ 0x1802E2BBC (-_FireAutomationEvents@CCommandBar@@AEAAX_N@Z.c)
 *     ?_RaiseUiaDragEvents@CTileRearrangeEngine@@AEAAXH@Z @ 0x1802FB658 (-_RaiseUiaDragEvents@CTileRearrangeEngine@@AEAAXH@Z.c)
 *     ?GetTileElementProvider@@YAJPEAVCSubView@@AEBUGET_TILE_INFO@@PEAPEAUIRawElementProviderSimple@@@Z @ 0x180302608 (-GetTileElementProvider@@YAJPEAVCSubView@@AEBUGET_TILE_INFO@@PEAPEAUIRawElementProviderSimple@@@.c)
 *     ?DoMethod@CSummaryGridRootGridProxy@@UEAAJHPEAD@Z @ 0x1803035B0 (-DoMethod@CSummaryGridRootGridProxy@@UEAAJHPEAD@Z.c)
 *     ?DoMethod@CSummaryGridTileGridItemProxy@@UEAAJHPEAD@Z @ 0x180303690 (-DoMethod@CSummaryGridTileGridItemProxy@@UEAAJHPEAD@Z.c)
 *     ?DoMethod@CEmptyCellProxy@@UEAAJHPEAD@Z @ 0x1803048E0 (-DoMethod@CEmptyCellProxy@@UEAAJHPEAD@Z.c)
 *     ?Init@CEmptyCellProvider@@QEAAJPEAVCGridGroup@@PEAVInvokeHelper@DirectUI@@AEBUtagPOINT@@@Z @ 0x180304B84 (-Init@CEmptyCellProvider@@QEAAJPEAVCGridGroup@@PEAVInvokeHelper@DirectUI@@AEBUtagPOINT@@@Z.c)
 *     ?_GetItem@CGridGroupGridProxy@@AEAAJAEBUtagPOINT@@PEAPEAUIRawElementProviderSimple@@@Z @ 0x180304ED4 (-_GetItem@CGridGroupGridProxy@@AEAAJAEBUtagPOINT@@PEAPEAUIRawElementProviderSimple@@@Z.c)
 *     ?Init@CVirtualGridTileElementProvider@@QEAAJPEAVCSubView@@PEAVInvokeHelper@DirectUI@@PEBG_KAEBUtagRECT@@4@Z @ 0x180305E70 (-Init@CVirtualGridTileElementProvider@@QEAAJPEAVCSubView@@PEAVInvokeHelper@DirectUI@@PEBG_KAEBUt.c)
 *     ?_GetContainingGrid@CVirtualGridTileElementProxy@@AEAAJ_KPEAPEAUIRawElementProviderSimple@@@Z @ 0x18030617C (-_GetContainingGrid@CVirtualGridTileElementProxy@@AEAAJ_KPEAPEAUIRawElementProviderSimple@@@Z.c)
 *     ?_Realize@CVirtualGridTileElementProxy@@AEAAJPEBGPEAPEAUIRawElementProviderSimple@@@Z @ 0x18030621C (-_Realize@CVirtualGridTileElementProxy@@AEAAJPEBGPEAPEAUIRawElementProviderSimple@@@Z.c)
 *     ?DUI_UiaRaiseExpandStateChangeEvent@@YAJPEAVElement@DirectUI@@_N1@Z @ 0x18034BAD4 (-DUI_UiaRaiseExpandStateChangeEvent@@YAJPEAVElement@DirectUI@@_N1@Z.c)
 *     ?OnEvent@CTileActivateBehavior@@UEAAJPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x18034DF80 (-OnEvent@CTileActivateBehavior@@UEAAJPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 *     ?DoMethod@CGridTileElementSelectionItemProxy@@UEAAJHPEAD@Z @ 0x180357570 (-DoMethod@CGridTileElementSelectionItemProxy@@UEAAJHPEAD@Z.c)
 *     ?_HandleAccessibility@DUIFlipView@@AEAAXXZ @ 0x1804E9AE8 (-_HandleAccessibility@DUIFlipView@@AEAAXXZ.c)
 *     ?DUI_UiaRaiseAutomationEvent@@YAJPEAVElement@DirectUI@@H@Z @ 0x1805479D4 (-DUI_UiaRaiseAutomationEvent@@YAJPEAVElement@DirectUI@@H@Z.c)
 *     ?DoMethod@CGridElementGridItemProxy@@UEAAJHPEAD@Z @ 0x1805804B0 (-DoMethod@CGridElementGridItemProxy@@UEAAJHPEAD@Z.c)
 * Callees:
 *     ??$GetProvider@UIRawElementProviderSimple@@@ElementProviderManager@DirectUI@@SAJPEAVElement@1@PEAVInvokeHelper@1@PEAPEAUIRawElementProviderSimple@@@Z @ 0x18027DCD4 (--$GetProvider@UIRawElementProviderSimple@@@ElementProviderManager@DirectUI@@SAJPEA_ea_18027DCD4.c)
 */

int __fastcall DirectUI::ElementProviderManager::GetProvider<IRawElementProviderSimple>(__int64 a1, __int64 a2)
{
  int result; // eax
  struct DirectUI::InvokeHelper *v5; // [rsp+40h] [rbp+18h] BYREF

  v5 = 0LL;
  result = DirectUI::InvokeManager::GetInvokeHelper(&v5);
  if ( result >= 0 )
    return DirectUI::ElementProviderManager::GetProvider<IRawElementProviderSimple>(a1, v5, a2);
  return result;
}
