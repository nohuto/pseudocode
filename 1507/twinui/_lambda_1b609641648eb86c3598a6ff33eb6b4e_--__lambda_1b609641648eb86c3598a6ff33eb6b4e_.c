/*
 * XREFs of _lambda_1b609641648eb86c3598a6ff33eb6b4e_::__lambda_1b609641648eb86c3598a6ff33eb6b4e_ @ 0x180017C00
 * Callers:
 *     ??1?$ScopeExitFn@V_lambda_1b609641648eb86c3598a6ff33eb6b4e_@@@details@wil@@QEAA@XZ @ 0x180012A88 (--1-$ScopeExitFn@V_lambda_1b609641648eb86c3598a6ff33eb6b4e_@@@details@wil@@QEAA@XZ.c)
 *     _lambda_97dac79e72495e24c09f3bd21abee402_::operator() @ 0x180015924 (_lambda_97dac79e72495e24c09f3bd21abee402_--operator().c)
 *     __lambda_97dac79e72495e24c09f3bd21abee402_::operator()_::_1_::dtor$6 @ 0x180164E80 (__lambda_97dac79e72495e24c09f3bd21abee402_--operator()_--_1_--dtor$6.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800641F0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

__int64 __fastcall lambda_1b609641648eb86c3598a6ff33eb6b4e_::__lambda_1b609641648eb86c3598a6ff33eb6b4e_(__int64 a1)
{
  std::_Ref_count_base *v2; // rcx

  v2 = *(std::_Ref_count_base **)(a1 + 24);
  if ( v2 )
    std::_Ref_count_base::_Decref(v2);
  return Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease(a1 + 8);
}
