/*
 * XREFs of ??$ElementCast@VElement@DirectUI@@@@YAJPEAVElement@DirectUI@@PEAPEAV01@@Z
 * Callers:
 *     ?_InitializeDescription@CLockScreenApplicationFlyout@@AEAAJPEAVElement@DirectUI@@_N@Z
 *     ?_SetupAppList@CLockScreenApplicationFlyout@@AEAAJPEAVElement@DirectUI@@@Z
 *     _lambda_374094020595449f119ac3ad801d117f_::operator()
 *     _lambda_547110194625afb30e1346eed892b91c_::operator()
 *     _lambda_d64d5e6a18ed7a1216b0efbe524ddaa3_::operator()
 *     _lambda_ff2b7efcee3dc2169785951713126157_::operator()
 *     CSafeElementProxy::InvokeHelper__lambda_231467ff2526f4d368436814fc1c51f9___::DoInvoke
 *     CSafeElementProxy::InvokeHelper__lambda_80c69f48724afa59190fadebbc055f5f___::DoInvoke
 * Callees:
 *     ??$element_cast@VFlowUIBase@@@@YAPEAVFlowUIBase@@PEAVElement@DirectUI@@@Z
 */

__int64 __fastcall ElementCast<DirectUI::Element>(__int64 a1, __int64 *a2)
{
  __int64 v3; // rax

  v3 = element_cast<FlowUIBase>(a1);
  *a2 = v3;
  return v3 == 0 ? 0x80004005 : 0;
}
