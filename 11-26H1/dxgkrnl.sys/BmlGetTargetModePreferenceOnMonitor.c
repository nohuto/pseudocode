/*
 * XREFs of ?BmlGetTargetModePreferenceOnMonitor@@YA?AW4BML_MONITOR_SOURCE_MODE_PREFERENCE@@PEBVDMMVIDPNTARGETMODE@@EPEAVDMMVIDEOPRESENTTARGET@@@Z
 * Callers:
 *     BmlCompareTargetModesWithMonitor
 * Callees:
 *     ?HaveEquivalentMonitorFrequencyRequirements@DMMVIDEOSIGNALMODE@@SAEAEBU_D3DKMDT_VIDEO_SIGNAL_INFO@@0E@Z
 *     ?MonitorGetNextMonitorSourceMode@@YAJPEAUHDXGMONITOR__@@PEBU_D3DKMDT_MONITOR_SOURCE_MODE@@PEAPEBU2@PEAW4_D3DKMDT_MONITOR_TIMING_TYPE@@@Z
 *     BmlGetMonitorModePreference
 *     BmlIsEDIDCapableOutputTechonology
 */

__int64 __fastcall BmlGetTargetModePreferenceOnMonitor(__int64 a1, char a2, __int64 a3)
{
  __int64 v5; // r11
  int v6; // esi
  int v7; // r12d
  unsigned int v8; // r14d
  unsigned int v9; // ebp
  char v10; // r15
  struct HDXGMONITOR__ *v11; // rcx
  int NextMonitorSourceMode; // eax
  int MonitorModePreference; // eax
  int v14; // r10d
  char v15; // dl
  int v16; // r13d
  int v17; // eax
  unsigned int v18; // ecx
  unsigned int v19; // eax
  struct _D3DKMDT_MONITOR_SOURCE_MODE *v21; // rdx
  struct _D3DKMDT_MONITOR_SOURCE_MODE *v22; // [rsp+20h] [rbp-48h] BYREF
  __int64 v23; // [rsp+28h] [rbp-40h]
  char v25; // [rsp+80h] [rbp+18h]
  _D3DKMDT_MONITOR_TIMING_TYPE v26; // [rsp+88h] [rbp+20h] BYREF

  if ( !*(_QWORD *)(a3 + 112) )
  {
    return 0xFFFFFFFFLL;
  }
  v5 = 0LL;
  v6 = -1;
  v7 = 0;
  v22 = 0LL;
  v8 = 0;
  v26 = D3DKMDT_MTT_UNINITIALIZED;
  v9 = 0;
  v10 = 0;
  v25 = 0;
  while ( 1 )
  {
    v11 = *(struct HDXGMONITOR__ **)(a3 + 112);
    if ( !v11 )
    {
      v21 = 0LL;
      NextMonitorSourceMode = -1071774920;
LABEL_33:
      WdLogSingleEntry3(2LL, (__int64)v21, *(_QWORD *)(a3 + 112), NextMonitorSourceMode);
      WdLogGlobalForLineNumber = 844;
      return 0xFFFFFFFFLL;
    }
    NextMonitorSourceMode = MonitorGetNextMonitorSourceMode(
                              v11,
                              (const struct _D3DKMDT_MONITOR_SOURCE_MODE *)v5,
                              (const struct _D3DKMDT_MONITOR_SOURCE_MODE **)&v22,
                              &v26);
    if ( NextMonitorSourceMode == 1075708748 )
    {
      break;
    }
    if ( NextMonitorSourceMode < 0 )
    {
      v21 = v22;
      goto LABEL_33;
    }
    if ( v22->Preference == D3DKMDT_MP_PREFERRED && v22->Origin == D3DKMDT_MCO_DRIVER )
    {
      ++v7;
    }
    MonitorModePreference = BmlGetMonitorModePreference((__int64)v22, v26, a3);
    v15 = v25;
    v16 = MonitorModePreference;
    if ( MonitorModePreference == 8 )
    {
      v15 = v14;
    }
    v25 = v15;
    if ( *(_DWORD *)(v5 + 20) == *(_DWORD *)(a1 + 84) && *(_DWORD *)(v5 + 24) == *(_DWORD *)(a1 + 88) )
    {
      if ( a2 )
      {
LABEL_14:
        if ( *(_DWORD *)(v5 + 88) == v14 && *(_DWORD *)(v5 + 84) == 5 )
        {
          v23 = *(_QWORD *)(v5 + 20);
          v8 = v23;
          v9 = HIDWORD(v23);
        }
        if ( v16 == 11 )
        {
          v10 = v14;
        }
        v17 = 0;
        if ( v16 != 11 )
        {
          v17 = v16;
        }
        if ( v17 > v6 )
        {
          v6 = v17;
        }
      }
      else if ( DMMVIDEOSIGNALMODE::HaveEquivalentMonitorFrequencyRequirements(
                  (const struct _D3DKMDT_VIDEO_SIGNAL_INFO *)(a1 + 72),
                  (const struct _D3DKMDT_VIDEO_SIGNAL_INFO *)(v5 + 8),
                  0) )
      {
        v14 = 1;
        goto LABEL_14;
      }
    }
  }
  if ( v7 == 1 )
  {
    if ( v10 )
    {
      return 11;
    }
    if ( BmlIsEDIDCapableOutputTechonology(a3) )
    {
      if ( v25 )
      {
        v18 = *(_DWORD *)(a1 + 84);
        if ( v18 <= v8 )
        {
          v19 = *(_DWORD *)(a1 + 88);
          if ( v19 <= v9 && v18 == v8 && v19 == v9 )
          {
            return 11;
          }
        }
      }
    }
  }
  return (unsigned int)v6;
}
