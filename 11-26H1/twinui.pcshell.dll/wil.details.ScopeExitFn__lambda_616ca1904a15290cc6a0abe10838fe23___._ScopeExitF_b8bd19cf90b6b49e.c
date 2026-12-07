/*
 * XREFs of wil::details::ScopeExitFn__lambda_616ca1904a15290cc6a0abe10838fe23___::_ScopeExitFn__lambda_616ca1904a15290cc6a0abe10838fe23___
 * Callers:
 *     ?AppViewActivationShowRequested@WindowEventDispatcher@@UEAAJPEAUIAppViewActivationShowRequestedEventArgs@WindowManagement@ApplicationModel@Internal@Windows@@@Z
 *     _WindowEventDispatcher::AppViewActivationShowRequested_::_1_::dtor$6
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall wil::details::ScopeExitFn__lambda_616ca1904a15290cc6a0abe10838fe23___::_ScopeExitFn__lambda_616ca1904a15290cc6a0abe10838fe23___(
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
        919LL,
        (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\windoweventdispatcher.cpp",
        (const char *)(unsigned int)v1);
    }
  }
}
