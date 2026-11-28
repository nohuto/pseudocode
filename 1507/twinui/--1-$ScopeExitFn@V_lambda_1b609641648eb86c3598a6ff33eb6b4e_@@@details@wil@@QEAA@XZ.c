/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_1b609641648eb86c3598a6ff33eb6b4e_@@@details@wil@@QEAA@XZ @ 0x180012A88
 * Callers:
 *     _lambda_97dac79e72495e24c09f3bd21abee402_::operator() @ 0x180015924 (_lambda_97dac79e72495e24c09f3bd21abee402_--operator().c)
 *     __lambda_97dac79e72495e24c09f3bd21abee402_::operator()_::_1_::dtor$7 @ 0x180164E8C (__lambda_97dac79e72495e24c09f3bd21abee402_--operator()_--_1_--dtor$7.c)
 * Callees:
 *     _lambda_1b609641648eb86c3598a6ff33eb6b4e_::operator() @ 0x1801CCB08 (_lambda_1b609641648eb86c3598a6ff33eb6b4e_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn<_lambda_1b609641648eb86c3598a6ff33eb6b4e_>::~ScopeExitFn<_lambda_1b609641648eb86c3598a6ff33eb6b4e_>(
        __int64 a1)
{
  if ( *(_BYTE *)(a1 + 32) )
  {
    *(_BYTE *)(a1 + 32) = 0;
    lambda_1b609641648eb86c3598a6ff33eb6b4e_::operator()();
  }
  return lambda_1b609641648eb86c3598a6ff33eb6b4e_::__lambda_1b609641648eb86c3598a6ff33eb6b4e_(a1);
}
