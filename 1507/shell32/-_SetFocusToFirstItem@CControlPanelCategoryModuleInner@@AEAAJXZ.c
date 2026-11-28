/*
 * XREFs of ?_SetFocusToFirstItem@CControlPanelCategoryModuleInner@@AEAAJXZ @ 0x1803DFE70
 * Callers:
 *     ?OptionallyTakeInitialFocus@CControlPanelCategoryModuleInner@@UEAAJPEAH@Z @ 0x18010C630 (-OptionallyTakeInitialFocus@CControlPanelCategoryModuleInner@@UEAAJPEAH@Z.c)
 *     ?_AddElements@CControlPanelCategoryModuleInner@@AEAAJXZ @ 0x18010D068 (-_AddElements@CControlPanelCategoryModuleInner@@AEAAJXZ.c)
 *     ?OnEvent@CControlPanelCategoryModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1803DEFD0 (-OnEvent@CControlPanelCategoryModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?OnInput@CControlPanelCategoryModuleInner@@UEAAXPEAUInputEvent@DirectUI@@@Z @ 0x1803DF5D0 (-OnInput@CControlPanelCategoryModuleInner@@UEAAXPEAUInputEvent@DirectUI@@@Z.c)
 *     ?_OnClickedViewByButton@CControlPanelCategoryModuleInner@@AEAAXPEAUtagPOINT@@@Z @ 0x1803DFBE4 (-_OnClickedViewByButton@CControlPanelCategoryModuleInner@@AEAAXPEAUtagPOINT@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?DUIFramework_SetFocusByFocusIndicator@@YAJPEAVElement@DirectUI@@@Z @ 0x18057AE7C (-DUIFramework_SetFocusByFocusIndicator@@YAJPEAVElement@DirectUI@@@Z.c)
 */

__int64 __fastcall CControlPanelCategoryModuleInner::_SetFocusToFirstItem(
        CControlPanelCategoryModuleInner *this,
        __int64 a2)
{
  unsigned int v2; // edi
  unsigned __int16 v4; // ax
  struct DirectUI::Element *Descendent; // rax

  v2 = 0;
  if ( *((_BYTE *)this + 290) )
  {
    v4 = StrToID(L"name", a2);
    Descendent = DirectUI::Element::FindDescendent(this, v4);
    if ( Descendent )
      (*(void (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)Descendent + 168LL))(Descendent);
    else
      return (unsigned int)-2147467259;
  }
  else
  {
    return (unsigned int)DUIFramework_SetFocusByFocusIndicator(this);
  }
  return v2;
}
