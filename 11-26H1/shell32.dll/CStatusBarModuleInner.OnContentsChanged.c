/*
 * XREFs of ?OnContentsChanged@CStatusBarModuleInner@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??0hstring@winrt@@QEAA@PEBG@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_55007339@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_FEDisclaimerIndexerCheckCompleteAndAsync@@@details@wil@@QEAA_NXZ
 *     ?_FetchProperties_Old@CStatusBarModuleInner@@AEAAX_N@Z
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?FetchProperties@CStatusBarModuleInner@@AEAAX_N0AEBUhstring@winrt@@@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z
 *     ?UpdateDisclaimerVisibility@CStatusBarModuleInner@@AEAAXPEA_NPEAPEAG@Z
 *     ?UpdateDisclaimerVisibility_Old@CStatusBarModuleInner@@AEAAXXZ
 *     ?UpdateViewButtonsVisibility@CStatusBarModuleInner@@AEAAXXZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CStatusBarModuleInner::OnContentsChanged(CStatusBarModuleInner *this)
{
  const char *v3; // r9
  CStatusBarModuleInner *v4; // rbx
  bool v5; // [rsp+20h] [rbp-38h] BYREF
  winrt::impl *v6; // [rsp+28h] [rbp-30h] BYREF
  CStatusBarModuleInner *v7; // [rsp+30h] [rbp-28h]
  LPVOID pv; // [rsp+38h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_55007339>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_55007339>::GetImpl'::`2'::impl) )
  {
    v4 = (CStatusBarModuleInner *)((char *)this - 232);
    v7 = v4;
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_FEDisclaimerIndexerCheckCompleteAndAsync>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_FEDisclaimerIndexerCheckCompleteAndAsync>::GetImpl'::`2'::impl) )
    {
      v5 = 0;
      pv = 0LL;
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
        &pv,
        0LL);
      CStatusBarModuleInner::UpdateDisclaimerVisibility(v4, &v5, (unsigned __int16 **)&pv);
      if ( v5 && pv )
      {
        try
        {
          winrt::hstring::hstring((winrt::hstring *)&v6, (winrt::impl *)pv);
          CStatusBarModuleInner::FetchProperties(v4, 0, 1, &v6);
          winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v6);
        }
        catch ( ... )
        {
          wil::details::in1diag3::Log_CaughtException(
            retaddr,
            (void *)0x17E,
            (unsigned int)"shell\\shell32\\statusbarmodule.cpp",
            v3);
          v4 = v7;
        }
      }
      else
      {
        v6 = 0LL;
        CStatusBarModuleInner::FetchProperties(v4, 0, 0, &v6);
        winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v6);
      }
      CStatusBarModuleInner::UpdateViewButtonsVisibility(v4);
      if ( pv )
      {
        CoTaskMemFree(pv);
      }
    }
    else
    {
      CStatusBarModuleInner::_FetchProperties_Old(v4, 0);
      CStatusBarModuleInner::UpdateViewButtonsVisibility(v4);
      CStatusBarModuleInner::UpdateDisclaimerVisibility_Old(v4);
    }
  }
  else
  {
    CStatusBarModuleInner::UpdateViewButtonsVisibility((CStatusBarModuleInner *)((char *)this - 232));
    CStatusBarModuleInner::_FetchProperties_Old((CStatusBarModuleInner *)((char *)this - 232), 0);
  }
  return 0LL;
}
