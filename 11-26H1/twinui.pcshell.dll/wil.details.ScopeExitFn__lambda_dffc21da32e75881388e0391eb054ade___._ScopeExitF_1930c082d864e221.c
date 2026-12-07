/*
 * XREFs of wil::details::ScopeExitFn__lambda_dffc21da32e75881388e0391eb054ade___::_ScopeExitFn__lambda_dffc21da32e75881388e0391eb054ade___
 * Callers:
 *     ?AppViewSwitchRequested@WindowEventDispatcher@@UEAAJPEAUIAppViewSwitchRequestedEventArgs@WindowManagement@ApplicationModel@Internal@Windows@@@Z
 *     _WindowEventDispatcher::AppViewSwitchRequested_::_1_::dtor$4
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall wil::details::ScopeExitFn__lambda_dffc21da32e75881388e0391eb054ade___::_ScopeExitFn__lambda_dffc21da32e75881388e0391eb054ade___(
        _BYTE *a1)
{
  int v1; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a1[8] )
  {
    a1[8] = 0;
    v1 = (*(__int64 (__fastcall **)(_QWORD, __int64))(***(_QWORD ***)a1 + 24LL))(**(_QWORD **)a1, 2147500037LL);
    if ( v1 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1106LL,
        (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\windoweventdispatcher.cpp",
        (const char *)(unsigned int)v1);
    }
  }
}
