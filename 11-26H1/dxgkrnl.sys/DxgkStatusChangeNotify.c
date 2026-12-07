/*
 * XREFs of DxgkStatusChangeNotify
 * Callers:
 *     ?ApplyTopologyWorker@CCD_TOPOLOGY@@AEAAJIPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?DxgkReleaseVidPnSourceOwnerAndRestartCdds@@YAXPEAVDXGDEVICE@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@E@Z
 *     ?NotifyStatusChange@?$DXGK_AUTO_STATUS_CHANGE_NOTIFY@$05$07@@AEAAXW4D3DKMT_STATE_NOTIFICATION_TYPE@@@Z
 *     ?NotifyStatusChange@?$DXGK_AUTO_STATUS_CHANGE_NOTIFY@$08$09@@AEAAXW4D3DKMT_STATE_NOTIFICATION_TYPE@@@Z
 *     ?PowerOnOffVidPnTarget@VIDPN_MGR@@QEAAJIW4MONITOR_EVENT@@W4MONITOR_POWER_EVENT_PARAM@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?SetDisplayMode@DXGDEVICE@@QEAAJPEBVDXGALLOCATION@@W4_D3DDDI_VIDEO_SIGNAL_SCANLINE_ORDERING@@W4_D3DDDI_ROTATION@@U_D3DKMT_SETDISPLAYMODE_FLAGS@@PEAIPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?SetTargetOwnership@VIDPN_MGR@@QEAAJIW4_DMM_VIDEO_PRESENT_TARGET_OWNERSHIP@@@Z
 *     ?SetTimingsFromVidPn@VIDPN_MGR@@QEAAJKW4_DMM_CLIENT_TYPE@@PEAVDMMVIDPN@@PEAUD3DKMT_VIDPN_SOURCE_MASKS@@PEAU_DMM_SET_TIMING_RESULT@@EPEAVDXGDEVICE@@PEAVCOREDEVICEACCESS@@@Z
 *     ?SetVidPnSourceActive@ADAPTER_DISPLAY@@QEAAJI_NPEBU_DXGK_DISPLAYMODE_INFO@@00@Z
 *     ?SetVidPnSourceOwnerInternal@@YAJPEBU_D3DKMT_SETVIDPNSOURCEOWNER@@U_D3DKMT_VIDPNSOURCEOWNER_FLAGS@@PEBQEAXPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     DxgkNotifyMonitorChange
 *     DxgkSetDisplayMode
 * Callees:
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     McTemplateK0qp_EtwWriteTransfer
 */

__int64 __fastcall DxgkStatusChangeNotify(int *a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 CurrentProcess; // rax
  _EJOB *CurrentServerSilo; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // rdx
  unsigned __int32 updated; // esi
  __int64 v13; // rcx
  __int64 v14; // r8
  NTSTATUS v16; // eax
  __int64 v17; // rbx
  NTSTATUS v18; // eax
  __int64 v19; // rax
  const wchar_t *v20; // r9
  NTSTATUS v21; // eax
  __int64 ExplicitScope; // [rsp+20h] [rbp-50h]
  int v23; // [rsp+50h] [rbp-20h] BYREF
  __int64 v24; // [rsp+58h] [rbp-18h]
  char v25; // [rsp+60h] [rbp-10h]
  SID v26; // [rsp+A0h] [rbp+30h] BYREF
  SID v27; // [rsp+B0h] [rbp+40h] BYREF

  v23 = -1;
  v24 = 0LL;
  if ( (qword_1401684C0 & 2) != 0 )
  {
    v25 = 1;
    v23 = 2195;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)a1, &EventProfilerEnter, a3, 2195);
    }
  }
  else
  {
    v25 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v23, 2195);
  CurrentProcess = PsGetCurrentProcess(v5, v4);
  *(_DWORD *)&v26.Revision = PsGetProcessSessionId(CurrentProcess);
  CurrentServerSilo = PsGetCurrentServerSilo();
  *(_DWORD *)&v27.Revision = PsGetServerSiloServiceSessionId(CurrentServerSilo);
  v26.SubAuthority[0] = RtlGetActiveConsoleId();
  if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10) != 0 )
  {
    McTemplateK0qp_EtwWriteTransfer(v9, v8, v10, *a1);
  }
  v11 = *a1;
  if ( (int)v11 <= 7 )
  {
    if ( (_DWORD)v11 == 7 )
    {
      goto LABEL_23;
    }
    if ( (_DWORD)v11 == 1 )
    {
      WdLogSingleEntry1(4LL, *(unsigned int *)&v26.Revision);
      WdLogGlobalForLineNumber = 5071;
      updated = ZwUpdateWnfStateData(&WNF_DX_OCCLUSION_CHANGE_NOTIFICATION, 0LL, 0, 0LL, &v26, 0, 0);
      if ( *(_DWORD *)&v26.Revision != *(_DWORD *)&v27.Revision )
      {
        goto LABEL_12;
      }
      if ( v26.SubAuthority[0] == -1 )
      {
        goto LABEL_12;
      }
      WdLogSingleEntry1(4LL, v26.SubAuthority[0]);
      WdLogGlobalForLineNumber = 5087;
      v16 = ZwUpdateWnfStateData(&WNF_DX_OCCLUSION_CHANGE_NOTIFICATION, 0LL, 0, 0LL, (PCSID)v26.SubAuthority, 0, 0);
      if ( v16 >= 0 )
      {
        goto LABEL_12;
      }
      v17 = v16;
      WdLogSingleEntry2(2LL, v26.SubAuthority[0], v16);
      WdLogGlobalForLineNumber = 5099;
LABEL_33:
      v19 = v26.SubAuthority[0];
      v20 = L"Failed to send OCCLUSION WNF notification to active session %u, status = 0x%I64x.";
      goto LABEL_34;
    }
    if ( (_DWORD)v11 == 2 || (_DWORD)v11 == 3 || (_DWORD)v11 == 4 || (unsigned int)(v11 - 5) < 2 )
    {
      goto LABEL_11;
    }
LABEL_39:
    WdLogSingleEntry1(1LL, v11);
    ExplicitScope = *a1;
    WdLogGlobalForLineNumber = 5154;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"Unsupported state change notification type. (pNotification->Type = 0x%I64x)",
      ExplicitScope,
      0LL,
      0LL,
      0LL,
      0LL);
    updated = -1073741637;
    goto LABEL_12;
  }
  if ( (_DWORD)v11 == 8 || (_DWORD)v11 == 9 || (_DWORD)v11 == 10 )
  {
LABEL_11:
    updated = 0;
    goto LABEL_12;
  }
  if ( (_DWORD)v11 != 11 )
  {
    if ( (_DWORD)v11 == 12 )
    {
      WdLogSingleEntry1(4LL, *(unsigned int *)&v26.Revision);
      WdLogGlobalForLineNumber = 5107;
      updated = ZwUpdateWnfStateData(&WNF_DX_MONITOR_CHANGE_NOTIFICATION, a1 + 4, 0x10u, 0LL, &v26, 0, 0);
      if ( *(_DWORD *)&v26.Revision == v26.SubAuthority[0] )
      {
        goto LABEL_12;
      }
      if ( v26.SubAuthority[0] == -1 )
      {
        goto LABEL_12;
      }
      WdLogSingleEntry1(4LL, v26.SubAuthority[0]);
      WdLogGlobalForLineNumber = 5123;
      v21 = ZwUpdateWnfStateData(&WNF_DX_MONITOR_CHANGE_NOTIFICATION, a1 + 4, 0x10u, 0LL, (PCSID)v26.SubAuthority, 0, 0);
      if ( v21 >= 0 )
      {
        goto LABEL_12;
      }
      v17 = v21;
      WdLogSingleEntry2(2LL, v26.SubAuthority[0], v21);
      WdLogGlobalForLineNumber = 5135;
      goto LABEL_33;
    }
    goto LABEL_39;
  }
LABEL_23:
  WdLogSingleEntry1(4LL, *(unsigned int *)&v26.Revision);
  WdLogGlobalForLineNumber = 5027;
  updated = ZwUpdateWnfStateData(&WNF_DX_MODE_CHANGE_NOTIFICATION, 0LL, 0, 0LL, &v26, 0, 0);
  if ( *(_DWORD *)&v27.Revision == -1 )
  {
    WdLogSingleEntry1(2LL, *(unsigned int *)&v26.Revision);
    WdLogGlobalForLineNumber = 5040;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed to get service session ID from server silo of current session %u.",
      *(unsigned int *)&v26.Revision,
      0LL,
      0LL,
      0LL,
      0LL);
    goto LABEL_12;
  }
  if ( *(_DWORD *)&v27.Revision != *(_DWORD *)&v26.Revision )
  {
    v18 = ZwUpdateWnfStateData(&WNF_DX_MODE_CHANGE_NOTIFICATION, 0LL, 0, 0LL, &v27, 0, 0);
    if ( v18 < 0 )
    {
      v17 = v18;
      WdLogSingleEntry2(2LL, *(unsigned int *)&v27.Revision, v18);
      v19 = *(unsigned int *)&v27.Revision;
      v20 = L"Failed to send MODE_CHANGE WNF notification to service session %u, status = 0x%I64x.";
      WdLogGlobalForLineNumber = 5063;
LABEL_34:
      DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v20, v19, v17, 0LL, 0LL, 0LL);
    }
  }
LABEL_12:
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v23);
  if ( v25 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v13, &EventProfilerExit, v14, v23);
  }
  return updated;
}
