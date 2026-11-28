/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_8062a2d967eb7801645a5aa3bf752222_@@@details@wil@@QEAA@XZ @ 0x180012694
 * Callers:
 *     _lambda_97dac79e72495e24c09f3bd21abee402_::operator() @ 0x180015924 (_lambda_97dac79e72495e24c09f3bd21abee402_--operator().c)
 *     __lambda_97dac79e72495e24c09f3bd21abee402_::operator()_::_1_::dtor$2 @ 0x180164E05 (__lambda_97dac79e72495e24c09f3bd21abee402_--operator()_--_1_--dtor$2.c)
 * Callees:
 *     _lambda_8062a2d967eb7801645a5aa3bf752222_::operator() @ 0x1801CCB80 (_lambda_8062a2d967eb7801645a5aa3bf752222_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn<_lambda_8062a2d967eb7801645a5aa3bf752222_>::~ScopeExitFn<_lambda_8062a2d967eb7801645a5aa3bf752222_>(
        __int64 a1)
{
  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    lambda_8062a2d967eb7801645a5aa3bf752222_::operator()();
  }
  return Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease(a1 + 8);
}
