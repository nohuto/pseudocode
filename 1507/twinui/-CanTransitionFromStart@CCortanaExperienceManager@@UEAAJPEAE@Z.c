/*
 * XREFs of ?CanTransitionFromStart@CCortanaExperienceManager@@UEAAJPEAE@Z @ 0x18024ED10
 * Callers:
 *     <none>
 * Callees:
 *     ?ScaleByPerMonitorDPI@ExperienceManagerUtils@@YAHHPEAUHMONITOR__@@@Z @ 0x180062D28 (-ScaleByPerMonitorDPI@ExperienceManagerUtils@@YAHHPEAUHMONITOR__@@@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?GetStartSize@CCortanaExperienceManager@@AEAAJPEAUSize@Foundation@Windows@@@Z @ 0x1801B7E3C (-GetStartSize@CCortanaExperienceManager@@AEAAJPEAUSize@Foundation@Windows@@@Z.c)
 *     ?GetImmersiveLauncherMonitorInformation@CCortanaExperienceManager@@AEAAJPEAPEAUHMONITOR__@@PEAUtagRECT@@11PEAW4EDGEUI_TRAYSTUCKPLACE@@PEA_N@Z @ 0x18024F25C (-GetImmersiveLauncherMonitorInformation@CCortanaExperienceManager@@AEAAJPEAPEAUHMONITOR__@@PEAUt.c)
 */

__int64 __fastcall CCortanaExperienceManager::CanTransitionFromStart(
        CCortanaExperienceManager *this,
        unsigned __int8 *a2)
{
  int ImmersiveLauncherMonitorInformation; // eax
  HMONITOR v5; // r8
  unsigned int v6; // ebx
  __int64 v7; // rdx
  __int64 v9; // rcx
  int v10; // eax
  int v11; // esi
  HMONITOR v12; // r8
  int v13; // eax
  bool v14; // [rsp+40h] [rbp-19h] BYREF
  float v15[2]; // [rsp+48h] [rbp-11h] BYREF
  HMONITOR v16; // [rsp+50h] [rbp-9h] BYREF
  _BYTE v17[8]; // [rsp+58h] [rbp-1h] BYREF
  struct tagRECT v18; // [rsp+60h] [rbp+7h] BYREF
  struct tagRECT v19; // [rsp+70h] [rbp+17h] BYREF
  struct tagRECT v20; // [rsp+80h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]

  *a2 = 1;
  ImmersiveLauncherMonitorInformation = CCortanaExperienceManager::GetImmersiveLauncherMonitorInformation(
                                          this,
                                          &v16,
                                          &v18,
                                          &v19,
                                          &v20,
                                          (enum EDGEUI_TRAYSTUCKPLACE *)v17,
                                          &v14);
  v6 = ImmersiveLauncherMonitorInformation;
  if ( ImmersiveLauncherMonitorInformation < 0 )
  {
    v7 = 602LL;
LABEL_3:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v7,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
      (const char *)(unsigned int)ImmersiveLauncherMonitorInformation);
    return v6;
  }
  v9 = 320LL;
  if ( v18.right - v18.left >= 1196 )
    v9 = 344LL;
  v10 = ExperienceManagerUtils::ScaleByPerMonitorDPI((ExperienceManagerUtils *)v9, (__int64)v16, v5);
  v11 = v10 + v20.right - v20.left;
  ImmersiveLauncherMonitorInformation = CCortanaExperienceManager::GetStartSize(
                                          this,
                                          (struct Windows::Foundation::Size *)v15);
  v6 = ImmersiveLauncherMonitorInformation;
  if ( ImmersiveLauncherMonitorInformation < 0 )
  {
    v7 = 606LL;
    goto LABEL_3;
  }
  v13 = ExperienceManagerUtils::ScaleByPerMonitorDPI((ExperienceManagerUtils *)0x1E0, (__int64)v16, v12);
  if ( (float)v13 > v15[1] || (float)v11 > v15[0] )
    *a2 = 0;
  return 0LL;
}
