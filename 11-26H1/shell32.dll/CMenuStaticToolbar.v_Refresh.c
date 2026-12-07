/*
 * XREFs of ?v_Refresh@CMenuStaticToolbar@@MEAAXXZ
 * Callers:
 *     ?_OnChange@CMenuStaticToolbar@@MEAAJPEBU_ITEMIDLIST_ABSOLUTE@@J00_J@Z
 *     ?v_InvalidateItem@CMenuStaticToolbar@@UEAAJPEAUtagSMDATA@@K@Z
 * Callees:
 *     ?_FillToolbar@CMenuStaticToolbar@@IEAAXXZ
 *     ?EmptyToolbar@CMenuToolbarBase@@QEAAXXZ
 *     ?v_UpdateButtons@CMenuStaticToolbar@@UEAAXH@Z
 */

void __fastcall CMenuStaticToolbar::v_Refresh(CMenuStaticToolbar *this)
{
  CMenuToolbarBase::EmptyToolbar(this);
  CMenuStaticToolbar::_FillToolbar(this);
  CMenuStaticToolbar::v_UpdateButtons(this, 1);
}
