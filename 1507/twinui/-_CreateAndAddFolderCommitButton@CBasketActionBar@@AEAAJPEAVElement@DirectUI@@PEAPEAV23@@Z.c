/*
 * XREFs of ?_CreateAndAddFolderCommitButton@CBasketActionBar@@AEAAJPEAVElement@DirectUI@@PEAPEAV23@@Z @ 0x180434958
 * Callers:
 *     ?_UpdateUIState@CBasketActionBar@@AEAAJXZ @ 0x180438174 (-_UpdateUIState@CBasketActionBar@@AEAAJXZ.c)
 *     ?_ValidateBasketBarCreation@CBasketActionBar@@AEAAJPEAVElement@DirectUI@@@Z @ 0x1804385E4 (-_ValidateBasketBarCreation@CBasketActionBar@@AEAAJPEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     ??$Picker_ParserCreateElement@VElement@DirectUI@@@@YAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV01@@Z @ 0x18042FBD8 (--$Picker_ParserCreateElement@VElement@DirectUI@@@@YAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV01@@.c)
 *     ?DUI_SetGadgetZOrder@@YAXPEAVElement@DirectUI@@I@Z @ 0x180547478 (-DUI_SetGadgetZOrder@@YAXPEAVElement@DirectUI@@I@Z.c)
 */

__int64 __fastcall CBasketActionBar::_CreateAndAddFolderCommitButton(
        CBasketActionBar *this,
        struct DirectUI::Element *a2,
        struct DirectUI::Element **a3)
{
  int v5; // edi

  *a3 = 0LL;
  v5 = Picker_ParserCreateElement<DirectUI::Element>(L"foldercommitbutton", (__int64)a2, a2);
  if ( v5 >= 0 )
  {
    v5 = DirectUI::Element::Add(a2, this);
    if ( v5 < 0 )
    {
      DirectUI::Element::Destroy(this, 1);
    }
    else
    {
      DUI_SetGadgetZOrder(this, 1u);
      *a3 = this;
    }
  }
  return (unsigned int)v5;
}
