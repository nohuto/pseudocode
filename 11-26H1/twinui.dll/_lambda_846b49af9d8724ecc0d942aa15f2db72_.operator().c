/*
 * XREFs of _lambda_846b49af9d8724ecc0d942aa15f2db72_::operator()
 * Callers:
 *     _lambda_de2799cf24d54149a9f665854cfe8714_::operator()
 *     wil::details::ScopeExitFn__lambda_846b49af9d8724ecc0d942aa15f2db72___::_ScopeExitFn__lambda_846b49af9d8724ecc0d942aa15f2db72___
 * Callees:
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_WindowsAutopilotDiagnostics@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?s_IsWindowsAutopilotApplicableSku@OOBEExperienceManager@@CA_NXZ
 */

void __fastcall lambda_846b49af9d8724ecc0d942aa15f2db72_::operator()(unsigned __int16 *a1, __int64 a2, __int64 a3)
{
  const char *v4; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_WindowsAutopilotDiagnostics>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_WindowsAutopilotDiagnostics>::GetImpl'::`2'::impl,
    1u,
    a3);
  if ( OOBEExperienceManager::s_IsWindowsAutopilotApplicableSku() && !UnregisterHotKey(0LL, *a1) )
  {
    wil::details::in1diag3::_Log_GetLastError(
      retaddr,
      (void *)0x11C,
      (__int64)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
      v4);
  }
}
