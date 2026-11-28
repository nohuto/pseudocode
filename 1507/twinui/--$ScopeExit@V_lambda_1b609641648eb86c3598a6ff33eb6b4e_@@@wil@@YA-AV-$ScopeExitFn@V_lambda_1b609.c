/*
 * XREFs of ??$ScopeExit@V_lambda_1b609641648eb86c3598a6ff33eb6b4e_@@@wil@@YA?AV?$ScopeExitFn@V_lambda_1b609641648eb86c3598a6ff33eb6b4e_@@@details@0@$$QEAV_lambda_1b609641648eb86c3598a6ff33eb6b4e_@@@Z @ 0x180012A40
 * Callers:
 *     _lambda_97dac79e72495e24c09f3bd21abee402_::operator() @ 0x180015924 (_lambda_97dac79e72495e24c09f3bd21abee402_--operator().c)
 * Callees:
 *     ??0AgileGitPtr@@QEAA@AEBV0@@Z @ 0x18004C878 (--0AgileGitPtr@@QEAA@AEBV0@@Z.c)
 *     ??0?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QEAA@AEBV01@@Z @ 0x18005CE28 (--0-$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QEAA@AEBV01@@Z.c)
 */

__int64 __fastcall wil::ScopeExit<_lambda_1b609641648eb86c3598a6ff33eb6b4e_>(__int64 a1, _QWORD *a2)
{
  __int64 result; // rax

  *(_QWORD *)a1 = *a2;
  AgileGitPtr::AgileGitPtr((AgileGitPtr *)(a1 + 8), (const struct AgileGitPtr *)(a2 + 1));
  std::shared_ptr<BroadcastDVRActiveAppInfo>::shared_ptr<BroadcastDVRActiveAppInfo>(a1 + 16, a2 + 2);
  result = a1;
  *(_BYTE *)(a1 + 32) = 1;
  return result;
}
