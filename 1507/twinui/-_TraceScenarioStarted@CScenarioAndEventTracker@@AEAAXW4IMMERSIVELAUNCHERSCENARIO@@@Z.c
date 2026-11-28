/*
 * XREFs of ?_TraceScenarioStarted@CScenarioAndEventTracker@@AEAAXW4IMMERSIVELAUNCHERSCENARIO@@@Z @ 0x18057A9C4
 * Callers:
 *     ?_StartScenarioImpl@CScenarioAndEventTracker@@AEAAXW4IMMERSIVELAUNCHERSCENARIO@@0W4ALREADYSTARTEDACTION@@@Z @ 0x180579C7C (-_StartScenarioImpl@CScenarioAndEventTracker@@AEAAXW4IMMERSIVELAUNCHERSCENARIO@@0W4ALREADYSTARTE.c)
 * Callees:
 *     TemplateEventDescriptor @ 0x18002B604 (TemplateEventDescriptor.c)
 *     Template_qz @ 0x18021461C (Template_qz.c)
 *     ?_OutputDebugPrintf@CScenarioAndEventTracker@@AEAAXPEBGZZ @ 0x180579BE0 (-_OutputDebugPrintf@CScenarioAndEventTracker@@AEAAXPEBGZZ.c)
 *     ?_TraceLauncherAppsShowStart@CScenarioAndEventTracker@@AEAAXXZ @ 0x18057A1B8 (-_TraceLauncherAppsShowStart@CScenarioAndEventTracker@@AEAAXXZ.c)
 *     ?_TraceLauncherAppsViewChangeStart@CScenarioAndEventTracker@@AEAAXXZ @ 0x18057A3EC (-_TraceLauncherAppsViewChangeStart@CScenarioAndEventTracker@@AEAAXXZ.c)
 *     ?_TraceLauncherDismissStart@CScenarioAndEventTracker@@AEAAXXZ @ 0x18057A75C (-_TraceLauncherDismissStart@CScenarioAndEventTracker@@AEAAXXZ.c)
 *     ?_TraceLauncherShowStart@CScenarioAndEventTracker@@AEAAXXZ @ 0x18057A914 (-_TraceLauncherShowStart@CScenarioAndEventTracker@@AEAAXXZ.c)
 */

void __fastcall CScenarioAndEventTracker::_TraceScenarioStarted(CScenarioAndEventTracker *a1, int a2)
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
  int v13; // ebx
  const EVENT_DESCRIPTOR *v14; // rdx

  v2 = a2;
  CScenarioAndEventTracker::_OutputDebugPrintf(
    a1,
    L"CScenarioAndEventTracker: started scenario %s\n",
    (&CScenarioAndEventTracker::s_rgszScenarioName)[a2]);
  v5 = Microsoft_Windows_Immersive_ShellEnableBits;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
  {
    Template_qz(
      v4,
      &Launcher_Scenario_Started,
      v2,
      (const wchar_t *)(&CScenarioAndEventTracker::s_rgszScenarioName)[v2]);
    v5 = Microsoft_Windows_Immersive_ShellEnableBits;
  }
  v6 = v2 - 1;
  if ( v6 )
  {
    v7 = v6 - 1;
    if ( v7 )
    {
      v8 = v7 - 1;
      if ( v8 )
      {
        v9 = v8 - 4;
        if ( v9 )
        {
          v10 = v9 - 1;
          if ( !v10 )
            goto LABEL_17;
          v11 = v10 - 1;
          if ( !v11 )
          {
            CScenarioAndEventTracker::_TraceLauncherAppsShowStart(a1);
            return;
          }
          v12 = v11 - 1;
          if ( !v12 )
          {
LABEL_17:
            if ( (v5 & 1) == 0 )
              return;
            v14 = (const EVENT_DESCRIPTOR *)&Launcher_Apps_Hide_Start;
            goto LABEL_19;
          }
          v13 = v12 - 1;
          if ( !v13 )
          {
            CScenarioAndEventTracker::_TraceLauncherAppsViewChangeStart(a1);
            return;
          }
          if ( v13 == 1 && *(_DWORD *)(*((_QWORD *)a1 + 16) + 600LL) == 1 && v5 < 0 )
          {
            v14 = (const EVENT_DESCRIPTOR *)&PerfTrack_DesktopToLauncherTransition_Start;
LABEL_19:
            TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, v14);
          }
        }
        else if ( v5 < 0 )
        {
          v14 = (const EVENT_DESCRIPTOR *)&PerfTrack_Launcher_Dismiss_Explicit_ToDesktop_Start;
          goto LABEL_19;
        }
      }
      else
      {
        CScenarioAndEventTracker::_TraceLauncherDismissStart(a1);
      }
    }
    else if ( v5 < 0 )
    {
      v14 = (const EVENT_DESCRIPTOR *)&PerfTrack_Launcher_OrientationChange_Start;
      goto LABEL_19;
    }
  }
  else
  {
    CScenarioAndEventTracker::_TraceLauncherShowStart(a1);
  }
}
