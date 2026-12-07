/*
 * XREFs of ?DetermineHdrPixelFormatFromColorSpace@ADAPTER_DISPLAY@@QEBA?AW4_DISPLAYCONFIG_HDR_PIXEL_FORMAT@@W4_D3DDDI_OUTPUT_WIRE_COLOR_SPACE_TYPE@@PEAUHDXGMONITOR__@@@Z
 * Callers:
 *     ?GetDisplayModeFromPath@DMMVIDPNPRESENTPATH@@QEBAJ_NAEAU_DXGK_DISPLAYMODE_INFO@@@Z
 * Callees:
 *     ??1CONST_MONITOR_REF_LOCK_ACCESSOR@@QEAA@XZ
 *     ?AcquireMonitorShared@MONITOR_MGR@@SA?AVCONST_MONITOR_REF_LOCK_ACCESSOR@@PEAUHDXGMONITOR__@@@Z
 *     ?GetMonitorAndLinkHdrCapable@MonitorColorState@DxgMonitor@@QEBAXAEBU_DXGK_MONITORLINKINFO@@AEATMONITOR_AND_LINK_HDR_CAPS@@PEAW4MonitorAndLinkHDRIncapableReason@@@Z
 *     ?GetPreferredHdrPixelFormat@ADAPTER_DISPLAY@@QEBA?AW4_DISPLAYCONFIG_HDR_PIXEL_FORMAT@@XZ
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall ADAPTER_DISPLAY::DetermineHdrPixelFormatFromColorSpace(__int64 a1, int a2, __int64 a3)
{
  unsigned int v3; // edi
  char v7; // bl
  D3DKMDT_WIRE_FORMAT_AND_PREFERENCE v8; // eax
  DxgMonitor::MonitorColorState *v9; // rcx
  int v10; // ecx
  struct _DXGK_MONITORLINKINFO v12; // [rsp+50h] [rbp-59h] BYREF
  _QWORD v13[4]; // [rsp+60h] [rbp-49h] BYREF
  _RTL_QUERY_REGISTRY_TABLE QueryTable; // [rsp+80h] [rbp-29h] BYREF
  __int64 v15; // [rsp+B8h] [rbp+Fh]
  int v16; // [rsp+C0h] [rbp+17h]
  __int64 v17; // [rsp+C8h] [rbp+1Fh]
  __int128 v18; // [rsp+D0h] [rbp+27h]
  __int128 v19; // [rsp+E0h] [rbp+37h]
  int v20; // [rsp+128h] [rbp+7Fh] BYREF

  v3 = 0;
  if ( g_OSTestSigningEnabled )
  {
    v20 = 0;
    QueryTable.QueryRoutine = 0LL;
    QueryTable.Name = L"HighColor";
    QueryTable.Flags = 288;
    QueryTable.EntryContext = &v20;
    QueryTable.DefaultType = 0x4000000;
    QueryTable.DefaultData = &v20;
    QueryTable.DefaultLength = 4;
    v15 = 0LL;
    v16 = 0;
    v17 = 0LL;
    v18 = 0LL;
    v19 = 0LL;
    if ( RtlQueryRegistryValuesEx(0, L"\\Registry\\Machine\\Software\\Microsoft\\Windows\\Dwm", &QueryTable, 0LL, 0LL) >= 0
      && (unsigned int)(v20 - 1) <= 4 )
    {
      if ( v20 != 1 )
      {
        switch ( v20 )
        {
          case 2:
            return 1;
          case 3:
            return 2;
          case 5:
            return 3;
          default:
            return v3;
        }
      }
      return (unsigned int)ADAPTER_DISPLAY::GetPreferredHdrPixelFormat(a1);
    }
  }
  switch ( a2 )
  {
    case 12:
      if ( a3 )
      {
        v7 = 0;
        v20 = 0;
        MONITOR_MGR::AcquireMonitorShared(v13, a3);
        if ( !v13[0] )
        {
          WdLogSingleEntry1(2LL, -1073741275LL);
          WdLogGlobalForLineNumber = 3778;
          CONST_MONITOR_REF_LOCK_ACCESSOR::~CONST_MONITOR_REF_LOCK_ACCESSOR((CONST_MONITOR_REF_LOCK_ACCESSOR *)v13);
          return v3;
        }
        if ( (*(_BYTE *)(v13[0] + 177LL) & 2) != 0 )
        {
          v8.0 = *(struct _D3DKMDT_WIRE_FORMAT_AND_PREFERENCE::$BC67B894A1A9CCB3D1B7060E96581CDD *)(v13[0] + 340LL);
          v9 = *(DxgMonitor::MonitorColorState **)(v13[0] + 224LL);
          *(_QWORD *)&v12.UsageHints.0 = *(_QWORD *)(v13[0] + 332LL);
          v12.DitheringSupport = v8;
          DxgMonitor::MonitorColorState::GetMonitorAndLinkHdrCapable(
            v9,
            &v12,
            (union MONITOR_AND_LINK_HDR_CAPS *)&v20,
            0LL);
          v7 = v20;
        }
        CONST_MONITOR_REF_LOCK_ACCESSOR::~CONST_MONITOR_REF_LOCK_ACCESSOR((CONST_MONITOR_REF_LOCK_ACCESSOR *)v13);
        if ( (v7 & 1) != 0 )
        {
          return (unsigned int)ADAPTER_DISPLAY::GetPreferredHdrPixelFormat(a1);
        }
      }
      break;
    case 30:
      return 3;
    case 33:
      v10 = *(_DWORD *)(*(_QWORD *)(a1 + 16) + 444LL);
      if ( (v10 & 0x200) == 0 && (v10 & 8) == 0 )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 3196;
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"this->GetAdapter()->IsXBoxOneDevice() || this->GetAdapter()->IsSoftGPU()",
          3196LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      break;
  }
  return v3;
}
