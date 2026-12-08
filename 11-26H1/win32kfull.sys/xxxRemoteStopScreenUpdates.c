/*
 * XREFs of xxxRemoteStopScreenUpdates
 * Callers:
 *     NtUserRemoteStopScreenUpdates
 *     xxxRemoteDisconnect
 *     xxxRemotePassthruEnable
 *     xxxRemoteReconnect
 *     xxxRemoteShadowSetup
 *     xxxRemoteShadowStop
 * Callees:
 *     __security_check_cookie
 *     RemoteDisableScreen
 *     WPP_RECORDER_AND_TRACE_SF_
 */

__int64 __fastcall xxxRemoteStopScreenUpdates(__int64 a1, __int64 a2)
{
  WPP_TRACE_CONTROL_BLOCK *v2; // rcx
  char v3; // bl
  char v4; // di
  __int64 UserSessionState; // rax
  __int64 v6; // rdi
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rbx
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rax
  __int64 v15; // r8
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rax
  __int64 v19; // r8
  __int16 v20; // cx
  unsigned __int16 v21; // bx
  char v22; // al
  __int64 v23; // rdx
  unsigned __int16 v24; // cx
  unsigned int v25; // ebx
  __int64 v26; // rdx
  __int64 v27; // rcx
  _DWORD *v28; // rsi
  __int64 v29; // rdx
  __int64 v30; // rcx
  __int64 v31; // rdi
  __int64 v32; // rdx
  __int64 v33; // rcx
  _QWORD *v34; // rbx
  __int64 v35; // rdx
  __int64 v36; // rcx
  __int64 v37; // rax
  __int64 v38; // rdx
  __int64 v39; // rcx
  __int64 v40; // rdx
  __int64 v41; // rcx
  __int64 v43; // [rsp+48h] [rbp-C0h] BYREF
  __int64 ActivityId; // [rsp+50h] [rbp-B8h] BYREF
  GUID ActivityId_8; // [rsp+58h] [rbp-B0h] BYREF
  int v46; // [rsp+68h] [rbp-A0h] BYREF
  __int128 v47; // [rsp+6Ch] [rbp-9Ch]
  __int64 v48; // [rsp+7Ch] [rbp-8Ch]
  int v49; // [rsp+84h] [rbp-84h]
  int v50; // [rsp+88h] [rbp-80h]
  __int128 v51; // [rsp+8Ch] [rbp-7Ch]
  __int64 v52; // [rsp+9Ch] [rbp-6Ch]
  int v53; // [rsp+A4h] [rbp-64h]
  int v54; // [rsp+A8h] [rbp-60h]
  __int128 v55; // [rsp+ACh] [rbp-5Ch]
  __int64 v56; // [rsp+BCh] [rbp-4Ch]
  int v57; // [rsp+C4h] [rbp-44h]
  int v58; // [rsp+C8h] [rbp-40h]
  __int128 v59; // [rsp+CCh] [rbp-3Ch]
  __int64 v60; // [rsp+DCh] [rbp-2Ch]
  int v61; // [rsp+E4h] [rbp-24h]
  int v62; // [rsp+E8h] [rbp-20h]
  __int128 v63; // [rsp+ECh] [rbp-1Ch]
  __int64 v64; // [rsp+FCh] [rbp-Ch]
  int v65; // [rsp+104h] [rbp-4h]
  int v66; // [rsp+108h] [rbp+0h]
  __int128 v67; // [rsp+10Ch] [rbp+4h]
  __int64 v68; // [rsp+11Ch] [rbp+14h]
  int v69; // [rsp+124h] [rbp+1Ch]

  v2 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 4) == 0
    || (v3 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v3 = 0;
  }
  v4 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v3 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, a2);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v3,
      v4,
      *(void **)(UserSessionState + 70528),
      4u,
      3u,
      0x13u,
      &WPP_13d1fcac5d203d6162b3cead8c2d98be_Traceguids);
  }
  v6 = W32GetUserSessionState(v2, a2);
  if ( !*(_DWORD *)(W32GetUserSessionState(v8, v7) + 70228) )
  {
    if ( (unsigned int)UserRemoteConnectedSessionUsingWddm() )
    {
      LOBYTE(v43) = 0;
      ActivityId_8 = 0LL;
      EtwActivityIdControl(3u, &ActivityId_8);
      DisplayScenarioContextEnsureAndAssociate((__int64)&ActivityId_8, 65LL, 0LL, (__int64)&ActivityId, (__int64)&v43);
      v11 = ActivityId;
      v14 = W32GetUserSessionState(v13, v12);
      LOBYTE(v15) = 1;
      DrvSetMonitorPowerState(*(_QWORD *)(*(_QWORD *)(v14 + 58104) + 16LL), 4LL, v15, v11);
      if ( (_BYTE)v43 )
      {
        DisplayScenarioContextDissociate((__int64)&ActivityId);
      }
    }
    else
    {
      v18 = W32GetUserSessionState(v10, v9);
      KeSetEvent(*(PRKEVENT *)(v18 + 69800), 1, 0);
    }
    if ( *(_QWORD *)(W32GetUserSessionState(v17, v16) + 64112) )
    {
      v20 = *(_WORD *)(v6 + 21772);
      v21 = v20 & ~*(_WORD *)(v6 + 21774);
      v23 = v21;
      v22 = v20 ^ v21;
      LOWORD(v23) = (v20 ^ v21) & 1;
      v24 = v23 | 2;
      if ( (v22 & 2) == 0 )
      {
        v24 = v23;
      }
      if ( v24 )
      {
        ReleaseMouseButton(v24, v23);
      }
      *(_WORD *)(v6 + 21772) = v21;
      v48 = 0LL;
      v47 = 0LL;
      v49 = 0;
      v25 = 0;
      v51 = 0LL;
      v52 = 0LL;
      v53 = 0;
      v55 = 0LL;
      v56 = 0LL;
      v57 = 0;
      v59 = 0LL;
      v60 = 0LL;
      v61 = 0;
      v63 = 0LL;
      v64 = 0LL;
      v65 = 0;
      v67 = 0LL;
      v68 = 0LL;
      v69 = 0;
      v46 = -2136735560;
      v50 = -2119892808;
      v54 = -2136866659;
      v58 = -2120023907;
      v62 = -2136997718;
      v66 = -2120154954;
      do
      {
        LOBYTE(v19) = 1;
        xxxProcessKeyEvent((__int64)(&v46 + 8 * (int)v25++), 0LL, v19, 0LL, 0LL, 0LL, -1LL);
      }
      while ( v25 < 6 );
      UpdateKeyLights(1LL);
      v28 = (_DWORD *)(W32GetUserSessionState(v27, v26) + 63960);
      v31 = W32GetUserSessionState(v30, v29) + 20320;
      v34 = *(_QWORD **)(W32GetUserSessionState(v33, v32) + 64112);
      v37 = W32GetUserSessionState(v36, v35);
      RemoteDisableScreen(*(_QWORD *)(v37 + 20312), v34, v31, v28);
      *(_DWORD *)(W32GetUserSessionState(v39, v38) + 70228) = 1;
      W32GetUserSessionState(v41, v40);
    }
  }
  return 0LL;
}
