/*
 * XREFs of ?OnApplicationActivatedForLaunch@CCortanaExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@J@Z @ 0x1800B5560
 * Callers:
 *     _lambda_1df17321159e7c6b23e8ffac5d202fb6_::operator() @ 0x18004DBA8 (_lambda_1df17321159e7c6b23e8ffac5d202fb6_--operator().c)
 * Callees:
 *     ?PostToUIThread@ExperienceManagerUtils@@YAJPEAUIUnknown@@PEAX_J@Z @ 0x18004F094 (-PostToUIThread@ExperienceManagerUtils@@YAJPEAUIUnknown@@PEAX_J@Z.c)
 *     ?OnApplicationActivatedForLaunch@ProcessPriorityClassBoostWithTimeout@@QEAAJJKU_FILETIME@@@Z @ 0x18005E760 (-OnApplicationActivatedForLaunch@ProcessPriorityClassBoostWithTimeout@@QEAAJJKU_FILETIME@@@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CCortanaExperienceManager::OnApplicationActivatedForLaunch(
        struct IUnknown *this,
        struct CSingleViewShellExperience *a2,
        int a3)
{
  void *v3; // rdi
  int v5; // eax
  unsigned int v6; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = (void *)a3;
  ProcessPriorityClassBoostWithTimeout::OnApplicationActivatedForLaunch(
    (ProcessPriorityClassBoostWithTimeout *)&this[80],
    a3,
    *((_DWORD *)a2 + 16),
    (struct _FILETIME)-300000000LL);
  v5 = ExperienceManagerUtils::PostToUIThread(0LL, this - 10, v3);
  v6 = v5;
  if ( v5 < 0 )
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x4B2,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
      (const char *)(unsigned int)v5);
  return v6;
}
