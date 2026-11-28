/*
 * XREFs of ?OnApplicationActivatedForLaunch@CStartExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@J@Z @ 0x180069C60
 * Callers:
 *     _lambda_1df17321159e7c6b23e8ffac5d202fb6_::operator() @ 0x18004DBA8 (_lambda_1df17321159e7c6b23e8ffac5d202fb6_--operator().c)
 * Callees:
 *     ?PostToUIThread@ExperienceManagerUtils@@YAJPEAUIUnknown@@PEAXI_J@Z @ 0x18004F0C0 (-PostToUIThread@ExperienceManagerUtils@@YAJPEAUIUnknown@@PEAXI_J@Z.c)
 *     ?OnApplicationActivatedForLaunch@ProcessPriorityClassBoostWithTimeout@@QEAAJJKU_FILETIME@@@Z @ 0x18005E760 (-OnApplicationActivatedForLaunch@ProcessPriorityClassBoostWithTimeout@@QEAAJJKU_FILETIME@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801CCEF8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$InfraFailure@AEA_NAEAJ@StartMenuExperienceTelemetry@@SAXAEA_NAEAJ@Z @ 0x180251DA8 (--$InfraFailure@AEA_NAEAJ@StartMenuExperienceTelemetry@@SAXAEA_NAEAJ@Z.c)
 */

__int64 __fastcall CStartExperienceManager::OnApplicationActivatedForLaunch(
        CStartExperienceManager *this,
        struct CSingleViewShellExperience *a2,
        int a3)
{
  int v4; // eax
  int v5; // eax
  unsigned int v6; // ebx
  HWND ShellWindow; // rax
  int v9; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v11; // [rsp+40h] [rbp+18h] BYREF

  v11 = a3;
  ProcessPriorityClassBoostWithTimeout::OnApplicationActivatedForLaunch(
    (CStartExperienceManager *)((char *)this + 496),
    a3,
    *((_DWORD *)a2 + 16),
    (struct _FILETIME)-300000000LL);
  v4 = v11;
  if ( v11 == -2144927148 || v11 == -2147009295 )
  {
    StartMenuExperienceTelemetry::InfraFailure<bool &,long &>((char *)this + 538, &v11);
    if ( *((_BYTE *)this + 538) )
    {
      ShellWindow = GetShellWindow();
      PostMessageW(ShellWindow, 0x533u, 1uLL, 0LL);
    }
    v4 = v11;
  }
  v5 = ExperienceManagerUtils::PostToUIThread(0LL, (struct IUnknown *)this - 11, (void *)0x401, v4);
  v6 = v5;
  if ( v5 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2FE,
      (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\startexperiencemanager.cpp",
      (const char *)(unsigned int)v5,
      v9);
  return v6;
}
