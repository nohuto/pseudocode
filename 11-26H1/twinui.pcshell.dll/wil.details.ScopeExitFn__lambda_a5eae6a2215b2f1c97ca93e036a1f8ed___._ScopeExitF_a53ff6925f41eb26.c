/*
 * XREFs of wil::details::ScopeExitFn__lambda_a5eae6a2215b2f1c97ca93e036a1f8ed___::_ScopeExitFn__lambda_a5eae6a2215b2f1c97ca93e036a1f8ed___
 * Callers:
 *     ?RecoverViews@WindowEventDispatcher@@UEAAJUEventRegistrationToken@@PEAPEAUIObjectArray@@@Z
 *     _WindowEventDispatcher::RecoverViews_::_1_::dtor$5
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall wil::details::ScopeExitFn__lambda_a5eae6a2215b2f1c97ca93e036a1f8ed___::_ScopeExitFn__lambda_a5eae6a2215b2f1c97ca93e036a1f8ed___(
        _BYTE *a1)
{
  int v1; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a1[8] )
  {
    a1[8] = 0;
    v1 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(***(_QWORD ***)a1 + 344LL))(**(_QWORD **)a1, 0LL);
    if ( v1 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1969LL,
        (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\windoweventdispatcher.cpp",
        (const char *)(unsigned int)v1);
    }
  }
}
