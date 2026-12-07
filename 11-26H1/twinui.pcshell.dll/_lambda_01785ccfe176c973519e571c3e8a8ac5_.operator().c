/*
 * XREFs of ??R_lambda_01785ccfe176c973519e571c3e8a8ac5_@@QEBA@XZ
 * Callers:
 *     ?Invoke@?$delegate@U?$TypedEventHandler@UNamedPolicyData@Policies@Management@Windows@winrt@@UIInspectable@Foundation@45@@Foundation@Windows@winrt@@V_lambda_7e48bb61dd27143eb5477c4668803c2a_@@@impl@winrt@@UEAAHPEAX0@Z
 *     ?IsC2DAllowedByITPolicy@AIXPolicyHelper@@YA_NXZ
 * Callees:
 *     ?_lambda_invoker_cdecl_@_lambda_eb21f5065b31fe54e3e22ffca6c3b9a9_@@CA@AEBUIIntegratedServicesGeographicRegionPoliciesStatics@Profile@System@WindowsUdk@winrt@@@Z
 *     ?GetInt32@?$consume_Windows_Management_Policies_INamedPolicyData@UINamedPolicyData@Policies@Management@Windows@winrt@@@impl@winrt@@QEBA@XZ
 */

char _lambda_01785ccfe176c973519e571c3e8a8ac5_::operator()()
{
  int Int32; // eax
  const char *v1; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  try
  {
    if ( _lambda_eb21f5065b31fe54e3e22ffca6c3b9a9_::_lambda_invoker_cdecl_((const struct winrt::WindowsUdk::System::Profile::IIntegratedServicesGeographicRegionPoliciesStatics *)&`AIXPolicyHelper::IsC2DAllowedByITPolicy'::`5'::userPolicyData) )
    {
      Int32 = winrt::impl::consume_Windows_Management_Policies_INamedPolicyData<winrt::Windows::Management::Policies::INamedPolicyData>::GetInt32(&`AIXPolicyHelper::IsC2DAllowedByITPolicy'::`5'::userPolicyData);
      if ( Int32 == 1 )
      {
LABEL_4:
        _InterlockedExchange(&`AIXPolicyHelper::IsC2DAllowedByITPolicy'::`5'::s_isC2DAllowedByITPolicy, 0);
        return Int32;
      }
    }
    else
    {
      LOBYTE(Int32) = _lambda_eb21f5065b31fe54e3e22ffca6c3b9a9_::_lambda_invoker_cdecl_((const struct winrt::WindowsUdk::System::Profile::IIntegratedServicesGeographicRegionPoliciesStatics *)&`AIXPolicyHelper::IsC2DAllowedByITPolicy'::`5'::policyData);
      if ( (_BYTE)Int32 )
      {
        Int32 = winrt::impl::consume_Windows_Management_Policies_INamedPolicyData<winrt::Windows::Management::Policies::INamedPolicyData>::GetInt32(&`AIXPolicyHelper::IsC2DAllowedByITPolicy'::`5'::policyData);
        if ( Int32 == 1 )
        {
          goto LABEL_4;
        }
      }
    }
    _InterlockedExchange(&`AIXPolicyHelper::IsC2DAllowedByITPolicy'::`5'::s_isC2DAllowedByITPolicy, 1);
  }
  catch ( ... )
  {
    _InterlockedExchange(&`AIXPolicyHelper::IsC2DAllowedByITPolicy'::`5'::s_isC2DAllowedByITPolicy, -1);
    LOBYTE(Int32) = wil::details::in1diag3::Log_CaughtException(
                      retaddr,
                      (void *)0x4BA,
                      (unsigned int)"shellcommon\\internal\\shell\\inc\\aixpolicyhelper.h",
                      v1);
  }
  return Int32;
}
