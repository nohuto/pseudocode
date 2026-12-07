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

__int64 __fastcall xxxRemoteStopScreenUpdates(__int64 a1, int a2, __int64 a3)
{
  int v3; // ecx
  char v4; // bl
  char v5; // di
  __int64 UserSessionState; // rax
  __int64 v7; // rdi
  int v8; // edx
  int v9; // ecx
  __int64 v10; // r8
  int v11; // edx
  int v12; // ecx
  __int64 v13; // r8
  __int64 v14; // rbx
  int v15; // edx
  int v16; // ecx
  __int64 v17; // r8
  __int64 v18; // rax
  __int64 v19; // r8
  int v20; // edx
  int v21; // ecx
  __int64 v22; // r8
  __int64 v23; // rax
  __int64 v24; // r8
  __int16 v25; // cx
  unsigned __int16 v26; // bx
  char v27; // al
  __int64 v28; // rdx
  unsigned __int16 v29; // cx
  unsigned int v30; // ebx
  int v31; // edx
  int v32; // ecx
  __int64 v33; // r8
  _DWORD *v34; // rsi
  int v35; // edx
  int v36; // ecx
  __int64 v37; // r8
  __int64 v38; // rdi
  int v39; // edx
  int v40; // ecx
  __int64 v41; // r8
  _QWORD *v42; // rbx
  int v43; // edx
  int v44; // ecx
  __int64 v45; // r8
  __int64 v46; // rax
  int v47; // edx
  int v48; // ecx
  __int64 v49; // r8
  int v50; // edx
  int v51; // ecx
  __int64 v52; // r8
  __int64 v54; // [rsp+48h] [rbp-C0h] BYREF
  __int64 ActivityId; // [rsp+50h] [rbp-B8h] BYREF
  GUID ActivityId_8; // [rsp+58h] [rbp-B0h] BYREF
  int v57; // [rsp+68h] [rbp-A0h] BYREF
  __int128 v58; // [rsp+6Ch] [rbp-9Ch]
  __int64 v59; // [rsp+7Ch] [rbp-8Ch]
  int v60; // [rsp+84h] [rbp-84h]
  int v61; // [rsp+88h] [rbp-80h]
  __int128 v62; // [rsp+8Ch] [rbp-7Ch]
  __int64 v63; // [rsp+9Ch] [rbp-6Ch]
  int v64; // [rsp+A4h] [rbp-64h]
  int v65; // [rsp+A8h] [rbp-60h]
  __int128 v66; // [rsp+ACh] [rbp-5Ch]
  __int64 v67; // [rsp+BCh] [rbp-4Ch]
  int v68; // [rsp+C4h] [rbp-44h]
  int v69; // [rsp+C8h] [rbp-40h]
  __int128 v70; // [rsp+CCh] [rbp-3Ch]
  __int64 v71; // [rsp+DCh] [rbp-2Ch]
  int v72; // [rsp+E4h] [rbp-24h]
  int v73; // [rsp+E8h] [rbp-20h]
  __int128 v74; // [rsp+ECh] [rbp-1Ch]
  __int64 v75; // [rsp+FCh] [rbp-Ch]
  int v76; // [rsp+104h] [rbp-4h]
  int v77; // [rsp+108h] [rbp+0h]
  __int128 v78; // [rsp+10Ch] [rbp+4h]
  __int64 v79; // [rsp+11Ch] [rbp+14h]
  int v80; // [rsp+124h] [rbp+1Ch]

  v3 = (int)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 4) == 0
    || (v4 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v4 = 0;
  }
  v5 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v4 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, a2, a3);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v4,
      v5,
      *(void **)(UserSessionState + 70528),
      4u,
      3u,
      0x13u,
      &WPP_13d1fcac5d203d6162b3cead8c2d98be_Traceguids);
  }
  v7 = W32GetUserSessionState(v3, a2, a3);
  if ( !*(_DWORD *)(W32GetUserSessionState(v9, v8, v10) + 70228) )
  {
    if ( (unsigned int)UserRemoteConnectedSessionUsingWddm() )
    {
      LOBYTE(v54) = 0;
      ActivityId_8 = 0LL;
      EtwActivityIdControl(3u, &ActivityId_8);
      DisplayScenarioContextEnsureAndAssociate((__int64)&ActivityId_8, 65LL, 0LL, (__int64)&ActivityId, (__int64)&v54);
      v14 = ActivityId;
      v18 = W32GetUserSessionState(v16, v15, v17);
      LOBYTE(v19) = 1;
      DrvSetMonitorPowerState(*(_QWORD *)(*(_QWORD *)(v18 + 58104) + 16LL), 4LL, v19, v14);
      if ( (_BYTE)v54 )
      {
        DisplayScenarioContextDissociate((__int64)&ActivityId);
      }
    }
    else
    {
      v23 = W32GetUserSessionState(v12, v11, v13);
      KeSetEvent(*(PRKEVENT *)(v23 + 69800), 1, 0);
    }
    if ( *(_QWORD *)(W32GetUserSessionState(v21, v20, v22) + 64112) )
    {
      v25 = *(_WORD *)(v7 + 21772);
      v26 = v25 & ~*(_WORD *)(v7 + 21774);
      v28 = v26;
      v27 = v25 ^ v26;
      LOWORD(v28) = (v25 ^ v26) & 1;
      v29 = v28 | 2;
      if ( (v27 & 2) == 0 )
      {
        v29 = v28;
      }
      if ( v29 )
      {
        ReleaseMouseButton(v29, v28);
      }
      *(_WORD *)(v7 + 21772) = v26;
      v59 = 0LL;
      v58 = 0LL;
      v60 = 0;
      v30 = 0;
      v62 = 0LL;
      v63 = 0LL;
      v64 = 0;
      v66 = 0LL;
      v67 = 0LL;
      v68 = 0;
      v70 = 0LL;
      v71 = 0LL;
      v72 = 0;
      v74 = 0LL;
      v75 = 0LL;
      v76 = 0;
      v78 = 0LL;
      v79 = 0LL;
      v80 = 0;
      v57 = -2136735560;
      v61 = -2119892808;
      v65 = -2136866659;
      v69 = -2120023907;
      v73 = -2136997718;
      v77 = -2120154954;
      do
      {
        LOBYTE(v24) = 1;
        xxxProcessKeyEvent((__int64)(&v57 + 8 * (int)v30++), 0LL, v24, 0LL, 0LL, 0LL, -1LL);
      }
      while ( v30 < 6 );
      UpdateKeyLights(1LL);
      v34 = (_DWORD *)(W32GetUserSessionState(v32, v31, v33) + 63960);
      v38 = W32GetUserSessionState(v36, v35, v37) + 20320;
      v42 = *(_QWORD **)(W32GetUserSessionState(v40, v39, v41) + 64112);
      v46 = W32GetUserSessionState(v44, v43, v45);
      RemoteDisableScreen(*(_QWORD *)(v46 + 20312), v42, v38, v34);
      *(_DWORD *)(W32GetUserSessionState(v48, v47, v49) + 70228) = 1;
      W32GetUserSessionState(v51, v50, v52);
    }
  }
  return 0LL;
}
