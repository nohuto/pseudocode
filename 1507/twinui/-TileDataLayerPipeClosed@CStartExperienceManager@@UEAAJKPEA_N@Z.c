/*
 * XREFs of ?TileDataLayerPipeClosed@CStartExperienceManager@@UEAAJKPEA_N@Z @ 0x180253A40
 * Callers:
 *     <none>
 * Callees:
 *     TemplateEventDescriptor @ 0x18002B604 (TemplateEventDescriptor.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Stop@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXJ@Z @ 0x18006BAB0 (-Stop@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXJ@Z.c)
 *     ?WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@Z @ 0x180071C24 (-WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801CC56C (-Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ??$Start@$$$V@TDLPipeClosed@StartMenuExperienceTelemetry@@SA?AV01@XZ @ 0x180251FEC (--$Start@$$$V@TDLPipeClosed@StartMenuExperienceTelemetry@@SA-AV01@XZ.c)
 *     ??1TDLPipeClosed@StartMenuExperienceTelemetry@@QEAA@XZ @ 0x1802527A4 (--1TDLPipeClosed@StartMenuExperienceTelemetry@@QEAA@XZ.c)
 *     ?KillingExperienceHost@TDLPipeClosed@StartMenuExperienceTelemetry@@QEAAXXZ @ 0x180252A1C (-KillingExperienceHost@TDLPipeClosed@StartMenuExperienceTelemetry@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CStartExperienceManager::TileDataLayerPipeClosed(CStartExperienceManager *this, int a2, bool *a3)
{
  struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *v6; // rdx
  ExperienceManagerUtils *v7; // rcx
  unsigned int LastErrorPreRelease; // ebx
  HWND v9; // rax
  const char *v10; // r9
  bool v11; // al
  DWORD dwProcessId; // [rsp+20h] [rbp-168h] BYREF
  __int64 v14; // [rsp+28h] [rbp-160h]
  volatile signed __int32 *v15[40]; // [rsp+30h] [rbp-158h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+0h]

  v14 = -2LL;
  StartMenuExperienceTelemetry::TDLPipeClosed::Start<>((StartMenuExperienceTelemetry::TDLPipeClosed *)v15, a2);
  v7 = (ExperienceManagerUtils *)*((_QWORD *)this + 35);
  LastErrorPreRelease = 0;
  if ( v7 )
  {
    v9 = (HWND)ExperienceManagerUtils::WindowFromViewWrapper(v7, v6);
    if ( GetWindowThreadProcessId(v9, &dwProcessId) )
    {
      v11 = dwProcessId == a2;
      *a3 = dwProcessId == a2;
      if ( v11 )
      {
        StartMenuExperienceTelemetry::TDLPipeClosed::KillingExperienceHost((StartMenuExperienceTelemetry::TDLPipeClosed *)v15);
        if ( (Microsoft_Windows_Immersive_ShellEnableBits & 2) != 0 )
          TemplateEventDescriptor(
            Microsoft_Windows_Immersive_ShellHandle,
            &ExperienceManager_ShellExperienceHost_Killed);
      }
      wil::ActivityBase<1,35184372088832,5>::Stop((__int64)v15, 0);
    }
    else
    {
      LastErrorPreRelease = wil::details::in1diag3::Return_GetLastErrorPreRelease(
                              retaddr,
                              (void *)0x12D,
                              (__int64)"shell\\twinui\\experiencemanagers\\lib\\startexperiencemanager.cpp",
                              v10);
    }
  }
  else
  {
    LastErrorPreRelease = -2147023728;
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x128,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\startexperiencemanager.cpp",
      (const char *)0x80070490LL);
  }
  StartMenuExperienceTelemetry::TDLPipeClosed::~TDLPipeClosed(v15);
  return LastErrorPreRelease;
}
