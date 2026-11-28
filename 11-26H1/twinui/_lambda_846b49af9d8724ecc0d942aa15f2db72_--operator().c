/*
 * XREFs of _lambda_846b49af9d8724ecc0d942aa15f2db72_::operator() @ 0x18027BB90
 * Callers:
 *     wil::details::ScopeExitFn__lambda_846b49af9d8724ecc0d942aa15f2db72___::_ScopeExitFn__lambda_846b49af9d8724ecc0d942aa15f2db72___ @ 0x18027BA3C (wil--details--ScopeExitFn__lambda_846b49af9d8724ecc0d942aa15f2db72___--_ScopeExitFn__lambda_846b.c)
 *     _lambda_de2799cf24d54149a9f665854cfe8714_::operator() @ 0x18027BBE8 (_lambda_de2799cf24d54149a9f665854cfe8714_--operator().c)
 * Callees:
 *     ?s_IsWindowsAutopilotApplicableSku@OOBEExperienceManager@@CA_NXZ @ 0x1800D54AC (-s_IsWindowsAutopilotApplicableSku@OOBEExperienceManager@@CA_NXZ.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801D7D20 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_WindowsAutopilotDiagnostics@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18027CDD4 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_WindowsAutopilotDiagnostics@@@details@wil.c)
 */

void __fastcall lambda_846b49af9d8724ecc0d942aa15f2db72_::operator()(unsigned __int16 *a1, __int64 a2)
{
  const char *v3; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  LOBYTE(a2) = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_WindowsAutopilotDiagnostics>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_WindowsAutopilotDiagnostics>::GetImpl'::`2'::impl,
    a2);
  if ( OOBEExperienceManager::s_IsWindowsAutopilotApplicableSku() && !UnregisterHotKey(0LL, *a1) )
    wil::details::in1diag3::_Log_GetLastError(
      retaddr,
      (void *)0x11C,
      (int)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
      v3);
}
