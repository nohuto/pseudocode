/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_fe80fe91acd19107c8d3ba2c3b64e878_@@@details@wil@@QEAA@XZ @ 0x180049340
 * Callers:
 *     _Microsoft::Diagnostics::CScenarioManager::DoQueryRequestExchange_::_1_::dtor$2 @ 0x1800E3247 (_Microsoft--Diagnostics--CScenarioManager--DoQueryRequestExchange_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::details::ScopeExitFn<_lambda_fe80fe91acd19107c8d3ba2c3b64e878_>::~ScopeExitFn<_lambda_fe80fe91acd19107c8d3ba2c3b64e878_>(
        __int64 a1)
{
  if ( *(_BYTE *)(a1 + 1) )
  {
    *(_BYTE *)(a1 + 1) = 0;
    CertFreeCertificateChainEngine(0LL);
  }
}
