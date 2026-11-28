/*
 * XREFs of ?GetImmersiveLauncherMonitor@CCortanaExperienceManager@@AEAAJPEAPEAUHMONITOR__@@@Z @ 0x180019898
 * Callers:
 *     ?PositionAlongsideStart@CCortanaExperienceManager@@AEAAJXZ @ 0x18001A69C (-PositionAlongsideStart@CCortanaExperienceManager@@AEAAJXZ.c)
 *     ?GetImmersiveLauncherMonitorInformation@CCortanaExperienceManager@@AEAAJPEAPEAUHMONITOR__@@PEAUtagRECT@@11PEAW4EDGEUI_TRAYSTUCKPLACE@@PEA_N@Z @ 0x18024F25C (-GetImmersiveLauncherMonitorInformation@CCortanaExperienceManager@@AEAAJPEAPEAUHMONITOR__@@PEAUt.c)
 * Callees:
 *     ?EnsureImmersiveShell@CCortanaExperienceManager@@AEAAJXZ @ 0x1800479CC (-EnsureImmersiveShell@CCortanaExperienceManager@@AEAAJXZ.c)
 *     ?InternalRelease@?$ComPtr@UIImmersiveLauncher@@@WRL@Microsoft@@IEAAKXZ @ 0x180062050 (-InternalRelease@-$ComPtr@UIImmersiveLauncher@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetMonitor@XamlLauncher@@UEAAJPEAPEAUIImmersiveMonitor@@@Z @ 0x180067450 (-GetMonitor@XamlLauncher@@UEAAJPEAPEAUIImmersiveMonitor@@@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CCortanaExperienceManager::GetImmersiveLauncherMonitor(
        CCortanaExperienceManager *this,
        HMONITOR *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdi
  int v7; // eax
  XamlLauncher *v8; // rbx
  int (*v9)(XamlLauncher *__hidden, struct IImmersiveMonitor **); // rdi
  int Monitor; // eax
  int v11; // eax
  unsigned __int64 v13; // r9
  __int64 v14; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  struct IImmersiveMonitor *v16; // [rsp+50h] [rbp+18h] BYREF
  XamlLauncher *v17; // [rsp+58h] [rbp+20h] BYREF

  v4 = CCortanaExperienceManager::EnsureImmersiveShell(this);
  v5 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x6D4,
      (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
      (const char *)(unsigned int)v4,
      -2);
    return v5;
  }
  v17 = 0LL;
  v6 = *((_QWORD *)this + 77);
  Microsoft::WRL::ComPtr<IImmersiveLauncher>::InternalRelease(&v17);
  v7 = (*(__int64 (__fastcall **)(__int64, SID *, GUID *, XamlLauncher **))(*(_QWORD *)v6 + 24LL))(
         v6,
         &SID_ImmersiveLauncher,
         &GUID_93f91f5a_a4ca_4205_9beb_ce4d17c708f9,
         &v17);
  v5 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x6D6,
      (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
      (const char *)(unsigned int)v7,
      -2);
    goto LABEL_9;
  }
  v16 = 0LL;
  v8 = v17;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
  v9 = *(int (**)(XamlLauncher *__hidden, struct IImmersiveMonitor **))(*(_QWORD *)v8 + 152LL);
  if ( v9 == XamlLauncher::GetMonitor )
    Monitor = XamlLauncher::GetMonitor(v8, &v16);
  else
    Monitor = ((__int64 (__fastcall *)(XamlLauncher *, struct IImmersiveMonitor **))v9)(v8, &v16);
  v5 = Monitor;
  if ( Monitor < 0 )
  {
    v13 = (unsigned int)Monitor;
    v14 = 1752LL;
LABEL_16:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v14,
      (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
      (const char *)v13,
      -2);
    goto LABEL_8;
  }
  v11 = (*(__int64 (__fastcall **)(struct IImmersiveMonitor *, HMONITOR *))(*(_QWORD *)v16 + 40LL))(v16, a2);
  v5 = v11;
  if ( v11 < 0 )
  {
    v13 = (unsigned int)v11;
    v14 = 1753LL;
    goto LABEL_16;
  }
  v5 = 0;
LABEL_8:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
LABEL_9:
  Microsoft::WRL::ComPtr<IImmersiveLauncher>::InternalRelease(&v17);
  return v5;
}
