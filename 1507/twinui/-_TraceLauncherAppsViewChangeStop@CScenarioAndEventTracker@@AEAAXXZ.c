/*
 * XREFs of ?_TraceLauncherAppsViewChangeStop@CScenarioAndEventTracker@@AEAAXXZ @ 0x18057A5C0
 * Callers:
 *     ?_TraceScenarioStopped@CScenarioAndEventTracker@@AEAAXW4IMMERSIVELAUNCHERSCENARIO@@@Z @ 0x18057AAF8 (-_TraceScenarioStopped@CScenarioAndEventTracker@@AEAAXW4IMMERSIVELAUNCHERSCENARIO@@@Z.c)
 * Callees:
 *     TemplateEventDescriptor @ 0x18002B604 (TemplateEventDescriptor.c)
 *     Template_qq @ 0x1801029CC (Template_qq.c)
 */

void __fastcall CScenarioAndEventTracker::_TraceLauncherAppsViewChangeStop(CScenarioAndEventTracker *this)
{
  __int16 v1; // ax
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // rcx
  int v6; // r9d
  int v7; // r8d
  const EVENT_DESCRIPTOR *v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // rax

  v1 = Microsoft_Windows_Immersive_ShellEnableBits;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
  {
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &Launcher_Apps_ViewChange_Stop);
    v1 = Microsoft_Windows_Immersive_ShellEnableBits;
  }
  v3 = *((_QWORD *)this + 16);
  v4 = *(_QWORD *)(v3 + 660) - *(_QWORD *)&VIEW_GUID_ALLAPPS.Data1;
  if ( !v4 )
    v4 = *(_QWORD *)(v3 + 668) - *(_QWORD *)VIEW_GUID_ALLAPPS.Data4;
  if ( !v4 )
  {
    v5 = *(_QWORD *)(v3 + 644) - *(_QWORD *)&VIEW_GUID_START.Data1;
    if ( !v5 )
      v5 = *(_QWORD *)(v3 + 652) - *(_QWORD *)VIEW_GUID_START.Data4;
    if ( !v5 )
    {
      if ( (v1 & 0x8000) == 0 )
        goto LABEL_17;
      v6 = *(_DWORD *)(v3 + 596);
      v7 = *(_DWORD *)(v3 + 592);
      v8 = (const EVENT_DESCRIPTOR *)&PerfTrack_Launcher_Apps_SwitchToAllAppsViewFromStart_Stop;
      goto LABEL_16;
    }
    v9 = *(_QWORD *)(v3 + 644) - *(_QWORD *)&VIEW_GUID_SEARCHRESULTS.Data1;
    if ( !v9 )
      v9 = *(_QWORD *)(v3 + 652) - *(_QWORD *)VIEW_GUID_SEARCHRESULTS.Data4;
    if ( !v9 && v1 < 0 )
    {
      v6 = *(_DWORD *)(v3 + 596);
      v7 = *(_DWORD *)(v3 + 592);
      v8 = (const EVENT_DESCRIPTOR *)&PerfTrack_Launcher_Apps_SwitchToAllAppsViewFromSearch_Stop;
LABEL_16:
      Template_qq(Microsoft_Windows_Immersive_ShellHandle, v8, v7, v6);
      v1 = Microsoft_Windows_Immersive_ShellEnableBits;
    }
  }
LABEL_17:
  v10 = *((_QWORD *)this + 16);
  if ( *(_BYTE *)v10 )
  {
    v11 = *(_QWORD *)(v10 + 660) - *(_QWORD *)&VIEW_GUID_START.Data1;
    if ( !v11 )
      v11 = *(_QWORD *)(v10 + 668) - *(_QWORD *)VIEW_GUID_START.Data4;
    if ( !v11 )
    {
      v12 = *(_QWORD *)(v10 + 644) - *(_QWORD *)&VIEW_GUID_ALLAPPS.Data1;
      if ( !v12 )
        v12 = *(_QWORD *)(v10 + 652) - *(_QWORD *)VIEW_GUID_ALLAPPS.Data4;
      if ( !v12 && v1 < 0 )
        TemplateEventDescriptor(
          Microsoft_Windows_Immersive_ShellHandle,
          &PerfTrack_Launcher_Apps_SwitchToStartViewFromAllAppsView_Stop);
    }
  }
  v13 = *((_QWORD *)this + 16);
  *(GUID *)(v13 + 644) = GUID_NULL;
  *(GUID *)(v13 + 660) = GUID_NULL;
}
