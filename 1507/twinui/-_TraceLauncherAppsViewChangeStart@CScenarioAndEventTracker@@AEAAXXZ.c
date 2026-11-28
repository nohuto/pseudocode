/*
 * XREFs of ?_TraceLauncherAppsViewChangeStart@CScenarioAndEventTracker@@AEAAXXZ @ 0x18057A3EC
 * Callers:
 *     ?_TraceScenarioStarted@CScenarioAndEventTracker@@AEAAXW4IMMERSIVELAUNCHERSCENARIO@@@Z @ 0x18057A9C4 (-_TraceScenarioStarted@CScenarioAndEventTracker@@AEAAXW4IMMERSIVELAUNCHERSCENARIO@@@Z.c)
 * Callees:
 *     TemplateEventDescriptor @ 0x18002B604 (TemplateEventDescriptor.c)
 *     Template_zz @ 0x180062B00 (Template_zz.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 */

void __fastcall CScenarioAndEventTracker::_TraceLauncherAppsViewChangeStart(CScenarioAndEventTracker *this)
{
  __int64 v1; // rax
  __int64 v3; // rcx
  __int16 v4; // ax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rcx
  const EVENT_DESCRIPTOR *v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rcx
  OLECHAR v13[40]; // [rsp+60h] [rbp+0h] BYREF

  v1 = *((_QWORD *)this + 16);
  *(_DWORD *)(v1 + 592) = 0;
  *(_DWORD *)(v1 + 596) = 0;
  StringFromGUID2(
    (const GUID *const)(*((_QWORD *)this + 16) + 644LL),
    (LPOLESTR)(((unsigned __int64)v13 & 0xFFFFFFFFFFFFFFC0uLL) + 80),
    40);
  StringFromGUID2(
    (const GUID *const)(*((_QWORD *)this + 16) + 660LL),
    (LPOLESTR)((unsigned __int64)v13 & 0xFFFFFFFFFFFFFFC0uLL),
    40);
  v4 = Microsoft_Windows_Immersive_ShellEnableBits;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
  {
    Template_zz(
      v3,
      &Launcher_Apps_ViewChange_Start,
      (const wchar_t *)(((unsigned __int64)v13 & 0xFFFFFFFFFFFFFFC0uLL) + 80),
      (const wchar_t *)((unsigned __int64)v13 & 0xFFFFFFFFFFFFFFC0uLL));
    v4 = Microsoft_Windows_Immersive_ShellEnableBits;
  }
  v5 = *((_QWORD *)this + 16);
  v6 = *(_QWORD *)(v5 + 660) - *(_QWORD *)&VIEW_GUID_ALLAPPS.Data1;
  if ( !v6 )
    v6 = *(_QWORD *)(v5 + 668) - *(_QWORD *)VIEW_GUID_ALLAPPS.Data4;
  if ( !v6 )
  {
    v7 = *(_QWORD *)(v5 + 644) - *(_QWORD *)&VIEW_GUID_START.Data1;
    if ( !v7 )
      v7 = *(_QWORD *)(v5 + 652) - *(_QWORD *)VIEW_GUID_START.Data4;
    if ( !v7 )
    {
      if ( (v4 & 0x8000) == 0 )
        goto LABEL_17;
      v8 = (const EVENT_DESCRIPTOR *)&PerfTrack_Launcher_Apps_SwitchToAllAppsViewFromStart_Start;
      goto LABEL_16;
    }
    v9 = *(_QWORD *)(v5 + 644) - *(_QWORD *)&VIEW_GUID_SEARCHRESULTS.Data1;
    if ( !v9 )
      v9 = *(_QWORD *)(v5 + 652) - *(_QWORD *)VIEW_GUID_SEARCHRESULTS.Data4;
    if ( !v9 && v4 < 0 )
    {
      v8 = (const EVENT_DESCRIPTOR *)&PerfTrack_Launcher_Apps_SwitchToAllAppsViewFromSearch_Start;
LABEL_16:
      TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, v8);
      v4 = Microsoft_Windows_Immersive_ShellEnableBits;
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
      if ( !v12 && v4 < 0 )
        TemplateEventDescriptor(
          Microsoft_Windows_Immersive_ShellHandle,
          &PerfTrack_Launcher_Apps_SwitchToStartViewFromAllAppsView_Start);
    }
  }
}
