/*
 * XREFs of ?_SetUpDUITree@CBasketActionBar@@AEAAJPEAUHWND__@@PEAVElement@DirectUI@@@Z @ 0x1804372FC
 * Callers:
 *     ??$MakeAndInitialize@VCBasketActionBar@@UIBasketActionBar@@AEAPEAUHWND__@@AEAV?$CSafeElementListenerPtr@VUIPicker@@@@AEBW4PICKER_TYPE@@W4BASKET_ITEM_TYPE@@AEBW4PICKER_SELECTION_MODE_FLAGS@@AEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAUIBasketActionBar@@AEAPEAUHWND__@@AEAV?$CSafeElementListenerPtr@VUIPicker@@@@AEBW4PICKER_TYPE@@$$QEAW4BASKET_ITEM_TYPE@@AEBW4PICKER_SELECTION_MODE_FLAGS@@AEAPEBG@Z @ 0x18040F944 (--$MakeAndInitialize@VCBasketActionBar@@UIBasketActionBar@@AEAPEAUHWND__@@AEAV-$CSafeElementList.c)
 * Callees:
 *     ?AssignListener@?$CSafeElementListenerPtr@VCAppsSearchBox@@@@QEAAJPEAVCAppsSearchBox@@PEAVCSafeElementListenerCB@@@Z @ 0x18028D560 (-AssignListener@-$CSafeElementListenerPtr@VCAppsSearchBox@@@@QEAAJPEAVCAppsSearchBox@@PEAVCSafeE.c)
 *     ??$Picker_ParserCreateElement@VUIBasketBar@@@@YAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAVUIBasketBar@@@Z @ 0x18042FC3C (--$Picker_ParserCreateElement@VUIBasketBar@@@@YAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAVUIBasketB.c)
 *     ?Initialize@CFloatingBar@@QEAAJPEBG0PEAVElement@DirectUI@@PEAUHWND__@@PEAPEAVUIFloatingElement@@@Z @ 0x1804312F4 (-Initialize@CFloatingBar@@QEAAJPEBG0PEAVElement@DirectUI@@PEAUHWND__@@PEAPEAVUIFloatingElement@@.c)
 *     ?_ValidateBasketBarCreation@CBasketActionBar@@AEAAJPEAVElement@DirectUI@@@Z @ 0x1804385E4 (-_ValidateBasketBarCreation@CBasketActionBar@@AEAAJPEAVElement@DirectUI@@@Z.c)
 */

__int64 __fastcall CBasketActionBar::_SetUpDUITree(CBasketActionBar *this, HWND a2, struct DirectUI::Element *a3)
{
  const unsigned __int16 *v4; // rdx
  int v5; // ebx
  int v6; // eax
  unsigned __int16 *v7; // rcx
  struct DirectUI::Element *v9; // [rsp+40h] [rbp+8h]
  struct UIFloatingElement *v10; // [rsp+58h] [rbp+20h] BYREF

  v5 = CFloatingBar::Initialize((CBasketActionBar *)((char *)this + 16), L"basketBar", L"BasketBarHost", a3, a2, &v10);
  if ( v5 >= 0 )
  {
    v6 = *((_DWORD *)this + 147);
    if ( (v6 & 0x10) != 0 )
    {
      v7 = L"basket.folder";
    }
    else
    {
      v7 = L"basket.singleitem";
      v4 = L"basket.multipleitems";
      if ( (v6 & 1) == 0 )
        v7 = L"basket.multipleitems";
    }
    v5 = Picker_ParserCreateElement<UIBasketBar>(v7, (__int64)v4, v10);
    if ( v5 >= 0 )
    {
      v5 = DirectUI::Element::Add(v10, v9);
      if ( v5 < 0
        || (v5 = CBasketActionBar::_ValidateBasketBarCreation(this, v9), v5 < 0)
        || (v5 = CSafeElementListenerPtr<CAppsSearchBox>::AssignListener((__int64)this + 600, v9, (__int64)this + 16),
            v5 < 0) )
      {
        DirectUI::Element::Destroy(v9, 1);
      }
    }
  }
  return (unsigned int)v5;
}
