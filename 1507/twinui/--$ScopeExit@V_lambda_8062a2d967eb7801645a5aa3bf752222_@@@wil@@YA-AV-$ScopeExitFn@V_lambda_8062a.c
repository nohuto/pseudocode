/*
 * XREFs of ??$ScopeExit@V_lambda_8062a2d967eb7801645a5aa3bf752222_@@@wil@@YA?AV?$ScopeExitFn@V_lambda_8062a2d967eb7801645a5aa3bf752222_@@@details@0@$$QEAV_lambda_8062a2d967eb7801645a5aa3bf752222_@@@Z @ 0x180012664
 * Callers:
 *     _lambda_97dac79e72495e24c09f3bd21abee402_::operator() @ 0x180015924 (_lambda_97dac79e72495e24c09f3bd21abee402_--operator().c)
 * Callees:
 *     ??0AgileGitPtr@@QEAA@AEBV0@@Z @ 0x18004C878 (--0AgileGitPtr@@QEAA@AEBV0@@Z.c)
 */

__int64 __fastcall wil::ScopeExit<_lambda_8062a2d967eb7801645a5aa3bf752222_>(__int64 a1, _QWORD *a2)
{
  __int64 result; // rax

  *(_QWORD *)a1 = *a2;
  AgileGitPtr::AgileGitPtr((AgileGitPtr *)(a1 + 8), (const struct AgileGitPtr *)(a2 + 1));
  result = a1;
  *(_BYTE *)(a1 + 16) = 1;
  return result;
}
