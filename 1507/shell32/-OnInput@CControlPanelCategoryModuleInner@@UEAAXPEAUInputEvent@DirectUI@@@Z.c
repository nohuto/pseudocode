/*
 * XREFs of ?OnInput@CControlPanelCategoryModuleInner@@UEAAXPEAUInputEvent@DirectUI@@@Z @ 0x1803DF5D0
 * Callers:
 *     <none>
 * Callees:
 *     ?_SetFocusToFirstItem@CControlPanelCategoryModuleInner@@AEAAJXZ @ 0x1803DFE70 (-_SetFocusToFirstItem@CControlPanelCategoryModuleInner@@AEAAJXZ.c)
 *     ?OnInput@CControlPanelTypeAhead@@QEAAXPEAUKeyboardEvent@DirectUI@@@Z @ 0x180477CF0 (-OnInput@CControlPanelTypeAhead@@QEAAXPEAUKeyboardEvent@DirectUI@@@Z.c)
 */

void __fastcall CControlPanelCategoryModuleInner::OnInput(
        CControlPanelCategoryModuleInner *this,
        struct DirectUI::InputEvent *a2)
{
  if ( *((_DWORD *)a2 + 3) == 2 )
  {
    if ( !*((_DWORD *)a2 + 4)
      && *((_DWORD *)a2 + 5) == 2
      && DirectUI::Element::GetAccRole(*(DirectUI::Element **)a2) == 16 )
    {
      if ( !DirectUI::Element::GetKeyWithin(this) )
        CControlPanelCategoryModuleInner::_SetFocusToFirstItem(this);
      *((_BYTE *)a2 + 8) = 1;
    }
    else if ( *((_DWORD *)a2 + 4) == 1
           && *((_DWORD *)a2 + 5) == 2
           && *((_BYTE *)this + 290)
           && !*((_BYTE *)this + 289)
           && *((_QWORD *)this + 53) )
    {
      CControlPanelTypeAhead::OnInput((CControlPanelCategoryModuleInner *)((char *)this + 424), a2);
    }
    if ( !*((_BYTE *)a2 + 8) )
      DirectUI::Element::OnInput(this, a2);
  }
}
