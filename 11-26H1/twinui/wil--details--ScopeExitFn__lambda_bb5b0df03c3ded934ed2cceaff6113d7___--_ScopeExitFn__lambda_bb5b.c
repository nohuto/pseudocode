/*
 * XREFs of wil::details::ScopeExitFn__lambda_bb5b0df03c3ded934ed2cceaff6113d7___::_ScopeExitFn__lambda_bb5b0df03c3ded934ed2cceaff6113d7___ @ 0x1803A0F68
 * Callers:
 *     __LaunchCloudExperienceHostModal_::_1_::dtor$0 @ 0x1803CA91B (__LaunchCloudExperienceHostModal_--_1_--dtor$0.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002E034 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$CoreEvent1@AEAY0CL@$$CBDAEAY0CF@$$CBG@CloudExperienceHostCoreTelemetry@@SAXAEAY0CL@$$CBDAEAY0CF@$$CBG@Z @ 0x1803A0088 (--$CoreEvent1@AEAY0CL@$$CBDAEAY0CF@$$CBG@CloudExperienceHostCoreTelemetry@@SAXAEAY0CL@$$CBDAEAY0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall wil::details::ScopeExitFn__lambda_bb5b0df03c3ded934ed2cceaff6113d7___::_ScopeExitFn__lambda_bb5b0df03c3ded934ed2cceaff6113d7___(
        _QWORD *a1,
        __int64 a2)
{
  int v3; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *((_BYTE *)a1 + 8) )
  {
    *((_BYTE *)a1 + 8) = 0;
    CloudExperienceHostCoreTelemetry::CoreEvent1<char const (&)[43],unsigned short const (&)[37]>((const WCHAR *)a1, a2);
    v3 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 32LL))(*a1);
    if ( v3 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x109,
        (int)"shell\\lib\\cloudexperiencehostappmanager\\appmanager.cpp",
        (const char *)(unsigned int)v3);
  }
}
