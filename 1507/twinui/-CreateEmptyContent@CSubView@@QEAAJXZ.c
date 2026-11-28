/*
 * XREFs of ?CreateEmptyContent@CSubView@@QEAAJXZ @ 0x1802DC474
 * Callers:
 *     ?_BeginContentTransitionUpdate@CTileView@@AEAAJW4GRID_UPDATE_TYPE_OPTIONS@@W4GRID_UPDATE_ANIMATION_TYPE@@@Z @ 0x1802D3AF8 (-_BeginContentTransitionUpdate@CTileView@@AEAAJW4GRID_UPDATE_TYPE_OPTIONS@@W4GRID_UPDATE_ANIMATI.c)
 *     ?_OnPagerManipulationCompleted@CTileView@@AEAAJXZ @ 0x1802D7DCC (-_OnPagerManipulationCompleted@CTileView@@AEAAJXZ.c)
 * Callees:
 *     ??$element_cast@VElement@DirectUI@@@@YAPEAVElement@DirectUI@@PEAV01@@Z @ 0x180109CA4 (--$element_cast@VElement@DirectUI@@@@YAPEAVElement@DirectUI@@PEAV01@@Z.c)
 *     ?Assign@?$CSafeElementPtr@VElement@DirectUI@@@@QEAAJPEAVElement@DirectUI@@@Z @ 0x1801104EC (-Assign@-$CSafeElementPtr@VElement@DirectUI@@@@QEAAJPEAVElement@DirectUI@@@Z.c)
 *     ??$CreateElementFromMarkup@VCGridContent@@@DuiExtensions@@YAJIAEBVCDUIResourceManager@@PEBGPEAPEAVCGridContent@@@Z @ 0x1802DDE70 (--$CreateElementFromMarkup@VCGridContent@@@DuiExtensions@@YAJIAEBVCDUIResourceManager@@PEBGPEAPE.c)
 */

__int64 __fastcall CSubView::CreateEmptyContent(CSubView *this, __int64 a2, __int64 a3)
{
  DirectUI::Element *v4; // rdi
  int v5; // ebx
  DirectUI::Element *v6; // rax
  DirectUI::Element *v8; // [rsp+38h] [rbp+10h] BYREF

  v4 = 0LL;
  v5 = DuiExtensions::CreateElementFromMarkup<CGridContent>(this, a2, a3, &v8);
  if ( v5 < 0 )
  {
    if ( v8 )
      DirectUI::Element::Destroy(v8, 0);
  }
  else
  {
    v4 = v8;
  }
  if ( v5 >= 0 )
  {
    DirectUI::Element::SetVisible(v4, 0);
    v6 = (DirectUI::Element *)element_cast<DirectUI::Element>((__int64)v4);
    CSafeElementPtr<DirectUI::Element>::Assign((__int64)this + 208, v6);
  }
  return (unsigned int)v5;
}
