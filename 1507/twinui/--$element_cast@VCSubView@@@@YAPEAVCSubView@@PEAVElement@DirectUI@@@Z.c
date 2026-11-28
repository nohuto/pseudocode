/*
 * XREFs of ??$element_cast@VCSubView@@@@YAPEAVCSubView@@PEAVElement@DirectUI@@@Z @ 0x180301E50
 * Callers:
 *     ?DoMethod@CGridRootSelectionProxy@@UEAAJHPEAD@Z @ 0x180302440 (-DoMethod@CGridRootSelectionProxy@@UEAAJHPEAD@Z.c)
 *     ?Init@CGridRootProvider@@UEAAJPEAVElement@DirectUI@@PEAVInvokeHelper@3@@Z @ 0x180302660 (-Init@CGridRootProvider@@UEAAJPEAVElement@DirectUI@@PEAVInvokeHelper@3@@Z.c)
 *     ?IsPatternSupported@CGridRootItemContainerProvider@@SA_NPEAVElement@DirectUI@@@Z @ 0x1803026F0 (-IsPatternSupported@CGridRootItemContainerProvider@@SA_NPEAVElement@DirectUI@@@Z.c)
 *     ?IsPatternSupported@CGridRootSelectionProvider@@SA_NPEAVElement@DirectUI@@@Z @ 0x180302710 (-IsPatternSupported@CGridRootSelectionProvider@@SA_NPEAVElement@DirectUI@@@Z.c)
 *     ?_FindItemByProperty@CGridRootItemContainerProxy@@AEAAJPEAUIRawElementProviderSimple@@HAEBUtagVARIANT@@PEAPEAU2@@Z @ 0x1803027D0 (-_FindItemByProperty@CGridRootItemContainerProxy@@AEAAJPEAUIRawElementProviderSimple@@HAEBUtagVA.c)
 *     ?_GetSelection@CGridRootSelectionProxy@@AEAAJPEAUIGridDuiServices@@PEAPEAUtagSAFEARRAY@@@Z @ 0x1803029AC (-_GetSelection@CGridRootSelectionProxy@@AEAAJPEAUIGridDuiServices@@PEAPEAUtagSAFEARRAY@@@Z.c)
 *     ?_GetContainingGrid@CVirtualGridTileElementProxy@@AEAAJ_KPEAPEAUIRawElementProviderSimple@@@Z @ 0x18030617C (-_GetContainingGrid@CVirtualGridTileElementProxy@@AEAAJ_KPEAPEAUIRawElementProviderSimple@@@Z.c)
 *     ?_Realize@CVirtualGridTileElementProxy@@AEAAJPEBGPEAPEAUIRawElementProviderSimple@@@Z @ 0x18030621C (-_Realize@CVirtualGridTileElementProxy@@AEAAJPEBGPEAPEAUIRawElementProviderSimple@@@Z.c)
 *     ?_ScrollIntoView@CVirtualGridTileElementProxy@@AEAAJH@Z @ 0x1803062BC (-_ScrollIntoView@CVirtualGridTileElementProxy@@AEAAJH@Z.c)
 * Callees:
 *     ??$IsSubclassOf@VCSubView@@@@YAHPEAVElement@DirectUI@@@Z @ 0x180301DF8 (--$IsSubclassOf@VCSubView@@@@YAHPEAVElement@DirectUI@@@Z.c)
 */

__int64 __fastcall element_cast<CSubView>(__int64 a1)
{
  __int64 v1; // rbx

  v1 = 0LL;
  if ( a1 && (unsigned int)IsSubclassOf<CSubView>(a1) )
    return a1;
  return v1;
}
