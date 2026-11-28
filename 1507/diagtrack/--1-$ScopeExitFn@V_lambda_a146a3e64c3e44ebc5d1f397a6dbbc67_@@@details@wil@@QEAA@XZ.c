/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_a146a3e64c3e44ebc5d1f397a6dbbc67_@@@details@wil@@QEAA@XZ @ 0x180049364
 * Callers:
 *     _Microsoft::Diagnostics::CScenarioManager::DoQueryRequestExchange_::_1_::dtor$5 @ 0x1800E326B (_Microsoft--Diagnostics--CScenarioManager--DoQueryRequestExchange_--_1_--dtor$5.c)
 * Callees:
 *     ?EndSession@CTpLogger@@QEAAXXZ @ 0x1800C95B0 (-EndSession@CTpLogger@@QEAAXXZ.c)
 */

void __fastcall wil::details::ScopeExitFn<_lambda_a146a3e64c3e44ebc5d1f397a6dbbc67_>::~ScopeExitFn<_lambda_a146a3e64c3e44ebc5d1f397a6dbbc67_>(
        __int64 a1)
{
  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    CTpLogger::EndSession(*(CTpLogger **)a1);
  }
}
