/*
 * XREFs of ?OnMessage@CSoftLandingExperienceManager@@UEAAJI_K_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?OnTargetedMessage@CSoftLandingExperienceManager@@AEAAJW4TargetedMessageKind@1@G@Z
 */

__int64 __fastcall CSoftLandingExperienceManager::OnMessage(
        CSoftLandingExperienceManager *this,
        int a2,
        CSoftLandingExperienceManager *a3,
        unsigned __int16 a4)
{
  CSoftLandingExperienceManager *v5; // rcx
  int v6; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !a2 )
  {
    v5 = (CSoftLandingExperienceManager *)((char *)this - 56);
    if ( a3 == v5 )
    {
      v6 = CSoftLandingExperienceManager::OnTargetedMessage(v5, a4);
      if ( v6 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          507LL,
          (__int64)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
          (const char *)(unsigned int)v6);
      }
    }
  }
  return 0LL;
}
