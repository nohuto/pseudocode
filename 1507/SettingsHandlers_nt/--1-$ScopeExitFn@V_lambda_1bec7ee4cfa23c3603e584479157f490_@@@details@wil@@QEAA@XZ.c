/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_1bec7ee4cfa23c3603e584479157f490_@@@details@wil@@QEAA@XZ @ 0x1801DB084
 * Callers:
 *     _SystemSettings::DataModel::CUserManagerSingleton::_SwitchToBrokerCallingContext_::_1_::dtor$1 @ 0x1801DCF1C (_SystemSettings--DataModel--CUserManagerSingleton--_SwitchToBrokerCallingContext_--_1_--dtor$1.c)
 * Callees:
 *     _lambda_1bec7ee4cfa23c3603e584479157f490_::operator() @ 0x1801DB0C8 (_lambda_1bec7ee4cfa23c3603e584479157f490_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn<_lambda_1bec7ee4cfa23c3603e584479157f490_>::~ScopeExitFn<_lambda_1bec7ee4cfa23c3603e584479157f490_>(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return lambda_1bec7ee4cfa23c3603e584479157f490_::operator()();
  }
  return result;
}
