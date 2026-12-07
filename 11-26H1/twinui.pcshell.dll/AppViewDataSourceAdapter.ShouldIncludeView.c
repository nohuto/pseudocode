/*
 * XREFs of ?ShouldIncludeView@AppViewDataSourceAdapter@@MEAA_NPEAUIApplicationView@@@Z
 * Callers:
 *     ?InitializeAppViewItems@AppViewDataSourceAdapter@@AEAAXXZ
 * Callees:
 *     ??$try_com_query@UIWin32ApplicationView@@AEAPEAUIApplicationView@@@wil@@YA?AV?$com_ptr_t@UIWin32ApplicationView@@Uerr_exception_policy@wil@@@0@AEAPEAUIApplicationView@@@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?GetTabTearOutSupportedForWindow@?$consume_Windows_Internal_UI_Shell_IWindowTabExtension@UIWindowTabExtension@Shell@UI@Internal@Windows@winrt@@@impl@winrt@@QEBA@_K@Z
 *     ?GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z
 *     ?IsApplicationViewHolographic@HolographicViewHelpers@@YA_NPEAUIApplicationView@@@Z
 *     ?IsTabWindowOwner@@YA_NPEAUIApplicationView@@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_ID45035559@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_WTMPublic@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?ShouldIncludeView@AppViewDataSourceAdapterBase@@MEAA_NPEAUIApplicationView@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
char __fastcall AppViewDataSourceAdapter::ShouldIncludeView(
        AppViewDataSourceAdapter *this,
        struct IApplicationView *a2)
{
  char v4; // r8
  struct IApplicationView *v5; // rdx
  int v6; // eax
  HWND WindowForView; // rax
  char v8; // r8
  struct IApplicationView *v10; // rdx
  HWND v11; // rax
  HANDLE PropW; // rax
  void (__fastcall ***v13)(_QWORD, GUID *, _QWORD *); // [rsp+48h] [rbp+10h] BYREF
  int v14; // [rsp+50h] [rbp+18h] BYREF
  __int64 v15; // [rsp+58h] [rbp+20h] BYREF

  v13 = (void (__fastcall ***)(_QWORD, GUID *, _QWORD *))a2;
  if ( HolographicViewHelpers::IsApplicationViewHolographic(a2, a2) )
  {
    return 0;
  }
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID45035559>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_ID45035559>::GetImpl'::`2'::impl,
    1u,
    v4);
  if ( (*((_BYTE *)this + 200) & 8) == 0 )
  {
    wil::try_com_query<IWin32ApplicationView,IApplicationView * &>(&v15, &v13);
    if ( v15 )
    {
      v14 = 0;
      if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v15 + 40LL))(v15, &v14) >= 0 && v14 == 1 )
      {
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v15);
        return 0;
      }
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v15);
  }
  v6 = *((_DWORD *)this + 50);
  if ( (v6 & 2) == 0 )
  {
    if ( (v6 & 1) == 0
      || !IsTabWindowOwner((__int64 (__fastcall ***)(ApplicationViewHelpers *, GUID *, __int64 *))a2, v5) )
    {
      return AppViewDataSourceAdapterBase::ShouldIncludeView(this, a2);
    }
    return 0;
  }
  WindowForView = (HWND)ApplicationViewHelpers::GetWindowForView(
                          (__int64 (__fastcall ***)(ApplicationViewHelpers *, GUID *, __int64 *))a2,
                          v5);
  if ( GetPropW(WindowForView, (LPCWSTR)0xA921) )
  {
    return 0;
  }
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_WTMPublic>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_WTMPublic>::GetImpl'::`2'::impl,
    1u,
    v8);
  if ( *((_QWORD *)this + 32) )
  {
    v11 = (HWND)ApplicationViewHelpers::GetWindowForView(
                  (__int64 (__fastcall ***)(ApplicationViewHelpers *, GUID *, __int64 *))a2,
                  v10);
    if ( v11 )
    {
      PropW = GetPropW(v11, (LPCWSTR)0xA920);
      if ( PropW )
      {
        if ( !winrt::impl::consume_Windows_Internal_UI_Shell_IWindowTabExtension<winrt::Windows::Internal::UI::Shell::IWindowTabExtension>::GetTabTearOutSupportedForWindow(
                (__int64 *)this + 32,
                (unsigned int)PropW) )
        {
          return 0;
        }
      }
    }
  }
  return AppViewDataSourceAdapterBase::ShouldIncludeView(this, a2);
}
