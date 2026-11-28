/*
 * XREFs of wil::details::ScopeExitFn__lambda_7b39aea4d97b7faac20f76b6dcf44a92___::_ScopeExitFn__lambda_7b39aea4d97b7faac20f76b6dcf44a92___ @ 0x1803A0F20
 * Callers:
 *     ?_LaunchCloudExperienceHostModalForCredentialReset@@YAJPEAUIHostAppManager@@PEBGK_N@Z @ 0x1803A3EE0 (-_LaunchCloudExperienceHostModalForCredentialReset@@YAJPEAUIHostAppManager@@PEBGK_N@Z.c)
 *     __LaunchCloudExperienceHostModalForCredentialReset_::_1_::dtor$0 @ 0x1803CA92D (__LaunchCloudExperienceHostModalForCredentialReset_--_1_--dtor$0.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002E034 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x11B,
        (int)"shell\\lib\\cloudexperiencehostappmanager\\appmanager.cpp",
        (const char *)(unsigned int)v1);
  }
}
