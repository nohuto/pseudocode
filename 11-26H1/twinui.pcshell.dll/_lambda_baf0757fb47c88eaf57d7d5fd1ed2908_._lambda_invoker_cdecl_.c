/*
 * XREFs of _lambda_baf0757fb47c88eaf57d7d5fd1ed2908_::_lambda_invoker_cdecl_
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?PostTargetedMessage@CActionCenterExperienceManager@@CAJPEAXW4TargetedMessageKind@1@G@Z
 */

void __fastcall lambda_baf0757fb47c88eaf57d7d5fd1ed2908_::_lambda_invoker_cdecl_(__int64 a1, struct IUnknown *a2)
{
  int v2; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = CActionCenterExperienceManager::PostTargetedMessage(a2, 1u);
  if ( v2 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      952LL,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\actioncenterexperiencemanager.cpp",
      (const char *)(unsigned int)v2);
  }
}
