/*
 * XREFs of ?GetMonitorAndLinkHdrCapable@MonitorColorState@DxgMonitor@@QEBAXAEBU_DXGK_MONITORLINKINFO@@AEATMONITOR_AND_LINK_HDR_CAPS@@PEAW4MonitorAndLinkHDRIncapableReason@@@Z
 * Callers:
 *     ?_SerializeMonitor@DXGMONITOR@@QEBAJPEA_KPEAU_DMM_MONITOR_SERIALIZATION@@@Z
 *     ?DetermineHdrPixelFormatFromColorSpace@ADAPTER_DISPLAY@@QEBA?AW4_DISPLAYCONFIG_HDR_PIXEL_FORMAT@@W4_D3DDDI_OUTPUT_WIRE_COLOR_SPACE_TYPE@@PEAUHDXGMONITOR__@@@Z
 *     ?MonitorIsMonitorAndLinkHDRCapable@@YAJPEAUHDXGMONITOR__@@PEATMONITOR_AND_LINK_HDR_CAPS@@PEAW4MonitorAndLinkHDRIncapableReason@@@Z
 *     ?TriggerMonitorTelemetry@DXGMONITOR@@UEBAXW4TELEMETRY_MONITOR_INVENTORY_TRIGGER@DxgMonitor@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callees:
 *     ?EdidColorDepthMoreThanSDR@MonitorColorState@DxgMonitor@@QEBA_NXZ
 *     ?EdidSupportsHDR@MonitorColorState@DxgMonitor@@QEBA_NXZ
 *     _guard_dispatch_icall
 */

void __fastcall DxgMonitor::MonitorColorState::GetMonitorAndLinkHdrCapable(
        DxgMonitor::MonitorColorState *this,
        const struct _DXGK_MONITORLINKINFO *a2,
        union MONITOR_AND_LINK_HDR_CAPS *a3,
        enum MonitorAndLinkHDRIncapableReason *a4)
{
  __int64 v8; // rax
  __int64 v9; // rax
  unsigned int v10; // r8d
  int v11; // edi
  int v12; // eax
  int v13; // r11d
  unsigned int v14; // r10d
  int v15; // r8d
  unsigned int v16; // r10d
  unsigned int v17; // edi
  DXGK_MONITORLINKINFO_CAPABILITIES v18; // r9d
  int v19; // ebx
  int v20; // ebp
  int v21; // r9d
  int v22; // r9d
  unsigned int v23; // [rsp+50h] [rbp+8h] BYREF

  v8 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)this + 32LL))(*(_QWORD *)this);
  if ( (*(int (__fastcall **)(__int64))(*(_QWORD *)v8 + 8LL))(v8) >= 2500 )
  {
    v9 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)this + 32LL))(*(_QWORD *)this);
    (*(void (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v9 + 40LL))(v9, &v23);
    v10 = v23;
    v11 = 4;
    if ( ((v23 & 4) != 0 || (v23 & 8) != 0) && (*(_BYTE *)&a2->Capabilities.0 & 4) != 0 )
    {
      if ( (*(unsigned __int8 (__fastcall **)(_QWORD))(**(_QWORD **)this + 72LL))(*(_QWORD *)this)
        && !(*(unsigned __int8 (__fastcall **)(_QWORD))(**(_QWORD **)this + 88LL))(*(_QWORD *)this)
        || DxgMonitor::MonitorColorState::EdidSupportsHDR(this) )
      {
        v10 = v23;
        v12 = 1;
LABEL_5:
        v13 = 2;
        v14 = v12 | *(_DWORD *)a3 & 0xFFFFFFFE;
        *(_DWORD *)a3 = v14;
        if ( !v12 && a4 )
        {
          *(_DWORD *)a4 = 0;
          v21 = 0;
          if ( (v10 & 4) == 0 && (v10 & 8) == 0 )
          {
            *(_DWORD *)a4 = 2;
            v21 = 2;
          }
          if ( (*(_BYTE *)&a2->Capabilities.0 & 4) == 0 )
          {
            v21 |= 4u;
            *(_DWORD *)a4 = v21;
          }
          if ( !*((_BYTE *)this + 120) )
          {
            v21 |= 8u;
            *(_DWORD *)a4 = v21;
          }
          if ( !*((_BYTE *)this + 119) && !*((_BYTE *)this + 118) )
          {
            *(_DWORD *)a4 = v21 | 0x10;
          }
          if ( !DxgMonitor::MonitorColorState::EdidColorDepthMoreThanSDR(this) )
          {
            v22 |= 0x20u;
            *(_DWORD *)a4 = v22;
          }
          if ( !v22 )
          {
            *(_DWORD *)a4 = 1;
          }
        }
        v15 = (v10 >> 2) & 1;
        if ( !v15 || (a2->Capabilities.Value & 0x200) == 0 )
        {
          v13 = 0;
        }
        v16 = v13 | v14 & 0xFFFFFFFD;
        if ( !v15 || (a2->Capabilities.Value & 0x400) == 0 || !*((_BYTE *)this + 412) )
        {
          v11 = 0;
        }
        v17 = v16 & 0xFFFFFFFB | v11;
        goto LABEL_14;
      }
      v10 = v23;
    }
    v12 = 0;
    goto LABEL_5;
  }
  v18.0 = (struct _DXGK_MONITORLINKINFO_CAPABILITIES::$9E3BB2B9C51DA1466203AB97776F201E)a2->Capabilities;
  v19 = 0;
  if ( (*(_BYTE *)&v18.0 & 4) == 0 || (v20 = 1, !DxgMonitor::MonitorColorState::EdidSupportsHDR(this)) )
  {
    v20 = 0;
  }
  if ( (*(_WORD *)&v18.0 & 0x400) != 0 && *((_BYTE *)this + 412) )
  {
    v19 = 4;
  }
  v17 = v19 | ((v20 | *(_DWORD *)a3 & 0xFFFFFFFE) ^ ((unsigned __int8)(v20 | *(_BYTE *)a3 & 0xFE) ^ *((_BYTE *)&v18.0 + 1)) & 2) & 0xFFFFFFFB;
LABEL_14:
  *(_DWORD *)a3 = v17;
}
