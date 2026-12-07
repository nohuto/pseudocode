/*
 * XREFs of ?OnApplicationActivatedForLaunch@CStartExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$InfraFailure@AEA_NAEAJ@StartMenuExperienceTelemetry@@SAXAEA_NAEAJ@Z
 *     ?PostToUIThread@ExperienceManagerUtils@@YAJPEAUIUnknown@@PEAXI_J@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     MicrosoftTelemetryAssertTriggeredArgs
 */

__int64 __fastcall CStartExperienceManager::OnApplicationActivatedForLaunch(
        CStartExperienceManager *this,
        struct CSingleViewShellExperience *a2,
        signed int a3)
{
  __int64 v3; // rdi
  HWND ShellWindow; // rax
  int v6; // eax
  unsigned int v7; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v10; // [rsp+40h] [rbp+18h] BYREF

  v10 = a3;
  v3 = a3;
  if ( a3 == -2144927148 || a3 == -2147009295 )
  {
    MicrosoftTelemetryAssertTriggeredArgs((__int64)this, a3);
    StartMenuExperienceTelemetry::InfraFailure<bool &,long &>((unsigned __int8 *)this + 673, &v10);
    if ( *((_BYTE *)this + 673) )
    {
      ShellWindow = GetShellWindow();
      PostMessageW(ShellWindow, 0x533u, 1uLL, 0LL);
    }
  }
  v6 = ExperienceManagerUtils::PostToUIThread(0LL, (struct IUnknown *)this - 12, (void *)0x401, v3);
  v7 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      876LL,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\startexperiencemanager.cpp",
      (const char *)(unsigned int)v6);
  }
  return v7;
}
