/*
 * XREFs of ?WLGeneric_NotifyTerminateSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@U2@U2@U2@U2@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@44444AEBU?$_tlgWrapSz@G@@@Z
 *     ?CallCheckForHiberbootRpc@@YAHEE@Z
 *     ?GetCloudPCMode@CloudPCHelpers@@YA?AW4Mode@1@XZ
 *     ?GetCorrelationId@CloudPCHelpers@@YAXPEAGPEBG@Z
 *     ?GetLogoffFlags@CGlobalStore@@QEAAKXZ
 *     ?GetNotifyConfig@CGlobalStore@@QEAAPEAXHPEBG@Z
 *     ?GetSharedModeType@@YA?AW4SharedModeType@@XZ
 *     ?InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z
 *     ?IsBoundToConsole@CSession@@QEAAHXZ
 *     ?ResumePowerTransitions@@YAXXZ
 *     ?WaitForAsyncSwitchDesktop@CSession@@QEAAXXZ
 *     ?WaitForMonitorOffThread@CSession@@QEAAXXZ
 *     ?WinStationDisconnectWrapper@@YAEPEAU_WLSM_GLOBAL_CONTEXT@@PEAXKE@Z
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@K@Z
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@KK@Z
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     IsWinLogonExtPresent
 *     WLGetTSActivityId
 *     WPP_SF_
 *     WPP_SF_d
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
  __int64 v18; // rdx
  CloudPCHelpers *v19; // rcx
  __int64 v20; // r8
  int *v21; // r9
  int CloudPCMode; // esi
  unsigned __int16 *v23; // rdx
  const unsigned __int16 *v24; // r8
  __int64 v25; // r9
  const BYTE *v26; // rax
  __int64 v27; // rcx
  int v29; // [rsp+A4h] [rbp-294h] BYREF
  int v30; // [rsp+A8h] [rbp-290h] BYREF
  unsigned int v31; // [rsp+ACh] [rbp-28Ch] BYREF
  int v32; // [rsp+B0h] [rbp-288h] BYREF
  int v33; // [rsp+B4h] [rbp-284h] BYREF
  _DWORD v34[2]; // [rsp+B8h] [rbp-280h] BYREF
  int v35; // [rsp+C0h] [rbp-278h]
  const BYTE *v36; // [rsp+C8h] [rbp-270h] BYREF
  _QWORD v37[2]; // [rsp+D0h] [rbp-268h] BYREF
  GUID v38; // [rsp+E0h] [rbp-258h] BYREF
  _WORD pvData[240]; // [rsp+F0h] [rbp-248h] BYREF

  v2 = (CGlobalStore **)*((_QWORD *)a1 + 1);
  v37[1] = v2;
  LogoffFlags = CGlobalStore::GetLogoffFlags(*v2);
  v34[1] = LogoffFlags;
  v4 = 0;
  v35 = 0;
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
  {
    goto LABEL_29;
  }
  v10 = v2[2];
  if ( !*((_DWORD *)v10 + 58) )
  {
    CSession::WaitForAsyncSwitchDesktop(v10);
  }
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
      v35 = 1;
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
  {
    WLEventWrite(&WLDiagEvt_LogoffAppsTerminationToSessionEnd_Stop, LogoffFlags);
  }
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
    CloudPCMode = CloudPCHelpers::GetCloudPCMode(v19, v18, v20, v21);
    CloudPCHelpers::GetCorrelationId(pvData, v23, v24);
    v38 = 0LL;
    WLGetTSActivityId(&v38);
    if ( (unsigned int)dword_1400DD778 > 5 && tlgKeywordOn((__int64)&dword_1400DD778, 0x400000000000LL) )
    {
      v26 = (const BYTE *)pvData;
      if ( CloudPCMode != 1 )
      {
        v26 = &pPassword;
      }
      v36 = v26;
      v27 = CloudPCMode == 1 && (unsigned int)GetSharedModeType() == 1;
      v29 = v27;
      v30 = CloudPCMode;
      v31 = g_dwResolverWaitTime;
      v32 = g_fResolverShown;
      v33 = v17;
      v34[0] = LogoffFlags;
      v37[0] = 0x1000000LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>>(
        v27,
        byte_1400CB3C1,
        &v38,
        v25,
        (__int64)v37,
        (__int64)v34,
        (__int64)&v33,
        (__int64)&v32,
        (__int64)&v31,
        (__int64)&v30,
        (__int64)&v29,
        &v36);
    }
  }
  if ( *((_DWORD *)v2[2] + 81) && IsWinLogonExtPresent() )
  {
    EnableDisableElevationForSessionWorker(*((unsigned int *)v2[2] + 22), 1LL);
  }
  if ( v4 )
  {
    ResumePowerTransitions();
  }
  return WlStateMachineSetSignal(v12, 0LL);
}
