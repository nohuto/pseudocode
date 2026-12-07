/*
 * XREFs of ?DxgkWriteDiagEntry@@YAJPEAU_DXGK_DIAG_HEADER@@_K@Z
 * Callers:
 *     ?_LogMonitorPresentEvent@MONITOR_MGR@@QEAAXW4_DMM_MONITOR_PRESENCE_EVENT_TYPE@@IJPEAU_DXGK_DIAG_MONITOR_MGR_EXTRA_INFO@@@Z
 *     ?DdiCommitVidPn@ADAPTER_DISPLAY@@QEAAJPEBU_DXGKARG_COMMITVIDPN@@@Z
 *     ?DmmLogDriverRecommendVidPnPacket@@YAXPEBVDMMVIDPNTOPOLOGY@@W4_DXGK_RECOMMENDFUNCTIONALVIDPN_REASON@@@Z
 *     ?DpiBrightnessHandleIoctls@@YAJPEAU_DEVICE_OBJECT@@KKKPEAXK1PEA_K@Z
 *     ?DpiBrightnessIfSet@@YAJPEAXE@Z
 *     ?DxgkLogCodePointPacketForSession@@YAXW4_DXGK_DIAG_CODE_POINT_TYPE@@_KIIIU_LUID@@@Z
 *     ?GdiCalloutLoop@CTDR_GDI_RESET_THREAD@@IEAAJAEAU_VIDEO_WIN32K_CALLBACKS_PARAMS@@@Z
 *     ?LogScaleFactor@@YAXU_LUID@@IIPEAU_DPI_INFORMATION@@@Z
 *     ?ProcessHPDFiltering@VIDPN_MGR@@QEAA?AW4_DMM_HPD_FILTER_RESULT@@PEAU_DXGK_CONNECTION_CHANGE@@AEAU_DMM_HPD_FILTER_INFO@@EPEAU_GUID@@@Z
 *     ?RequestAsyncMonitorEventCallout@ADAPTER_DISPLAY@@QEAAJIW4MONITOR_EVENT@@_KEPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@E@Z
 *     _lambda_bdd5eb6bd098a88d3a3ed5497a156e27_::operator()
 *     _lambda_e7b213078329d5338d219288442f2db4_::operator()
 *     DpiAcpiHandleAcpiEvent
 *     DpiAddDevice
 *     DpiFdoExcludeAdapterAccess
 *     DpiFdoHandleTargetConnectionState
 *     DpiFdoInvalidateChildRelations
 *     DpiFdoStartAdapter
 *     DpiFdoStartAdapterThreadImpl
 *     DpiFdoStopAdapter
 *     DpiFdoStopDeviceAndReleasePostDisplayOwnership
 *     DpiMiracastConnectedStandbyDelayWork
 *     DpiMiracastHandlePowerCallback
 *     DpiMiracastHandleStartSessionDone
 *     DpiMiracastStopMiracastSessionSync
 *     DpiMiracastTearDownAssociation
 *     DpiPdoHandleChildConnectionChange
 *     DpiPdoIsChildConnected
 *     DpiPnpEnableVga
 *     DpiPnpNotifyGdi
 *     DxgkHandleMiracastEscape
 *     DxgkInvalidateMonitorConnections
 *     DxgkMiracastStartMiracastSession
 *     DxgkQueryConnectionChanges
 *     DxgkWriteDiagEntry
 *     LogSetTimingSourceMask
 * Callees:
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?WriteDiagnosticEntry@DXGDIAGNOSTICS@@QEBAJPEAU_DXGK_DIAG_HEADER@@@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DxgkWriteDiagEntry(struct _DXGK_DIAG_HEADER *a1, __int64 a2)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  struct DXGGLOBAL *Global; // rsi
  __int64 CurrentProcess; // rax
  int v8; // ebx
  DXGDIAGNOSTICS *v9; // rcx
  unsigned int v11; // eax

  if ( (a1 && *((_DWORD *)a1 + 1)
     || (WdLogSingleEntry0(1LL),
         WdLogGlobalForLineNumber = 8858,
         DxgkLogInternalTriageEvent(
           0LL,
           262146LL,
           0xFFFFFFFFLL,
           L"(io_pHeader != NULL) && (io_pHeader->Size > 0)",
           8858LL,
           0LL,
           0LL,
           0LL,
           0LL),
         a1))
    && *((_DWORD *)a1 + 1) >= 0x30u )
  {
    Global = DXGGLOBAL::GetGlobal();
    if ( Global )
    {
      CurrentProcess = PsGetCurrentProcess(v5, v4);
      *((_OWORD *)a1 + 1) = *(_OWORD *)PsGetProcessImageFileName(CurrentProcess);
      if ( a2 == 0x200000000LL )
      {
        a2 = 0x100000000LL;
        v11 = *(_DWORD *)(*((_QWORD *)DXGGLOBAL::GetGlobal() + 123) + 144LL);
        if ( v11 != -1 )
        {
          a2 = v11;
        }
      }
      if ( a2 == 0x100000000LL )
      {
        *((_DWORD *)a1 + 9) |= 0x80000000;
        v8 = *((_DWORD *)a1 + 9) ^ (PsGetCurrentProcessSessionId() ^ *((_DWORD *)a1 + 9)) & 0x7FFFFFFF;
      }
      else
      {
        v8 = a2 & 0x7FFFFFFF;
      }
      *((_DWORD *)a1 + 9) = v8;
      *((_DWORD *)a1 + 8) = (unsigned int)PsGetCurrentThreadId();
      *((_QWORD *)a1 + 1) = SharedUserData.TickCountQuad * KeQueryTimeIncrement();
      v9 = (DXGDIAGNOSTICS *)*((_QWORD *)Global + 121);
      if ( v9 )
      {
        return DXGDIAGNOSTICS::WriteDiagnosticEntry(v9, a1);
      }
      WdLogSingleEntry2(2LL, (__int64)a1, (__int64)Global);
      WdLogGlobalForLineNumber = 8923;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Unable to obtain DXGGLOBAL Diagnosibility buffer; i_pHeader = 0x%I64x, DXGGLOBAL::m_pDxgGlobal = 0x%I64x",
        (__int64)a1,
        (__int64)Global,
        0LL,
        0LL,
        0LL);
    }
    else
    {
      WdLogSingleEntry1(2LL, (__int64)a1);
      WdLogGlobalForLineNumber = 8873;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Unable to obtain DXGGLOBAL singleton; io_pHeader = 0x%I64x",
        (__int64)a1,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    return 3221225860LL;
  }
  else
  {
    WdLogSingleEntry1(2LL, (__int64)a1);
    WdLogGlobalForLineNumber = 8864;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid header; io_pHeader = 0x%I64x",
      (__int64)a1,
      0LL,
      0LL,
      0LL,
      0LL);
    return 3221225485LL;
  }
}
