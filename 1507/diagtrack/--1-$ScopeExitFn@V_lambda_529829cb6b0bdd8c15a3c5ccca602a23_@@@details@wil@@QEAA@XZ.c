/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_529829cb6b0bdd8c15a3c5ccca602a23_@@@details@wil@@QEAA@XZ @ 0x1800493A8
 * Callers:
 *     _Microsoft::Diagnostics::CScenarioManager::ReadScenarioParseResults_::_1_::dtor$1 @ 0x1800E374D (_Microsoft--Diagnostics--CScenarioManager--ReadScenarioParseResults_--_1_--dtor$1.c)
 * Callees:
 *     _lambda_529829cb6b0bdd8c15a3c5ccca602a23_::operator() @ 0x18004893C (_lambda_529829cb6b0bdd8c15a3c5ccca602a23_--operator().c)
 */

TLG_STATUS __fastcall wil::details::ScopeExitFn<_lambda_529829cb6b0bdd8c15a3c5ccca602a23_>::~ScopeExitFn<_lambda_529829cb6b0bdd8c15a3c5ccca602a23_>(
        const struct _TlgProvider_t *a1,
        __int64 a2,
        const GUID *a3,
        const GUID *a4)
{
  TLG_STATUS result; // eax

  if ( *((_BYTE *)a1 + 1) )
  {
    *((_BYTE *)a1 + 1) = 0;
    return lambda_529829cb6b0bdd8c15a3c5ccca602a23_::operator()(a1, a2, a3, a4);
  }
  return result;
}
