/*
 * XREFs of ?_UpdateVisibility@CStatusBarModuleInner@@AEAAXH@Z @ 0x180022174
 * Callers:
 *     ?LayoutInitialized@CStatusBarModuleInner@@UEAAJXZ @ 0x180021BA0 (-LayoutInitialized@CStatusBarModuleInner@@UEAAJXZ.c)
 *     ?Notify@CStatusBarModuleInner@@UEAAJPEBG@Z @ 0x1800231D0 (-Notify@CStatusBarModuleInner@@UEAAJPEBG@Z.c)
 * Callees:
 *     ?_CancelOldGetPropertiesWorkItem@CStatusBarModuleInner@@AEAAXXZ @ 0x180021E70 (-_CancelOldGetPropertiesWorkItem@CStatusBarModuleInner@@AEAAXXZ.c)
 *     ?_GetVisibilitySettingFromRegistry@CStatusBarModuleInner@@AEAA_NXZ @ 0x180021EEC (-_GetVisibilitySettingFromRegistry@CStatusBarModuleInner@@AEAA_NXZ.c)
 *     ?_FetchProperties@CStatusBarModuleInner@@AEAAX_N@Z @ 0x1800225AC (-_FetchProperties@CStatusBarModuleInner@@AEAAX_N@Z.c)
 *     ??1?$CComPtr@UIPropertyBag@@@ATL@@QEAA@XZ @ 0x1800647D4 (--1-$CComPtr@UIPropertyBag@@@ATL@@QEAA@XZ.c)
 *     ?EndDefer@AutoDefer@DirectUI@@QEAAXXZ @ 0x1800BA8E8 (-EndDefer@AutoDefer@DirectUI@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

void __fastcall CStatusBarModuleInner::_UpdateVisibility(IUnknown **this, int a2)
{
  HRESULT v4; // r14d
  CStatusBarModuleInner *v5; // rcx
  bool VisibilitySettingFromRegistry; // bl
  bool Visible; // al
  void *ppvOut; // [rsp+20h] [rbp-20h] BYREF
  IUnknown **v9; // [rsp+28h] [rbp-18h] BYREF
  unsigned int v10; // [rsp+30h] [rbp-10h] BYREF

  ppvOut = 0LL;
  v4 = IUnknown_QueryService(
         this[26],
         (const GUID *const)&SID_PerBrowserPropertyBag,
         &GUID_55272a00_42cb_11ce_8135_00aa004bb851,
         &ppvOut);
  VisibilitySettingFromRegistry = CStatusBarModuleInner::_GetVisibilitySettingFromRegistry(v5);
  Visible = DirectUI::Element::GetVisible((DirectUI::Element *)this);
  if ( VisibilitySettingFromRegistry )
  {
    if ( !Visible || a2 )
    {
      v10 = 0;
      v9 = this;
      DirectUI::Element::StartDefer((DirectUI::Element *)this, &v10);
      DirectUI::Element::SetVisible((DirectUI::Element *)this, 1);
      DirectUI::Element::RemoveLocalValue(
        (DirectUI::Element *)this,
        (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::LayoutPosProp);
      if ( v4 >= 0 )
        PSPropertyBag_WriteBOOL((IPropertyBag *)ppvOut, L"StatusBar_Visible", 1);
      CStatusBarModuleInner::_FetchProperties((CStatusBarModuleInner *)this, 0);
LABEL_7:
      DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v9);
    }
  }
  else if ( Visible || a2 )
  {
    v10 = 0;
    v9 = this;
    DirectUI::Element::StartDefer((DirectUI::Element *)this, &v10);
    DirectUI::Element::SetLayoutPos((DirectUI::Element *)this, -3);
    DirectUI::Element::SetVisible((DirectUI::Element *)this, 0);
    if ( v4 >= 0 )
      PSPropertyBag_WriteBOOL((IPropertyBag *)ppvOut, L"StatusBar_Visible", 0);
    CStatusBarModuleInner::_CancelOldGetPropertiesWorkItem((CStatusBarModuleInner *)this);
    goto LABEL_7;
  }
  ATL::CComPtr<IPropertyBag>::~CComPtr<IPropertyBag>(&ppvOut);
}
