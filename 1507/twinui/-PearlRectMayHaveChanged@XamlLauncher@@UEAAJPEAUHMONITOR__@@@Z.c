/*
 * XREFs of ?PearlRectMayHaveChanged@XamlLauncher@@UEAAJPEAUHMONITOR__@@@Z @ 0x180067300
 * Callers:
 *     <none>
 * Callees:
 *     ?PearlRectMayHaveChanged@CCortanaExperienceManager@@UEAAJXZ @ 0x180019A90 (-PearlRectMayHaveChanged@CCortanaExperienceManager@@UEAAJXZ.c)
 *     ?GetCortanaVisibleMonitor@XamlLauncher@@UEAAJPEAPEAUHMONITOR__@@@Z @ 0x18001B140 (-GetCortanaVisibleMonitor@XamlLauncher@@UEAAJPEAPEAUHMONITOR__@@@Z.c)
 *     ?IsCortanaVisible@XamlLauncherState@@UEAA_NXZ @ 0x180068E00 (-IsCortanaVisible@XamlLauncherState@@UEAA_NXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall XamlLauncher::PearlRectMayHaveChanged(XamlLauncher *this, HMONITOR a2)
{
  bool (__fastcall *v4)(XamlLauncherState *__hidden); // rsi
  bool IsCortanaVisible; // al
  int CortanaVisibleMonitor; // eax
  unsigned int v8; // ebx
  CCortanaExperienceManager *v9; // rbx
  __int64 (__fastcall *v10)(CCortanaExperienceManager *); // rdi
  int v11; // eax
  unsigned __int64 v12; // r9
  __int64 v13; // rdx
  int v14; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  HMONITOR v16; // [rsp+30h] [rbp+8h] BYREF

  v4 = *(bool (__fastcall **)(XamlLauncherState *__hidden))(**((_QWORD **)this + 25) + 104LL);
  if ( v4 == XamlLauncherState::IsCortanaVisible )
    IsCortanaVisible = XamlLauncherState::IsCortanaVisible(*((XamlLauncherState **)this + 25));
  else
    IsCortanaVisible = v4(*((XamlLauncherState **)this + 25));
  if ( !IsCortanaVisible )
    return 0LL;
  CortanaVisibleMonitor = XamlLauncher::GetCortanaVisibleMonitor((XamlLauncher *)((char *)this + 32), &v16);
  v8 = CortanaVisibleMonitor;
  if ( CortanaVisibleMonitor < 0 )
  {
    v12 = (unsigned int)CortanaVisibleMonitor;
    v13 = 325LL;
  }
  else
  {
    if ( a2 != v16 )
      return 0LL;
    v9 = (CCortanaExperienceManager *)*((_QWORD *)this + 8);
    v10 = *(__int64 (__fastcall **)(CCortanaExperienceManager *))(*(_QWORD *)v9 + 136LL);
    v11 = v10 == CCortanaExperienceManager::PearlRectMayHaveChanged
        ? CCortanaExperienceManager::PearlRectMayHaveChanged(v9)
        : v10(v9);
    v8 = v11;
    if ( v11 >= 0 )
      return 0LL;
    v12 = (unsigned int)v11;
    v13 = 328LL;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v13,
    (unsigned int)"shell\\twinui\\launcher\\valance\\lib\\xamllauncher.cpp",
    (const char *)v12,
    v14);
  return v8;
}
