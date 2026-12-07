/*
 * XREFs of wil::details::ScopeExitFn__lambda_7b39aea4d97b7faac20f76b6dcf44a92___::_ScopeExitFn__lambda_7b39aea4d97b7faac20f76b6dcf44a92___
 * Callers:
 *     ?_LaunchCloudExperienceHostModalForCredentialReset@@YAJPEAUIHostAppManager@@PEBGK_N@Z
 *     __LaunchCloudExperienceHostModalForCredentialReset_::_1_::dtor$0
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall wil::details::ScopeExitFn__lambda_7b39aea4d97b7faac20f76b6dcf44a92___::_ScopeExitFn__lambda_7b39aea4d97b7faac20f76b6dcf44a92___(
        _BYTE *a1)
{
  int v1; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a1[8] )
  {
    a1[8] = 0;
    v1 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)a1 + 32LL))(*(_QWORD *)a1);
    if ( v1 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        283LL,
        (__int64)"shell\\lib\\cloudexperiencehostappmanager\\appmanager.cpp",
        (const char *)(unsigned int)v1);
    }
  }
}
