/*
 * XREFs of ?_EnableSelectedCategoryLink@CControlPanelNavModuleInner@@AEAAJ_N@Z @ 0x180388170
 * Callers:
 *     ?LayoutInitialized@CControlPanelNavModuleInner@@UEAAJXZ @ 0x180387700 (-LayoutInitialized@CControlPanelNavModuleInner@@UEAAJXZ.c)
 *     ?_ShowElementsForMode@CControlPanelNavModuleInner@@AEAAJXZ @ 0x180388658 (-_ShowElementsForMode@CControlPanelNavModuleInner@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CControlPanelNavModuleInner::_EnableSelectedCategoryLink(DirectUI::Element **this, _BOOL8 a2)
{
  bool v2; // di
  unsigned __int16 v4; // ax
  DirectUI::Element *Descendent; // rsi
  __int64 v6; // rdx
  unsigned __int16 v7; // ax
  struct DirectUI::Element *v8; // rax
  DirectUI::Element *v9; // rbx
  const unsigned __int16 *v10; // rdx

  v2 = a2;
  if ( this[38] )
  {
    v4 = StrToID(L"Dot", a2);
    Descendent = DirectUI::Element::FindDescendent(this[38], v4);
    v7 = StrToID(L"CPLink", v6);
    v8 = DirectUI::Element::FindDescendent(this[38], v7);
    v9 = v8;
    if ( Descendent )
    {
      if ( v8 )
      {
        DirectUI::Element::SetVisible(Descendent, !v2);
        DirectUI::Element::SetEnabled(v9, v2);
        v10 = L"link";
        if ( !v2 )
          v10 = L"selected_link";
        DirectUI::Element::SetClass(v9, v10);
        DirectUI::Element::SetAccRole(v9, v2 ? 30 : 41);
      }
    }
  }
  return 0LL;
}
