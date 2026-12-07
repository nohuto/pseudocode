/*
 * XREFs of ?IsC2DAllowedOnDeviceByPolicy@AIXPolicyHelper@@YA_NXZ
 * Callers:
 *     ??0EdgeAnimationRelationshipManager@implementation@Animations@Shell@Internal@Windows@winrt@@QEAA@AEBUShellAnimationCoordinator@23456@@Z
 *     ?Initialize@TouchGestureProcessor@@QEAAXXZ
 *     _lambda_31a0a1389f2a17342555b3fdd039100d_::operator()_winrt::Windows::UI::Internal::Input::ShellGesturesController_
 *     _lambda_9d63f5b83c4626ea321dd6f3d651c13d_::operator()_winrt::Windows::UI::Internal::Input::ShellGesturesController_
 *     _lambda_f0f0704f501388b5535c1eee59b56383_::operator()_winrt::Windows::UI::Internal::Input::ShellGesturesController_
 * Callees:
 *     ??$call_factory@UEnterpriseFeatureControl@Update@Management@WindowsUdk@winrt@@UIEnterpriseFeatureControlStatics@2345@V_lambda_d87b56c9fee8963e2cb1aea67b29a52d_@@@impl@winrt@@YA?A_P$$QEAV_lambda_d87b56c9fee8963e2cb1aea67b29a52d_@@@Z
 *     ??$call_factory@UHardwareRequirements@Profile@System@WindowsUdk@winrt@@UIHardwareRequirementsStatics2@2345@V_lambda_37c7d1870e1e4aaed002a2eff1cb2a5c_@@@impl@winrt@@YA?A_P$$QEAV_lambda_37c7d1870e1e4aaed002a2eff1cb2a5c_@@@Z
 *     ??$call_factory@UHardwareRequirements@Profile@System@WindowsUdk@winrt@@UIHardwareRequirementsStatics@2345@V_lambda_7268e45c73438b7c97da070512f3e575_@@@impl@winrt@@YA?A_P$$QEAV_lambda_7268e45c73438b7c97da070512f3e575_@@@Z
 *     ??$IsC2DAllowedByPolicy@_N_NAEA_N_NAEB_N@AIXTelemetry@@SAX$$QEA_N0AEA_N0AEB_N@Z
 *     ??$IsC2DAllowedByPolicy@_N_NAEA_NAEB_NAEB_N@AIXTelemetry@@SAX$$QEA_N0AEA_NAEB_N2@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_52926939@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_62645371@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ID57666987@@@details@wil@@QEAA_NXZ
 *     ?IsC2DAllowedByITPolicy@AIXPolicyHelper@@YA_NXZ
 *     ?IsWipUser@AIXPolicyHelper@@YA_NXZ
 */

bool __fastcall AIXPolicyHelper::IsC2DAllowedOnDeviceByPolicy(AIXPolicyHelper *this)
{
  char v1; // si
  char v2; // di
  bool v3; // bl
  AIXPolicyHelper *v4; // rcx
  char IsC2DAllowedByITPolicy; // di
  AIXPolicyHelper *v6; // rcx
  const char *v7; // r9
  bool result; // al
  char v9; // r14
  AIXPolicyHelper *v10; // rcx
  char v11[8]; // [rsp+30h] [rbp-48h] BYREF
  unsigned int *v12[8]; // [rsp+38h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  int v14; // [rsp+80h] [rbp+8h] BYREF
  unsigned int *v15; // [rsp+88h] [rbp+10h] BYREF
  unsigned int **v16; // [rsp+90h] [rbp+18h] BYREF
  char v17; // [rsp+98h] [rbp+20h] BYREF

  v14 = 56114500;
  v15 = (unsigned int *)&v14;
  try
  {
    v1 = winrt::impl::call_factory<winrt::WindowsUdk::Management::Update::EnterpriseFeatureControl,winrt::WindowsUdk::Management::Update::IEnterpriseFeatureControlStatics,_lambda_d87b56c9fee8963e2cb1aea67b29a52d_>(&v15);
    LOBYTE(v14) = v1;
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID57666987>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID57666987>::GetImpl'::`2'::impl)
      || wil::details::FeatureImpl<__WilFeatureTraits_Feature_52926939>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_52926939>::GetImpl'::`2'::impl) )
    {
      v3 = 1;
      LODWORD(v16) = 1;
      LODWORD(v15) = 0;
      v12[0] = (unsigned int *)&v15;
      v12[1] = (unsigned int *)&v16;
      v2 = winrt::impl::call_factory<winrt::WindowsUdk::System::Profile::HardwareRequirements,winrt::WindowsUdk::System::Profile::IHardwareRequirementsStatics2,_lambda_37c7d1870e1e4aaed002a2eff1cb2a5c_>(v12);
    }
    else
    {
      LODWORD(v15) = 0;
      v16 = &v15;
      v2 = winrt::impl::call_factory<winrt::WindowsUdk::System::Profile::HardwareRequirements,winrt::WindowsUdk::System::Profile::IHardwareRequirementsStatics,_lambda_7268e45c73438b7c97da070512f3e575_>((unsigned int **)&v16);
      v3 = 1;
    }
    LOBYTE(v15) = v2;
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_62645371>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_62645371>::GetImpl'::`2'::impl) )
    {
      if ( v1 && v2 )
      {
        IsC2DAllowedByITPolicy = AIXPolicyHelper::IsC2DAllowedByITPolicy(v4);
        LOBYTE(v16) = IsC2DAllowedByITPolicy;
        v17 = 1;
        v11[0] = AIXPolicyHelper::IsWipUser(v6);
        AIXTelemetry::IsC2DAllowedByPolicy<bool,bool,bool &,bool const &,bool const &>(
          v11,
          &v17,
          (char *)&v15,
          (char *)&v16,
          &v14);
        result = IsC2DAllowedByITPolicy;
      }
      else
      {
        LOBYTE(v16) = 0;
        v17 = 1;
        v11[0] = AIXPolicyHelper::IsWipUser(v4);
        AIXTelemetry::IsC2DAllowedByPolicy<bool,bool,bool &,bool,bool const &>(
          v11,
          &v17,
          (char *)&v15,
          (char *)&v16,
          &v14);
        result = 0;
      }
    }
    else
    {
      v9 = AIXPolicyHelper::IsC2DAllowedByITPolicy(v4);
      LOBYTE(v16) = v9;
      v17 = 1;
      v11[0] = AIXPolicyHelper::IsWipUser(v10);
      AIXTelemetry::IsC2DAllowedByPolicy<bool,bool,bool &,bool const &,bool const &>(
        v11,
        &v17,
        (char *)&v15,
        (char *)&v16,
        &v14);
      if ( !v2 || !v1 || !v9 )
      {
        v3 = 0;
      }
      result = v3;
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x528,
      (unsigned int)"shellcommon\\internal\\shell\\inc\\aixpolicyhelper.h",
      v7);
    return 0;
  }
  return result;
}
