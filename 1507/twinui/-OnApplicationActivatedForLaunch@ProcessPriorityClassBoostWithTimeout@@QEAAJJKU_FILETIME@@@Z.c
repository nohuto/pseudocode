/*
 * XREFs of ?OnApplicationActivatedForLaunch@ProcessPriorityClassBoostWithTimeout@@QEAAJJKU_FILETIME@@@Z @ 0x18005E760
 * Callers:
 *     ?OnApplicationActivatedForLaunch@CStartExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@J@Z @ 0x180069C60 (-OnApplicationActivatedForLaunch@CStartExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@J.c)
 *     ?OnApplicationActivatedForLaunch@CCortanaExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@J@Z @ 0x1800B5560 (-OnApplicationActivatedForLaunch@CCortanaExperienceManager@@MEAAJPEAVCSingleViewShellExperience@.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StartPriorityBoost@ProcessPriorityClassBoostWithTimeout@@QEAAJKU_FILETIME@@@Z @ 0x1800B7C7C (-StartPriorityBoost@ProcessPriorityClassBoostWithTimeout@@QEAAJKU_FILETIME@@@Z.c)
 */

__int64 __fastcall ProcessPriorityClassBoostWithTimeout::OnApplicationActivatedForLaunch(
        ProcessPriorityClassBoostWithTimeout *this,
        int a2,
        unsigned int a3,
        struct _FILETIME a4)
{
  int started; // eax
  unsigned int v5; // ebx
  int v7; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !_InterlockedExchange((volatile __int32 *)this + 6, 0) )
    return 0LL;
  if ( a2 < 0 )
    return 0LL;
  started = ProcessPriorityClassBoostWithTimeout::StartPriorityBoost(this, a3, a4);
  v5 = started;
  if ( started >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0x68,
    (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\processpriorityclassboost.cpp",
    (const char *)(unsigned int)started,
    v7);
  return v5;
}
