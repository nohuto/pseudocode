/*
 * XREFs of ?UpdateDisplayState@@YAXW4_MONITOR_DISPLAY_STATE@@W4POWER_MONITOR_REQUEST_REASON@@HH@Z
 * Callers:
 *     ?xxxUserPowerEventCalloutWorker@@YAJPEAU_WIN32_POWEREVENT_PARAMETERS@@@Z
 *     PowerOffMonitor
 *     PowerOnMonitor
 * Callees:
 *     ??0?$ObjectLock@$$V@?$DomainExclusive@VDLT_POWERTRANSITIONSSTATE@@@?$DomainShared@$$V@@QEAA@XZ
 *     ??0LeaveEnterCrit@@QEAA@XZ
 *     ?SetInputMode@@YAXW4_WIN32K_INPUT_MODE@@@Z
 *     ?SetProximityBlocking@@YAXXZ
 *     ?UpdateAdaptiveSessionState@@YAXXZ
 *     ?UpdateDisplayState@Power@InputTraceLogging@@SAXW4_MONITOR_DISPLAY_STATE@@W4POWER_MONITOR_REQUEST_REASON@@_N2@Z
 *     __security_check_cookie
 *     CitDisplayPowerChange
 *     EtwTraceDisplayChange
 *     UserEnterUserCritSec
 *     W32GetCurrentWin32kSessionId
 *     xxxSendWinlogonPowerMessage
 */

void __fastcall UpdateDisplayState(enum _MONITOR_DISPLAY_STATE a1, enum POWER_MONITOR_REQUEST_REASON a2, char a3)
{
  char v4; // r14
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 UserSessionState; // rbx
  int CurrentWin32kSessionId; // eax
  int v12; // ecx
  unsigned __int64 v13; // rcx
  unsigned __int128 v14; // rax
  bool v15; // r13
  __int64 v16; // rdx
  __int64 v17; // r8
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v21; // rdx
  __int64 v22; // r8
  __int64 v23; // rcx
  int v24; // eax
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // r8
  __int64 v28; // rdx
  __int64 v29; // r8
  __int64 v30; // rdx
  __int64 v31; // rcx
  __int64 v32; // r8
  __int64 v33; // rdx
  __int64 v34; // r8
  bool v35; // zf
  __int64 v36; // rcx
  _BYTE v37[8]; // [rsp+30h] [rbp-39h] BYREF
  __int128 v38; // [rsp+38h] [rbp-31h] BYREF
  _DWORD InputBuffer[3]; // [rsp+48h] [rbp-21h] BYREF
  bool v40; // [rsp+54h] [rbp-15h]
  char v41; // [rsp+55h] [rbp-14h]
  char v42; // [rsp+56h] [rbp-13h]
  char v43; // [rsp+57h] [rbp-12h]
  PERESOURCE *v44; // [rsp+58h] [rbp-11h] BYREF
  char v45; // [rsp+80h] [rbp+17h]

  v4 = 0;
  InputTraceLogging::Power::UpdateDisplayState(a1, a2);
  UserSessionState = W32GetUserSessionState(v8, v7, v9);
  CurrentWin32kSessionId = W32GetCurrentWin32kSessionId();
  v12 = *(_DWORD *)(UserSessionState + 2880);
  *(_DWORD *)(UserSessionState + 2808) = CurrentWin32kSessionId;
  *(_DWORD *)(UserSessionState + 2876) = v12;
  *(_DWORD *)(UserSessionState + 2880) = a1;
  *(_QWORD *)(UserSessionState + 2816) = ((((unsigned __int64)SharedUserData.TickCountMultiplier << 32)
                                         * (unsigned __int128)(SharedUserData.TickCountQuad << 8)) >> 64)
                                       - *(_QWORD *)(UserSessionState + 2824);
  v13 = (unsigned __int64)SharedUserData.TickCountMultiplier << 32;
  v14 = v13 * (unsigned __int128)(SharedUserData.TickCountQuad << 8);
  *(_QWORD *)(UserSessionState + 2824) = *((_QWORD *)&v14 + 1);
  v15 = *(_WORD *)(W32GetUserSessionState(v13, *((_QWORD *)&v14 + 1), 0xFFFFF78000000320uLL) + 70120) == 0;
  *(_WORD *)(UserSessionState + 2884) = v15;
  DomainShared<>::DomainExclusive<DLT_POWERTRANSITIONSSTATE>::ObjectLock<>::ObjectLock<>((__int64)&v44, v16, v17);
  if ( a1 )
  {
    *(_DWORD *)(UserSessionState + 2740) = 1;
    if ( v45 )
    {
      v19 = (__int64)v44;
      if ( v44 )
      {
        ExReleaseResourceAndLeaveCriticalRegion(*v44);
      }
    }
    *(_QWORD *)(UserSessionState + 2760) = 0LL;
  }
  else
  {
    *(_DWORD *)(UserSessionState + 2740) = 0;
    if ( v45 )
    {
      v19 = (__int64)v44;
      if ( v44 )
      {
        ExReleaseResourceAndLeaveCriticalRegion(*v44);
      }
    }
    *(_DWORD *)(UserSessionState + 2760) = a2 == MonitorRequestReasonGracePeriod;
    if ( a2 == MonitorRequestReasonNearProximity )
    {
      SetProximityBlocking(v19, v18, v20);
    }
  }
  UpdateAdaptiveSessionState(v19, v18, v20);
  LeaveEnterCrit::LeaveEnterCrit((LeaveEnterCrit *)v37, v21, v22);
  if ( *(_BYTE *)W32GetUserGdiSessionState(v23)
    || (unsigned int)(a1 - 1) <= 1
    || a1 == PowerMonitorOff && a2 != MonitorRequestReasonNearProximity && a2 != MonitorRequestReasonGracePeriod )
  {
    v4 = 1;
    if ( a1 != PowerMonitorDim )
    {
      v38 = 0LL;
      xxxSendWinlogonPowerMessage(0LL, 261 - (unsigned int)(a1 != PowerMonitorOff), &v38);
    }
  }
  v24 = W32GetCurrentWin32kSessionId();
  InputBuffer[1] = a1;
  InputBuffer[0] = v24;
  InputBuffer[2] = a2;
  v40 = v15;
  v41 = v4;
  v42 = a3;
  if ( *(_DWORD *)(UserSessionState + 2740)
    || *(_DWORD *)(UserSessionState + 2760)
    || (v35 = *(_DWORD *)(UserSessionState + 2764) == 0, v43 = 0, !v35) )
  {
    v43 = 1;
  }
  ZwPowerInformation(SessionDisplayState, InputBuffer, 0x10u, 0LL, 0);
  if ( *(_BYTE *)(W32GetUserSessionState(v26, v25, v27) + 520) )
  {
    if ( (*(_DWORD *)(UserSessionState + 2740)
       || *(_DWORD *)(UserSessionState + 2760)
       || *(_DWORD *)(UserSessionState + 2764))
      && !*(_DWORD *)(UserSessionState + 2764) )
    {
      v36 = 0LL;
    }
    else
    {
      v36 = 2LL;
    }
    SetInputMode(v36, v28, v29);
  }
  UserEnterUserCritSec((__int64)v37, v28, v29);
  EtwTraceDisplayChange(v31, v30, v32);
  CitDisplayPowerChange(UserSessionState + 2808, v33, v34);
}
