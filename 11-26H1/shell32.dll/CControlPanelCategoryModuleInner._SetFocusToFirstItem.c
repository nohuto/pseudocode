/*
 * XREFs of ?_SetFocusToFirstItem@CControlPanelCategoryModuleInner@@AEAAJXZ
 * Callers:
 *     ?_AddElements@CControlPanelCategoryModuleInner@@AEAAJXZ
 *     ?_OnClickedViewByButton@CControlPanelCategoryModuleInner@@AEAAXPEAUtagPOINT@@@Z
 *     ?OnEvent@CControlPanelCategoryModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z
 *     ?OnInput@CControlPanelCategoryModuleInner@@UEAAXPEAUInputEvent@DirectUI@@@Z
 *     ?OptionallyTakeInitialFocus@CControlPanelCategoryModuleInner@@UEAAJPEAH@Z
 * Callees:
 *     ?DUIFramework_SetFocusByFocusIndicator@@YAJPEAVElement@DirectUI@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CControlPanelCategoryModuleInner::_SetFocusToFirstItem(CControlPanelCategoryModuleInner *this)
{
  unsigned __int16 v2; // ax
  __int64 Descendent; // rax

  if ( !*((_BYTE *)this + 298) )
  {
    return DUIFramework_SetFocusByFocusIndicator(this);
  }
  v2 = StrToID((__int64)L"name");
  Descendent = DirectUI::Element::FindDescendent((__int64)this, v2);
  if ( !Descendent )
  {
    return 2147500037LL;
  }
  (*(void (__fastcall **)(__int64))(*(_QWORD *)Descendent + 168LL))(Descendent);
  return 0LL;
}
