/*
 * XREFs of ??$ScopeExit@V_lambda_ae760516c443938e8619973f80323903_@@@wil@@YA?AV?$ScopeExitFn@V_lambda_ae760516c443938e8619973f80323903_@@@details@0@$$QEAV_lambda_ae760516c443938e8619973f80323903_@@@Z @ 0x18015FACC
 * Callers:
 *     _lambda_7493af22f98de2f84c3c9f8a294e09ac_::operator() @ 0x1804F2E6C (_lambda_7493af22f98de2f84c3c9f8a294e09ac_--operator().c)
 * Callees:
 *     <none>
 */

__int64 __fastcall wil::ScopeExit<_lambda_ae760516c443938e8619973f80323903_>(__int64 a1, _WORD *a2)
{
  __int64 result; // rax

  *(_WORD *)a1 = *a2;
  result = a1;
  *(_BYTE *)(a1 + 2) = 1;
  return result;
}
