/*
 * XREFs of ?IsPlacementPolicyAllowed@Policy@CreativeFramework@@YA_NW4ContentDeliveryPolicy@12@W4StorePolicy@12@PEAW4412@@Z
 * Callers:
 *     ?IsSoftLandingEnabled@@YA_N_N@Z
 * Callees:
 *     ??$GetActivationFactory@UIEducationSettingsStatics@Profile@System@Windows@@@wil@@YA?AV?$com_ptr_t@UIEducationSettingsStatics@Profile@System@Windows@@Uerr_exception_policy@wil@@@0@PEBG@Z
 *     ??1?$com_ptr_t@UICoreWindowSite@Core@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?IsAllowedByCloudContentPolicy@Policy@CreativeFramework@@YA_NPEBG0_N@Z
 *     ?IsContentDeliveryPolicyEnforced@Policy@CreativeFramework@@YA_NXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_WindowsTips@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
bool __fastcall CreativeFramework::Policy::IsPlacementPolicyAllowed(CreativeFramework::Policy *a1, int a2, __int64 a3)
{
  const unsigned __int16 *v3; // r8
  bool result; // al
  int v5; // eax
  bool v6; // bl
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v8; // [rsp+38h] [rbp+10h] BYREF
  __int64 v9; // [rsp+40h] [rbp+18h] BYREF

  v9 = a3;
  v8 = a2;
  if ( CreativeFramework::Policy::IsContentDeliveryPolicyEnforced(a1) )
  {
    LOBYTE(v3) = 1;
    result = CreativeFramework::Policy::IsAllowedByCloudContentPolicy(
               (CreativeFramework::Policy *)L"AllowWindowsSpotlight",
               L"DisableWindowsSpotlightFeatures",
               v3);
    if ( result )
    {
      if ( CreativeFramework::Policy::IsAllowedByCloudContentPolicy(
             (CreativeFramework::Policy *)L"AllowWindowsTips",
             L"DisableSoftLanding",
             0LL) )
      {
        wil::details::FeatureImpl<__WilFeatureTraits_Feature_WindowsTips>::ReportUsage(
          `wil::Feature<__WilFeatureTraits_Feature_WindowsTips>::GetImpl'::`2'::impl,
          1u,
          0);
      }
      return 0;
    }
  }
  else
  {
    wil::GetActivationFactory<Windows::System::Profile::IEducationSettingsStatics>((const WCHAR *)&v9);
    LOBYTE(v8) = 0;
    v5 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v9 + 48LL))(v9, &v8);
    if ( v5 >= 0 )
    {
      v6 = (_BYTE)v8 != 0;
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        326LL,
        (__int64)"onecoreuap\\shell\\contentdeliverymanager\\utils\\lib\\creativeframeworkpolicy\\creativeframeworkpolicy.cpp",
        (const char *)(unsigned int)v5);
      v6 = 0;
    }
    wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>(&v9);
    return !v6;
  }
  return result;
}
