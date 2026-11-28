/*
 * XREFs of ?_SetFocusRectVisibility@CGridGroup@@AEAAX_N@Z @ 0x1802E975C
 * Callers:
 *     ?_OnTileNavigation@CTileView@@AEAAXW4TILE_NAVIGATION_DIRECTION@@@Z @ 0x1802D880C (-_OnTileNavigation@CTileView@@AEAAXW4TILE_NAVIGATION_DIRECTION@@@Z.c)
 *     ?OnPropertyChanged@CGridGroup@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x1802E77B0 (-OnPropertyChanged@CGridGroup@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z.c)
 *     ?UpdateForZoom@CGridGroup@@QEAAXW4TILE_ZOOM_LEVEL@@M_N1@Z @ 0x1802E8374 (-UpdateForZoom@CGridGroup@@QEAAXW4TILE_ZOOM_LEVEL@@M_N1@Z.c)
 *     ?NotifyInputEvent@CGroupRearrangeEngine@@UEAAJPEAUInputEvent@DirectUI@@@Z @ 0x1802F4B00 (-NotifyInputEvent@CGroupRearrangeEngine@@UEAAJPEAUInputEvent@DirectUI@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?CanShowFocusRect@@YA_NPEAVElement@DirectUI@@@Z @ 0x180280BB0 (-CanShowFocusRect@@YA_NPEAVElement@DirectUI@@@Z.c)
 *     ?GetScaledFocusVisualSizeForSummaryView@@YAIW4TILE_DUI_TEMPLATE@@W4DEVICE_SCALE_FACTOR@@_N@Z @ 0x180343B94 (-GetScaledFocusVisualSizeForSummaryView@@YAIW4TILE_DUI_TEMPLATE@@W4DEVICE_SCALE_FACTOR@@_N@Z.c)
 *     ?DUI_GetBorderThickness@@YAXPEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@PEAUtagRECT@@@Z @ 0x180546BF8 (-DUI_GetBorderThickness@@YAXPEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@PEAUtagRECT@@@Z.c)
 *     ?DUI_SetBorderThickness@@YAJPEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@PEBUtagRECT@@@Z @ 0x18054736C (-DUI_SetBorderThickness@@YAJPEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@PEBUtagRECT@@@Z.c)
 */

void __fastcall CGridGroup::_SetFocusRectVisibility(CGridGroup *this, char a2)
{
  __int64 v4; // rdx
  int ScaledFocusVisualSizeForSummaryView; // edi
  __int64 v6; // rdx
  __int64 v7; // rdx
  __int64 v8; // rcx
  bool v9; // di
  struct HGADGET__ *DisplayNode; // rbx
  __int128 v11; // [rsp+28h] [rbp-49h] BYREF
  struct HGADGET__ *v12; // [rsp+38h] [rbp-39h] BYREF
  int v13; // [rsp+48h] [rbp-29h]
  int v14; // [rsp+4Ch] [rbp-25h]
  int v15; // [rsp+5Ch] [rbp-15h]

  if ( *((_QWORD *)this + 44) )
  {
    v4 = *((unsigned int *)this + 138);
    v11 = 0LL;
    ScaledFocusVisualSizeForSummaryView = GetScaledFocusVisualSizeForSummaryView(2LL, v4);
    DUI_GetBorderThickness(*((_QWORD *)this + 44), v6, &v11);
    if ( (_DWORD)v11 != ScaledFocusVisualSizeForSummaryView )
    {
      v8 = *((_QWORD *)this + 44);
      LODWORD(v11) = ScaledFocusVisualSizeForSummaryView;
      DWORD1(v11) = ScaledFocusVisualSizeForSummaryView;
      DWORD2(v11) = ScaledFocusVisualSizeForSummaryView;
      HIDWORD(v11) = ScaledFocusVisualSizeForSummaryView;
      DUI_SetBorderThickness(v8, v7, &v11);
    }
    v9 = a2 && *((_BYTE *)this + 581) && CanShowFocusRect(this);
    DirectUI::Element::SetVisible(*((DirectUI::Element **)this + 44), v9);
    if ( v9 )
    {
      DisplayNode = DirectUI::Element::GetDisplayNode(*((DirectUI::Element **)this + 44));
      if ( (GetGadgetStyle(DisplayNode) & 0x80000) != 0 )
      {
        v13 = 0;
        v12 = DisplayNode;
        v14 = 10;
        v15 = 40;
        SetTransitionVisualProperties(0LL, 1LL, &v12);
      }
    }
  }
}
