/*
 * XREFs of ?UpdateEdgeHighlight@CSummaryGridTileElement@@QEAAX_N@Z @ 0x1802DDB64
 * Callers:
 *     ?OnPropertyChanged@CSummaryGridTileElement@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x1802DD970 (-OnPropertyChanged@CSummaryGridTileElement@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z.c)
 *     ?AppendElements@CSummaryGridRoot@@QEAAJPEAV?$CCoSimpleArray@PEAVElement@DirectUI@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAVElement@DirectUI@@@@@@@Z @ 0x1802ED758 (-AppendElements@CSummaryGridRoot@@QEAAJPEAV-$CCoSimpleArray@PEAVElement@DirectUI@@$0PPPPPPPO@V-$.c)
 *     ?OnEvent@CSummaryGridRoot@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1802EE280 (-OnEvent@CSummaryGridRoot@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?UpdateFocusedTileVisiblity@CSummaryGridRoot@@QEAAJ_N@Z @ 0x1802EE628 (-UpdateFocusedTileVisiblity@CSummaryGridRoot@@QEAAJ_N@Z.c)
 * Callees:
 *     ?GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z @ 0x18006286C (-GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z.c)
 *     ?CanShowFocusRect@@YA_NPEAVElement@DirectUI@@@Z @ 0x180280BB0 (-CanShowFocusRect@@YA_NPEAVElement@DirectUI@@@Z.c)
 *     ?GetScaledFocusVisualSizeForSummaryView@@YAIW4TILE_DUI_TEMPLATE@@W4DEVICE_SCALE_FACTOR@@_N@Z @ 0x180343B94 (-GetScaledFocusVisualSizeForSummaryView@@YAIW4TILE_DUI_TEMPLATE@@W4DEVICE_SCALE_FACTOR@@_N@Z.c)
 */

void __fastcall CSummaryGridTileElement::UpdateEdgeHighlight(CSummaryGridTileElement *this, char a2)
{
  unsigned __int16 v4; // ax
  int ScaledFocusVisualSizeForSummaryView; // edi
  unsigned int Color; // edx

  if ( !*((_QWORD *)this + 57) )
  {
    v4 = StrToID(L"KeyboardFocusVisual");
    *((_QWORD *)this + 57) = DirectUI::Element::FindDescendent(this, v4);
  }
  if ( *((_QWORD *)this + 57) )
  {
    ScaledFocusVisualSizeForSummaryView = GetScaledFocusVisualSizeForSummaryView(5LL, *((unsigned int *)this + 110));
    if ( a2 && CanShowFocusRect(this) )
    {
      DirectUI::Element::SetEdgeHighlightThickness(
        *((DirectUI::Element **)this + 57),
        ScaledFocusVisualSizeForSummaryView,
        ScaledFocusVisualSizeForSummaryView,
        ScaledFocusVisualSizeForSummaryView,
        ScaledFocusVisualSizeForSummaryView);
      Color = CImmersiveColor::GetColor(0xDBu);
    }
    else
    {
      DirectUI::Element::SetEdgeHighlightThickness(*((DirectUI::Element **)this + 57), 0, 0, 0, 0);
      Color = 0;
    }
    DirectUI::Element::SetEdgeHighlightColor(*((DirectUI::Element **)this + 57), Color);
  }
}
