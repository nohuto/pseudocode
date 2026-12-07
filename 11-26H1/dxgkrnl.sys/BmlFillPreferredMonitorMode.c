/*
 * XREFs of BmlFillPreferredMonitorMode
 * Callers:
 *     ?BmlPreparePathOrderAndVidPn@@YAJPEAPEAUBML_VIDPN_PATH_ORDER@@PEAVDMMVIDPN@@PEBUD3DKMT_GETPATHSMODALITY@@GGW4DXGK_DIAG_CCD_BML_ORIGIN@@I@Z
 * Callees:
 *     ?BmlCompareModeExtents@@YA?AW4BML_COMPARISON_RESULT@@AEBU_D3DKMDT_2DREGION@@0@Z
 *     ?MonitorGetNextFrequencyRange@@YAJPEAUHDXGMONITOR__@@PEBU_D3DKMDT_MONITOR_FREQUENCY_RANGE@@PEAPEBU2@@Z
 *     ?MonitorGetNextMonitorSourceMode@@YAJPEAUHDXGMONITOR__@@PEBU_D3DKMDT_MONITOR_SOURCE_MODE@@PEAPEBU2@PEAW4_D3DKMDT_MONITOR_TIMING_TYPE@@@Z
 *     BmlGetMonitorModePreference
 *     BmlIsEDIDCapableOutputTechonology
 *     BmlIsLowResAnalogTvOutput
 */

__int64 __fastcall BmlFillPreferredMonitorMode(__int64 a1, unsigned int a2, __int64 a3)
{
  unsigned int v4; // esi
  UINT cy; // r15d
  struct _D3DKMDT_MONITOR_FREQUENCY_RANGE *v6; // rdx
  struct HDXGMONITOR__ *v7; // rcx
  int NextFrequencyRange; // eax
  int v9; // edi
  int v10; // r13d
  __int64 v11; // r10
  D3DKMDT_2DREGION ActiveSize; // rbx
  int v13; // r12d
  struct HDXGMONITOR__ *v14; // rcx
  int NextMonitorSourceMode; // eax
  int MonitorModePreference; // eax
  int v17; // r11d
  int v18; // edx
  int v19; // ecx
  unsigned int v20; // eax
  UINT v21; // ecx
  unsigned int v22; // r11d
  unsigned int v23; // r10d
  __int64 v24; // rdx
  UINT cx; // eax
  struct _D3DKMDT_MONITOR_SOURCE_MODE *v27; // rdx
  int v28; // eax
  __int64 v29; // rcx
  unsigned __int64 v30; // [rsp+20h] [rbp-28h] BYREF
  struct _D3DKMDT_MONITOR_SOURCE_MODE *v31; // [rsp+28h] [rbp-20h] BYREF
  D3DKMDT_2DREGION v32; // [rsp+30h] [rbp-18h]
  struct _D3DKMDT_MONITOR_FREQUENCY_RANGE *v35; // [rsp+A0h] [rbp+58h] BYREF
  enum _D3DKMDT_MONITOR_TIMING_TYPE v36; // [rsp+A8h] [rbp+60h] BYREF

  v30 = 0LL;
  v32 = 0LL;
  if ( !*(_QWORD *)(a3 + 112) )
  {
    return 3223192376LL;
  }
  v4 = 0;
  v35 = 0LL;
  cy = 0;
  v6 = 0LL;
  while ( 1 )
  {
    v7 = *(struct HDXGMONITOR__ **)(a3 + 112);
    if ( !v7 )
    {
      v6 = 0LL;
      v9 = -1071774920;
LABEL_45:
      WdLogSingleEntry3(2LL, (__int64)v6, *(_QWORD *)(a3 + 112), v9);
      WdLogGlobalForLineNumber = 1004;
      return (unsigned int)v9;
    }
    NextFrequencyRange = MonitorGetNextFrequencyRange(v7, v6, (const struct _D3DKMDT_MONITOR_FREQUENCY_RANGE **)&v35);
    v9 = NextFrequencyRange;
    if ( NextFrequencyRange == 1075708748 )
    {
      break;
    }
    v6 = v35;
    if ( NextFrequencyRange < 0 )
    {
      goto LABEL_45;
    }
    if ( v35->ConstraintType == D3DKMDT_MFRC_ACTIVESIZE )
    {
      cx = v35->Constraint.ActiveSize.cx;
      if ( v4 >= cx )
      {
        cx = v4;
      }
      v4 = cx;
      if ( cy < v35->Constraint.ActiveSize.cy )
      {
        cy = v35->Constraint.ActiveSize.cy;
      }
    }
  }
  LOBYTE(NextFrequencyRange) = 0;
  v31 = 0LL;
  v10 = 0;
  v36 = D3DKMDT_MTT_UNINITIALIZED;
  v11 = 0LL;
  LODWORD(v35) = NextFrequencyRange;
  ActiveSize = v32;
  v13 = -1;
  while ( 1 )
  {
    v14 = *(struct HDXGMONITOR__ **)(a3 + 112);
    if ( !v14 )
    {
      v27 = 0LL;
      v9 = -1071774920;
      goto LABEL_51;
    }
    NextMonitorSourceMode = MonitorGetNextMonitorSourceMode(
                              v14,
                              (const struct _D3DKMDT_MONITOR_SOURCE_MODE *)v11,
                              (const struct _D3DKMDT_MONITOR_SOURCE_MODE **)&v31,
                              &v36);
    v9 = NextMonitorSourceMode;
    if ( NextMonitorSourceMode == 1075708748 )
    {
      break;
    }
    if ( NextMonitorSourceMode < 0 )
    {
      v27 = v31;
LABEL_51:
      WdLogSingleEntry3(2LL, (__int64)v27, *(_QWORD *)(a3 + 112), v9);
      WdLogGlobalForLineNumber = 1037;
      return (unsigned int)v9;
    }
    if ( v31->Preference == D3DKMDT_MP_PREFERRED && v31->Origin == D3DKMDT_MCO_DRIVER )
    {
      ActiveSize = v31->VideoSignalInfo.ActiveSize;
      ++v10;
    }
    MonitorModePreference = BmlGetMonitorModePreference((__int64)v31, v36, a3);
    v18 = (unsigned __int8)v35;
    if ( MonitorModePreference == 11 )
    {
      v18 = v17;
    }
    v19 = 0;
    LODWORD(v35) = v18;
    if ( MonitorModePreference != 11 )
    {
      v19 = MonitorModePreference;
    }
    if ( v19 > v13 )
    {
      v13 = v19;
      v30 = *(_QWORD *)(v11 + 20);
    }
    v20 = *(_DWORD *)(v11 + 20);
    v21 = *(_DWORD *)(v11 + 24);
    if ( v4 >= v20 )
    {
      v20 = v4;
    }
    v4 = v20;
    if ( cy >= v21 )
    {
      v21 = cy;
    }
    cy = v21;
  }
  if ( v10 == 1 && ((_BYTE)v35 || BmlIsEDIDCapableOutputTechonology(a3) && v13 >= 8) )
  {
    v13 = 11;
    v30 = (unsigned __int64)ActiveSize;
  }
  if ( BmlIsLowResAnalogTvOutput(a3) )
  {
    if ( v4 < 0x400 )
    {
      v4 = 1024;
    }
    if ( cy < 0x300 )
    {
      cy = 768;
    }
    v28 = BmlCompareModeExtents(dword_140136E30, (int *)&v30);
    v29 = v30;
    if ( v28 == 1 )
    {
      v29 = 0x30000000400LL;
    }
    v30 = v29;
  }
  if ( v13 < 8 )
  {
    if ( BmlIsLowResAnalogTvOutput(a3) )
    {
      v23 = 800;
      v22 = 600;
    }
    v30 = __PAIR64__(v22, v23);
  }
  else
  {
    v22 = HIDWORD(v30);
    v23 = v30;
  }
  if ( v4 < v23 )
  {
    v4 = v23;
  }
  if ( cy < v22 )
  {
    cy = v22;
  }
  v24 = 120LL * a2;
  *(_QWORD *)(v24 + a1 + 52) = v30;
  *(_DWORD *)(v24 + a1 + 44) = v4;
  *(_DWORD *)(v24 + a1 + 48) = cy;
  return 1075708748LL;
}
