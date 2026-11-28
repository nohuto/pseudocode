/*
 * XREFs of ?WLGeneric_NotifyTerminateSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140090F20
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@U2@U2@U2@U2@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@44444AEBU?$_tlgWrapSz@G@@@Z @ 0x140001008 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U2@U2@U2@U2@U2@U-$_tlgWrapSz@G@@@-$_t.c)
 *     ?WinStationDisconnectWrapper@@YAEPEAU_WLSM_GLOBAL_CONTEXT@@PEAXKE@Z @ 0x14000FA1C (-WinStationDisconnectWrapper@@YAEPEAU_WLSM_GLOBAL_CONTEXT@@PEAXKE@Z.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x1400133E0 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     WPP_SF_d @ 0x140029F68 (WPP_SF_d.c)
 *     _tlgKeywordOn @ 0x140032080 (_tlgKeywordOn.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@K@Z @ 0x140033AC0 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@K@Z.c)
 *     ?IsBoundToConsole@CSession@@QEAAHXZ @ 0x1400366B0 (-IsBoundToConsole@CSession@@QEAAHXZ.c)
 *     ?GetLogoffFlags@CGlobalStore@@QEAAKXZ @ 0x14003FF0C (-GetLogoffFlags@CGlobalStore@@QEAAKXZ.c)
 *     ?ResumePowerTransitions@@YAXXZ @ 0x140040844 (-ResumePowerTransitions@@YAXXZ.c)
 *     ?GetNotifyConfig@CGlobalStore@@QEAAPEAXHPEBG@Z @ 0x1400412FC (-GetNotifyConfig@CGlobalStore@@QEAAPEAXHPEBG@Z.c)
 *     ?InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z @ 0x140041C64 (-InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z.c)
 *     WPP_SF_ @ 0x140043664 (WPP_SF_.c)
 *     ?CallCheckForHiberbootRpc@@YAHEE@Z @ 0x14004ADA0 (-CallCheckForHiberbootRpc@@YAHEE@Z.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@KK@Z @ 0x140052394 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@KK@Z.c)
 *     ?GetSharedModeType@@YA?AW4SharedModeType@@XZ @ 0x140052640 (-GetSharedModeType@@YA-AW4SharedModeType@@XZ.c)
 *     ?WaitForAsyncSwitchDesktop@CSession@@QEAAXXZ @ 0x140052A00 (-WaitForAsyncSwitchDesktop@CSession@@QEAAXXZ.c)
 *     WLGetTSActivityId @ 0x140052B34 (WLGetTSActivityId.c)
 *     ?WaitForMonitorOffThread@CSession@@QEAAXXZ @ 0x140052C64 (-WaitForMonitorOffThread@CSession@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1400559F0 (__security_check_cookie.c)
 *     IsWinLogonExtPresent @ 0x140057704 (IsWinLogonExtPresent.c)
 *     ?GetCloudPCMode@CloudPCHelpers@@YA?AW4Mode@1@XZ @ 0x140067484 (-GetCloudPCMode@CloudPCHelpers@@YA-AW4Mode@1@XZ.c)
 *     ?GetCorrelationId@CloudPCHelpers@@YAXPEAGPEBG@Z @ 0x1400674EC (-GetCorrelationId@CloudPCHelpers@@YAXPEAGPEBG@Z.c)
 */

__int64 __fastcall WLGeneric_NotifyTerminateSession_Execute(struct _StateMachineCallContext *a1)
{
  CGlobalStore **v2; // r15
  int LogoffFlags; // r12d
  int v4; // r13d
  int v5; // esi
  int v6; // edi
  void *v7; // rdx
  __int64 v8; // r8
  char v9; // r9
  CSession *v10; // rcx
  CSession *v11; // rcx
  unsigned int v12; // r14d
  DWORD LastError; // eax
  void *NotifyConfig; // rdi
  int v15; // eax
  int v16; // esi
  int v17; // edi
  CloudPCHelpers *v18; // rcx
  int CloudPCMode; // esi
  unsigned __int16 *v20; // rdx
  const unsigned __int16 *v21; // r8
  __int64 v22; // r9
  const BYTE *v23; // rax
  __int64 v24; // rcx
  int v26; // [rsp+A4h] [rbp-294h] BYREF
  int v27; // [rsp+A8h] [rbp-290h] BYREF
  unsigned int v28; // [rsp+ACh] [rbp-28Ch] BYREF
  int v29; // [rsp+B0h] [rbp-288h] BYREF
  int v30; // [rsp+B4h] [rbp-284h] BYREF
  _DWORD v31[2]; // [rsp+B8h] [rbp-280h] BYREF
  int v32; // [rsp+C0h] [rbp-278h]
  const BYTE *v33; // [rsp+C8h] [rbp-270h] BYREF
  _QWORD v34[2]; // [rsp+D0h] [rbp-268h] BYREF
  GUID v35; // [rsp+E0h] [rbp-258h] BYREF
  _WORD pvData[240]; // [rsp+F0h] [rbp-248h] BYREF

  v2 = (CGlobalStore **)*((_QWORD *)a1 + 1);
  v34[1] = v2;
  LogoffFlags = CGlobalStore::GetLogoffFlags(*v2);
  v31[1] = LogoffFlags;
  v4 = 0;
  v32 = 0;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x19u, (__int64)&WPP_581b4337a48d3f27d198e0494b38b256_Traceguids);
  }
  v5 = CallCheckForHiberbootRpc(0);
  if ( v5 )
  {
    *((_DWORD *)a1 + 6) = 1;
  }
  else if ( (LogoffFlags & 2) != 0 )
  {
    *((_DWORD *)a1 + 6) = 2;
  }
  else if ( (LogoffFlags & 8) != 0 )
  {
    *((_DWORD *)a1 + 6) = 3;
  }
  else
  {
    *((_DWORD *)a1 + 6) = (LogoffFlags & 1) != 0 ? 4 : 1;
  }
  v6 = LogoffFlags & 2;
  if ( ((LogoffFlags & 1) != 0 || LogoffFlags & 8 | v6) && !v5 || !CSession::IsBoundToConsole(v2[2]) )
    goto LABEL_29;
  v10 = v2[2];
  if ( !*((_DWORD *)v10 + 58) )
    CSession::WaitForAsyncSwitchDesktop(v10);
  v11 = v2[2];
  if ( *((_DWORD *)v11 + 58) )
  {
    CSession::WaitForMonitorOffThread(v11);
  }
  else if ( v5 )
  {
    NtPowerInformation(SystemMonitorHiberBootPowerOff, 0LL, 0, 0LL, 0);
  }
  if ( WinStationDisconnectWrapper((struct _WLSM_GLOBAL_CONTEXT *)v2, v7, v8, v9) )
  {
LABEL_29:
    if ( (LogoffFlags & 1) == 0 && !(LogoffFlags & 8 | v6) || v5 )
    {
      v4 = 1;
      v32 = 1;
    }
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x1Bu, (__int64)&WPP_581b4337a48d3f27d198e0494b38b256_Traceguids);
    }
    NotifyConfig = CGlobalStore::GetNotifyConfig(*v2, 0, 0LL);
    if ( NotifyConfig )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x1Du, (__int64)&WPP_581b4337a48d3f27d198e0494b38b256_Traceguids);
      }
      v15 = InternalNotifyExecute((__int64)NotifyConfig, 1, 0LL, 0LL, 0LL, 0LL);
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x1Eu,
          (__int64)&WPP_581b4337a48d3f27d198e0494b38b256_Traceguids,
          v15);
      }
    }
    else if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
           && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
           && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x1Cu, (__int64)&WPP_581b4337a48d3f27d198e0494b38b256_Traceguids);
    }
    v12 = 0;
  }
  else
  {
    v12 = 24;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      LastError = GetLastError();
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x1Au,
        (__int64)&WPP_581b4337a48d3f27d198e0494b38b256_Traceguids,
        LastError);
    }
  }
  SetEvent(*((HANDLE *)v2[2] + 39));
  if ( g_fSessionEndEventRequired )
    WLEventWrite(&WLDiagEvt_LogoffAppsTerminationToSessionEnd_Stop, LogoffFlags);
  if ( g_ulLogoffStartTick && g_fLogoffTimingDataRelevant )
  {
    v16 = 0;
    g_ulLogoffEndTick = GetTickCount64();
    v17 = g_ulLogoffEndTick - g_ulLogoffStartTick;
    if ( g_fResolverShown )
    {
      v16 = 1;
      if ( g_fResolverUserClicked )
      {
        v16 = 3;
        v17 -= g_dwResolverWaitTime;
      }
    }
    WLEventWrite(&WLDiagEvt_Logoff_Trigger, v17, v16);
    CloudPCMode = CloudPCHelpers::GetCloudPCMode(v18);
    CloudPCHelpers::GetCorrelationId(pvData, v20, v21);
    v35 = 0LL;
    WLGetTSActivityId(&v35);
    if ( (unsigned int)dword_1400DD778 > 5 && tlgKeywordOn((__int64)&dword_1400DD778, 0x400000000000LL) )
    {
      v23 = (const BYTE *)pvData;
      if ( CloudPCMode != 1 )
        v23 = &pPassword;
      v33 = v23;
      v24 = CloudPCMode == 1 && (unsigned int)GetSharedModeType() == 1;
      v26 = v24;
      v27 = CloudPCMode;
      v28 = g_dwResolverWaitTime;
      v29 = g_fResolverShown;
      v30 = v17;
      v31[0] = LogoffFlags;
      v34[0] = 0x1000000LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>>(
        v24,
        byte_1400CB3C1,
        &v35,
        v22,
        (__int64)v34,
        (__int64)v31,
        (__int64)&v30,
        (__int64)&v29,
        (__int64)&v28,
        (__int64)&v27,
        (__int64)&v26,
        &v33);
    }
  }
  if ( *((_DWORD *)v2[2] + 81) && IsWinLogonExtPresent() )
    EnableDisableElevationForSessionWorker(*((unsigned int *)v2[2] + 22), 1LL);
  if ( v4 )
    ResumePowerTransitions();
  return WlStateMachineSetSignal(v12, 0LL);
}
