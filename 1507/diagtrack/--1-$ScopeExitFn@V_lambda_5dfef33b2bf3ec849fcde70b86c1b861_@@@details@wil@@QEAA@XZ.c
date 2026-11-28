/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_5dfef33b2bf3ec849fcde70b86c1b861_@@@details@wil@@QEAA@XZ @ 0x180031F38
 * Callers:
 *     _Microsoft::Diagnostics::CEscalationEngine::WorkerCallback_::_1_::dtor$2 @ 0x1800E159F (_Microsoft--Diagnostics--CEscalationEngine--WorkerCallback_--_1_--dtor$2.c)
 * Callees:
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180032700 (-_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

void __fastcall wil::details::ScopeExitFn<_lambda_5dfef33b2bf3ec849fcde70b86c1b861_>::~ScopeExitFn<_lambda_5dfef33b2bf3ec849fcde70b86c1b861_>(
        __int64 a1)
{
  const char *v1; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *(_BYTE *)(a1 + 1) )
  {
    *(_BYTE *)(a1 + 1) = 0;
    if ( !RevertToSelf() )
    {
      wil::details::in1diag3::_FailFast_GetLastError(
        retaddr,
        (void *)0x11A,
        (unsigned int)"base\\diagnosis\\diagtrack\\engine\\escalationengine.cpp",
        v1);
      JUMPOUT(0x180031F6BLL);
    }
  }
}
