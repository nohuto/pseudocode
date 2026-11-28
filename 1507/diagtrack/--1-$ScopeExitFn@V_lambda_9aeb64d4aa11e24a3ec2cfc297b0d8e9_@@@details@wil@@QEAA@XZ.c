/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_9aeb64d4aa11e24a3ec2cfc297b0d8e9_@@@details@wil@@QEAA@XZ @ 0x180049388
 * Callers:
 *     _Microsoft::Diagnostics::CScenarioManager::WriteScenarioParseResults_::_1_::dtor$1 @ 0x1800E3717 (_Microsoft--Diagnostics--CScenarioManager--WriteScenarioParseResults_--_1_--dtor$1.c)
 * Callees:
 *     _lambda_9aeb64d4aa11e24a3ec2cfc297b0d8e9_::operator() @ 0x18004870C (_lambda_9aeb64d4aa11e24a3ec2cfc297b0d8e9_--operator().c)
 */

TLG_STATUS __fastcall wil::details::ScopeExitFn<_lambda_9aeb64d4aa11e24a3ec2cfc297b0d8e9_>::~ScopeExitFn<_lambda_9aeb64d4aa11e24a3ec2cfc297b0d8e9_>(
        const struct _TlgProvider_t *a1,
        __int64 a2,
        const GUID *a3,
        const GUID *a4)
{
  TLG_STATUS result; // eax

  if ( *((_BYTE *)a1 + 1) )
  {
    *((_BYTE *)a1 + 1) = 0;
    return lambda_9aeb64d4aa11e24a3ec2cfc297b0d8e9_::operator()(a1, a2, a3, a4);
  }
  return result;
}
