/*
 * XREFs of ?_TraceLauncherDismissStop@CScenarioAndEventTracker@@AEAAXXZ @ 0x18057A7D0
 * Callers:
 *     ?_TraceScenarioStopped@CScenarioAndEventTracker@@AEAAXW4IMMERSIVELAUNCHERSCENARIO@@@Z @ 0x18057AAF8 (-_TraceScenarioStopped@CScenarioAndEventTracker@@AEAAXW4IMMERSIVELAUNCHERSCENARIO@@@Z.c)
 * Callees:
 *     Template_q @ 0x18002B618 (Template_q.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     Template_qzz @ 0x180214D18 (Template_qzz.c)
 *     ?GetFromLauncherDismissMethod@HowDismissed@Launcher_Dismiss_Explicit_ToDesktop_Stop@PerfTrackValues@@YA?AW4Value@123@W4IMMERSIVELAUNCHERDISMISSMETHOD@@@Z @ 0x180582CB8 (-GetFromLauncherDismissMethod@HowDismissed@Launcher_Dismiss_Explicit_ToDesktop_Stop@PerfTrackVal.c)
 */

void __fastcall CScenarioAndEventTracker::_TraceLauncherDismissStop(CScenarioAndEventTracker *this)
{
  int v2; // esi
  int v3; // eax
  int v4; // eax
  __int64 v5; // rcx
  int v6; // eax
  int v7; // eax
  int v8; // eax
  unsigned int v9; // eax
  int v10; // eax

  v2 = 5;
  if ( (*(unsigned int (__fastcall **)(_QWORD))(**((_QWORD **)this + 15) + 40LL))(*((_QWORD *)this + 15)) == 5 )
    v3 = 0;
  else
    v3 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 15) + 64LL))(*((_QWORD *)this + 15));
  if ( v3 )
  {
    if ( v3 == 1 )
    {
      v4 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 15) + 40LL))(*((_QWORD *)this + 15)) - 1;
      if ( v4 )
      {
        v6 = v4 - 1;
        if ( v6 )
        {
          v7 = v6 - 1;
          if ( v7 )
          {
            v8 = v7 - 1;
            if ( v8 )
            {
              if ( v8 != 2 )
                v2 = -1;
            }
            else
            {
              v2 = 3;
            }
          }
          else
          {
            v2 = 4;
          }
        }
        else
        {
          v2 = 2;
        }
      }
      else
      {
        v2 = 1;
      }
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x8000) != 0 )
        Template_qzz(
          v5,
          &PerfTrack_Launcher_Dismiss_Explicit_ToImmersiveMode_Stop,
          v2,
          (const wchar_t *)&pszStr1,
          (const wchar_t *)&pszStr1);
    }
  }
  else
  {
    v9 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 15) + 40LL))(*((_QWORD *)this + 15));
    v10 = PerfTrackValues::Launcher_Dismiss_Explicit_ToDesktop_Stop::HowDismissed::GetFromLauncherDismissMethod(v9);
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x8000) != 0 )
      Template_q(Microsoft_Windows_Immersive_ShellHandle, &PerfTrack_Launcher_Dismiss_Explicit_ToDesktop_Stop, v10);
  }
}
