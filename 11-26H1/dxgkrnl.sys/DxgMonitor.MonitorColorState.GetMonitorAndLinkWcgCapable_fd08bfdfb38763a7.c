/*
 * XREFs of ?GetMonitorAndLinkWcgCapable@MonitorColorState@DxgMonitor@@QEBAXAEBU_DXGK_MONITORLINKINFO@@AEA_NPEAW4MonitorAndLinkWCGIncapableReason@@@Z
 * Callers:
 *     ?_SerializeMonitor@DXGMONITOR@@QEBAJPEA_KPEAU_DMM_MONITOR_SERIALIZATION@@@Z
 *     ?MonitorIsMonitorAndDriverWCGCapable@@YAJPEAUHDXGMONITOR__@@PEA_NPEAW4MonitorAndLinkWCGIncapableReason@@@Z
 *     ?TriggerMonitorTelemetry@DXGMONITOR@@UEBAXW4TELEMETRY_MONITOR_INVENTORY_TRIGGER@DxgMonitor@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callees:
 *     ?GetColorPrimariesType@MonitorColorState@DxgMonitor@@SA?AW4ColorPrimaryType@12@AEBUDISPLAY_COLOR_DATA_RAW@@@Z
 *     ?WcgDriverCapsSet@MonitorColorState@DxgMonitor@@QEBA_NAEBU_DXGK_MONITORLINKINFO@@@Z
 *     _guard_dispatch_icall
 */

void __fastcall DxgMonitor::MonitorColorState::GetMonitorAndLinkWcgCapable(
        DxgMonitor::MonitorColorState *this,
        const struct _DXGK_MONITORLINKINFO *a2,
        bool *a3,
        enum MonitorAndLinkWCGIncapableReason *a4)
{
  bool v8; // bl
  int ColorPrimariesType; // ebp
  __int64 v10; // rax
  int v11; // ecx
  __int64 v12; // rax
  int v13; // eax

  v8 = DxgMonitor::MonitorColorState::WcgDriverCapsSet(this, a2);
  ColorPrimariesType = DxgMonitor::MonitorColorState::GetColorPrimariesType((int *)this + 60);
  if ( v8
    && *((_BYTE *)this + 468)
    && (v10 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)this + 32LL))(*(_QWORD *)this),
        (*(_DWORD *)((*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v10 + 24LL))(v10) + 48) & 8) != 0)
    && ColorPrimariesType == 2 )
  {
    *a3 = 1;
  }
  else
  {
    *a3 = 0;
    if ( a4 )
    {
      v11 = 0;
      *(_DWORD *)a4 = 0;
      if ( (*(_BYTE *)&a2->Capabilities.0 & 2) == 0 )
      {
        *(_DWORD *)a4 = 2;
        v11 = 2;
      }
      if ( !*((_BYTE *)this + 468) )
      {
        *(_DWORD *)a4 = v11 | 4;
      }
      v12 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)this + 32LL))(*(_QWORD *)this);
      if ( (*(_DWORD *)((*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v12 + 24LL))(v12) + 48) & 8) == 0 )
      {
        *(_DWORD *)a4 |= 8u;
      }
      v13 = *(_DWORD *)a4;
      if ( ColorPrimariesType != 2 )
      {
        v13 |= 0x10u;
        *(_DWORD *)a4 = v13;
      }
      if ( !v13 )
      {
        *(_DWORD *)a4 = 1;
      }
    }
  }
}
