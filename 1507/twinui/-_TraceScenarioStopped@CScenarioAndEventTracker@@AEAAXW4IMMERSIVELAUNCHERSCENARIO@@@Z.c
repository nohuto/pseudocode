/*
 * XREFs of ?_TraceScenarioStopped@CScenarioAndEventTracker@@AEAAXW4IMMERSIVELAUNCHERSCENARIO@@@Z @ 0x18057AAF8
 * Callers:
 *     ?_TryStopScenarioImpl@CScenarioAndEventTracker@@AEAAXW4IMMERSIVELAUNCHERSCENARIO@@0@Z @ 0x180129FD8 (-_TryStopScenarioImpl@CScenarioAndEventTracker@@AEAAXW4IMMERSIVELAUNCHERSCENARIO@@0@Z.c)
 * Callees:
 *     TemplateEventDescriptor @ 0x18002B604 (TemplateEventDescriptor.c)
 *     Template_q @ 0x18002B618 (Template_q.c)
 *     Template_qq @ 0x1801029CC (Template_qq.c)
 *     Template_qz @ 0x18021461C (Template_qz.c)
 *     ?_OutputDebugPrintf@CScenarioAndEventTracker@@AEAAXPEBGZZ @ 0x180579BE0 (-_OutputDebugPrintf@CScenarioAndEventTracker@@AEAAXPEBGZZ.c)
 *     ?_TraceLauncherAppsHideStop@CScenarioAndEventTracker@@AEAAXXZ @ 0x180579D8C (-_TraceLauncherAppsHideStop@CScenarioAndEventTracker@@AEAAXXZ.c)
 *     ?_TraceLauncherAppsShowStop@CScenarioAndEventTracker@@AEAAXXZ @ 0x18057A20C (-_TraceLauncherAppsShowStop@CScenarioAndEventTracker@@AEAAXXZ.c)
 *     ?_TraceLauncherAppsStartViewEnterStop@CScenarioAndEventTracker@@AEAAXXZ @ 0x18057A260 (-_TraceLauncherAppsStartViewEnterStop@CScenarioAndEventTracker@@AEAAXXZ.c)
 *     ?_TraceLauncherAppsStartViewExitStop@CScenarioAndEventTracker@@AEAAXXZ @ 0x18057A300 (-_TraceLauncherAppsStartViewExitStop@CScenarioAndEventTracker@@AEAAXXZ.c)
 *     ?_TraceLauncherAppsViewChangeStop@CScenarioAndEventTracker@@AEAAXXZ @ 0x18057A5C0 (-_TraceLauncherAppsViewChangeStop@CScenarioAndEventTracker@@AEAAXXZ.c)
 *     ?_TraceLauncherDismissStop@CScenarioAndEventTracker@@AEAAXXZ @ 0x18057A7D0 (-_TraceLauncherDismissStop@CScenarioAndEventTracker@@AEAAXXZ.c)
 *     ?_TraceLauncherShowStop@CScenarioAndEventTracker@@AEAAXXZ @ 0x18057A96C (-_TraceLauncherShowStop@CScenarioAndEventTracker@@AEAAXXZ.c)
 */

void __fastcall CScenarioAndEventTracker::_TraceScenarioStopped(CScenarioAndEventTracker *a1, int a2)
{
  __int64 v2; // rbx
  __int64 v4; // rcx
  __int16 v5; // ax
  int v6; // ebx
  int v7; // ebx
  int v8; // ebx
  int v9; // ebx
  int v10; // ebx
  int v11; // ebx
  int v12; // ebx

  v2 = a2;
  CScenarioAndEventTracker::_OutputDebugPrintf(
    a1,
    L"CScenarioAndEventTracker: stopped scenario %s\n",
    (&CScenarioAndEventTracker::s_rgszScenarioName)[a2]);
  v5 = Microsoft_Windows_Immersive_ShellEnableBits;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
  {
    Template_qz(
      v4,
      &Launcher_Scenario_Stopped,
      v2,
      (const wchar_t *)(&CScenarioAndEventTracker::s_rgszScenarioName)[v2]);
    v5 = Microsoft_Windows_Immersive_ShellEnableBits;
  }
  if ( (int)v2 <= 8 )
  {
    if ( (_DWORD)v2 != 8 )
    {
      if ( (_DWORD)v2 )
      {
        v6 = v2 - 1;
        if ( v6 )
        {
          v7 = v6 - 1;
          if ( v7 )
          {
            v8 = v7 - 1;
            if ( v8 )
            {
              if ( v8 == 4 && v5 < 0 )
                Template_q(
                  Microsoft_Windows_Immersive_ShellHandle,
                  &PerfTrack_Launcher_Dismiss_Explicit_ToDesktop_Stop,
                  3);
            }
            else
            {
              CScenarioAndEventTracker::_TraceLauncherDismissStop(a1);
            }
          }
          else if ( v5 < 0 )
          {
            TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &PerfTrack_Launcher_OrientationChange_Stop);
          }
        }
        else
        {
          CScenarioAndEventTracker::_TraceLauncherShowStop(a1);
        }
      }
      else if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x400) != 0 )
      {
        Template_qq(
          Microsoft_Windows_Shell_CoreHandle,
          &PerfTrack_Launcher_Login_Stop,
          *(_DWORD *)(*((_QWORD *)a1 + 16) + 592LL),
          *(_DWORD *)(*((_QWORD *)a1 + 16) + 596LL));
      }
      return;
    }
LABEL_18:
    CScenarioAndEventTracker::_TraceLauncherAppsHideStop(a1);
    return;
  }
  v9 = v2 - 9;
  if ( !v9 )
  {
    CScenarioAndEventTracker::_TraceLauncherAppsShowStop(a1);
    return;
  }
  v10 = v9 - 1;
  if ( !v10 )
    goto LABEL_18;
  v11 = v10 - 1;
  if ( v11 )
  {
    v12 = v11 - 1;
    if ( v12 )
    {
      if ( v12 == 1 )
        CScenarioAndEventTracker::_TraceLauncherAppsStartViewExitStop(a1);
    }
    else
    {
      CScenarioAndEventTracker::_TraceLauncherAppsStartViewEnterStop(a1);
    }
  }
  else
  {
    CScenarioAndEventTracker::_TraceLauncherAppsViewChangeStop(a1);
  }
}
