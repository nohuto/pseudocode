/*
 * XREFs of ?_ReevaluateColorAndLuminanceSources@MonitorColorState@DxgMonitor@@AEAA_NXZ
 * Callers:
 *     ?_RetrieveHDRParamDriverOverrides@MonitorColorState@DxgMonitor@@AEAAJXZ
 *     ?_SaveHDRParamDriverOverrides@MonitorColorState@DxgMonitor@@AEAAJAEBU_DXGK_COLORIMETRY@@@Z
 *     ?ClearColorProfile@MonitorColorState@DxgMonitor@@QEAAJXZ
 *     ?OnDescriptorUpdated@MonitorColorState@DxgMonitor@@QEAAXPEBUIMonitorDescriptor@2@@Z
 *     ?SetColorProfile@MonitorColorState@DxgMonitor@@QEAAJAEBUDISPLAY_COLOR_DATA_RAW@@KKK@Z
 *     ?SetHdrFlavor@MonitorColorState@DxgMonitor@@QEAAJW4_DISPLAYCONFIG_HDR_FLAVOR@@@Z
 * Callees:
 *     ??8CachedColorData@MonitorColorState@DxgMonitor@@QEBA_NAEBU012@@Z
 *     ??8CachedLuminanceData@MonitorColorState@DxgMonitor@@QEBA_NAEBU012@@Z
 *     ??8CachedWireFormatData@MonitorColorState@DxgMonitor@@QEBA_NAEBU012@@Z
 *     ?_SetColorPrimariesToBT709@MonitorColorState@DxgMonitor@@AEAAXXZ
 *     ?_SetLuminanceValuesToHDR@MonitorColorState@DxgMonitor@@AEAAXXZ
 *     ?_SetLuminanceValuesToSDR@MonitorColorState@DxgMonitor@@AEAAXXZ
 *     ?EdidSupportsHDR@MonitorColorState@DxgMonitor@@QEBA_NXZ
 *     ?EvaluateDefaultHdrFlavor@MonitorColorState@DxgMonitor@@AEBA?AW4_DISPLAYCONFIG_HDR_FLAVOR@@XZ
 *     ?GetColorPrimariesType@MonitorColorState@DxgMonitor@@SA?AW4ColorPrimaryType@12@AEBUDISPLAY_COLOR_DATA_RAW@@@Z
 *     ?SendAdjustedHDRParamsToDriver@MonitorColorState@DxgMonitor@@QEAAJ_N@Z
 *     ?SetLuminanceValuesWithBrightnessCompensation@MonitorColorState@DxgMonitor@@AEAAJK@Z
 *     ?TriggerMonitorColorimetryChangedWnf@MonitorColorState@DxgMonitor@@AEAAJXZ
 *     __security_check_cookie
 */

char __fastcall DxgMonitor::MonitorColorState::_ReevaluateColorAndLuminanceSources(DxgMonitor::MonitorColorState *this)
{
  int v1; // edx
  char *v2; // rsi
  char *v3; // r15
  _OWORD *v4; // r14
  __int128 v6; // xmm1
  __int128 v7; // xmm0
  __int128 v8; // xmm1
  __int128 v9; // xmm0
  int v10; // r8d
  __int128 v11; // xmm0
  int v12; // eax
  __int128 v13; // xmm1
  __int128 v14; // xmm0
  int v15; // eax
  __int128 v16; // xmm1
  int v17; // r9d
  __int128 v18; // xmm0
  int v19; // eax
  __int128 v20; // xmm1
  __int128 v21; // xmm0
  int v22; // eax
  __int128 v23; // xmm1
  __int128 v24; // xmm0
  int v25; // eax
  __int128 v26; // xmm1
  __int128 v27; // xmm0
  __int128 v28; // xmm0
  __int128 v29; // xmm0
  DxgMonitor::MonitorColorState *v30; // rcx
  DxgMonitor::MonitorColorState *v31; // rcx
  unsigned int v32; // r9d
  DxgMonitor::MonitorColorState *v34; // rcx
  _BYTE v35[19]; // [rsp+21h] [rbp-68h] BYREF
  __int128 v36; // [rsp+48h] [rbp-41h] BYREF
  _OWORD v37[2]; // [rsp+58h] [rbp-31h] BYREF
  int v38; // [rsp+78h] [rbp-11h]
  _OWORD v39[2]; // [rsp+80h] [rbp-9h] BYREF
  int v40; // [rsp+A0h] [rbp+17h]

  v1 = *((_DWORD *)this + 116);
  v2 = (char *)this + 236;
  v3 = (char *)this + 88;
  v38 = *((_DWORD *)this + 67);
  v4 = (_OWORD *)((char *)this + 360);
  v40 = *((_DWORD *)this + 30);
  v6 = *(_OWORD *)((char *)this + 252);
  v37[0] = *(_OWORD *)((char *)this + 236);
  v7 = *(_OWORD *)((char *)this + 360);
  v37[1] = v6;
  v8 = *(_OWORD *)((char *)this + 104);
  v36 = v7;
  v9 = *(_OWORD *)((char *)this + 88);
  v39[1] = v8;
  v39[0] = v9;
  if ( v1 == 0x80000000 )
  {
    v1 = DxgMonitor::MonitorColorState::EvaluateDefaultHdrFlavor((__int64)this);
  }
  if ( v1 == 2 )
  {
    *((_BYTE *)this + 528) = 1;
    *((_DWORD *)this + 125) = 964069926;
    *((_DWORD *)this + 126) = -1686232824;
    *((_DWORD *)this + 127) = 138811898;
    *((_DWORD *)this + 128) = 1076903406;
    *(_QWORD *)((char *)this + 516) = 1000LL;
    *((_DWORD *)this + 131) = 61473790;
  }
  else
  {
    *((_BYTE *)this + 528) = 0;
  }
  v10 = 4;
  if ( *((_BYTE *)this + 52) )
  {
    v11 = *(_OWORD *)((char *)this + 52);
    v12 = *((_DWORD *)this + 21);
    v13 = *(_OWORD *)((char *)this + 68);
    *((_DWORD *)this + 31) = 4;
    *(_OWORD *)v3 = v11;
    *((_OWORD *)v3 + 1) = v13;
    *((_DWORD *)v3 + 8) = v12;
  }
  else if ( *((_BYTE *)this + 16) )
  {
    v14 = *((_OWORD *)this + 1);
    v15 = *((_DWORD *)this + 12);
    v16 = *((_OWORD *)this + 2);
    *((_DWORD *)this + 31) = 3;
    *(_OWORD *)v3 = v14;
    *((_OWORD *)v3 + 1) = v16;
    *((_DWORD *)v3 + 8) = v15;
  }
  else
  {
    *v3 = 0;
    memset(v35, 0, sizeof(v35));
    *(_WORD *)((char *)this + 121) = 0;
    *(_OWORD *)((char *)this + 89) = *(_OWORD *)v35;
    *((_BYTE *)this + 120) = 0;
    *(_OWORD *)((char *)this + 104) = 0u;
    *((_BYTE *)this + 123) = 0;
    *((_DWORD *)this + 31) = 0;
  }
  v17 = 5;
  if ( *((_BYTE *)this + 200) )
  {
    v18 = *(_OWORD *)((char *)this + 200);
    v19 = *((_DWORD *)this + 58);
    v20 = *(_OWORD *)((char *)this + 216);
    *((_DWORD *)this + 68) = 5;
    *(_OWORD *)v2 = v18;
    *((_OWORD *)v2 + 1) = v20;
    *((_DWORD *)v2 + 8) = v19;
    goto LABEL_22;
  }
  if ( *((_BYTE *)this + 164) )
  {
    v21 = *(_OWORD *)((char *)this + 164);
    v22 = *((_DWORD *)this + 49);
    v23 = *(_OWORD *)((char *)this + 180);
    *((_DWORD *)this + 68) = 4;
    *(_OWORD *)v2 = v21;
    *((_OWORD *)v2 + 1) = v23;
    *((_DWORD *)v2 + 8) = v22;
    goto LABEL_22;
  }
  if ( *((_BYTE *)this + 276) && v1 == 2 )
  {
    v24 = *(_OWORD *)((char *)this + 276);
    v25 = *((_DWORD *)this + 77);
    v26 = *(_OWORD *)((char *)this + 292);
LABEL_20:
    *(_OWORD *)v2 = v24;
    *((_DWORD *)this + 68) = 3;
    *((_OWORD *)v2 + 1) = v26;
    *((_DWORD *)v2 + 8) = v25;
    goto LABEL_22;
  }
  if ( *((_BYTE *)this + 128) )
  {
    v24 = *((_OWORD *)this + 8);
    v25 = *((_DWORD *)this + 40);
    v26 = *((_OWORD *)this + 9);
    goto LABEL_20;
  }
  DxgMonitor::MonitorColorState::_SetColorPrimariesToBT709(this);
LABEL_22:
  if ( *((_BYTE *)this + 344) )
  {
    v27 = *(_OWORD *)((char *)this + 344);
    *((_DWORD *)this + 98) = 6;
    *v4 = v27;
    goto LABEL_35;
  }
  if ( *((_BYTE *)this + 312) )
  {
    v28 = *(_OWORD *)((char *)this + 312);
    *((_DWORD *)this + 98) = v17;
    *v4 = v28;
    goto LABEL_35;
  }
  if ( *((_BYTE *)this + 276) && v1 == 2 )
  {
    v29 = *(_OWORD *)((char *)this + 396);
LABEL_31:
    *v4 = v29;
    *((_DWORD *)this + 98) = v10;
    goto LABEL_35;
  }
  if ( *((_BYTE *)this + 328) )
  {
    v29 = *(_OWORD *)((char *)this + 328);
    goto LABEL_31;
  }
  if ( DxgMonitor::MonitorColorState::EdidSupportsHDR(this) )
  {
    DxgMonitor::MonitorColorState::_SetLuminanceValuesToHDR(v30);
  }
  else
  {
    DxgMonitor::MonitorColorState::_SetLuminanceValuesToSDR(v30);
  }
LABEL_35:
  DxgMonitor::MonitorColorState::GetColorPrimariesType((int *)this + 60);
  if ( DxgMonitor::MonitorColorState::EdidSupportsHDR(this) )
  {
    if ( v32 <= 1 )
    {
      DxgMonitor::MonitorColorState::_SetColorPrimariesToBT709(v31);
    }
    if ( !*((_DWORD *)this + 92) )
    {
      DxgMonitor::MonitorColorState::_SetLuminanceValuesToHDR(this);
    }
  }
  else
  {
    if ( !v32 )
    {
      DxgMonitor::MonitorColorState::_SetColorPrimariesToBT709(v31);
    }
    if ( !*((_DWORD *)this + 92) )
    {
      DxgMonitor::MonitorColorState::_SetLuminanceValuesToSDR(this);
    }
  }
  if ( !DxgMonitor::MonitorColorState::CachedLuminanceData::operator==((__int64)&v36, (__int64)v4) )
  {
    DxgMonitor::MonitorColorState::SetLuminanceValuesWithBrightnessCompensation(this, -1);
  }
  if ( DxgMonitor::MonitorColorState::CachedColorData::operator==(v37, v2)
    && DxgMonitor::MonitorColorState::CachedLuminanceData::operator==((__int64)&v36, (__int64)v4)
    && DxgMonitor::MonitorColorState::CachedWireFormatData::operator==(v39, v3) )
  {
    return 0;
  }
  DxgMonitor::MonitorColorState::SendAdjustedHDRParamsToDriver((__m128i *)this, 0);
  DxgMonitor::MonitorColorState::TriggerMonitorColorimetryChangedWnf(v34);
  return 1;
}
