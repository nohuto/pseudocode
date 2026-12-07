/*
 * XREFs of RemotePassthruDisable
 * Callers:
 *     NtUserRemotePassthruDisable
 * Callees:
 *     bDrvReconnect
 *     GetRemoteHDEV
 *     RemoteRedrawScreen
 *     WPP_RECORDER_AND_TRACE_SF_
 */

__int64 RemotePassthruDisable()
{
  __int64 RemoteContext; // rbp
  int v1; // edx
  int v2; // ecx
  __int64 v3; // r8
  __int64 v4; // rcx
  __int64 UserSessionState; // rdi
  __int64 v6; // r8
  char v7; // bl
  char v8; // si
  __int64 v9; // rbx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 v14; // r8
  __int64 v15; // r9
  _DWORD *RemoteHDEV; // rax
  __int64 v17; // rbx
  __int64 v18; // rsi
  int v19; // edx
  int v20; // ecx
  __int64 v21; // r8
  __int64 v23; // rax
  __int64 v24; // rax
  __int64 v25; // rdx
  __int64 v26; // r8
  __int64 v27; // r9

  RemoteContext = GreGetRemoteContext();
  UserSessionState = W32GetUserSessionState(v2, v1, v3);
  v7 = 0;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control )
  {
    v4 = WPP_GLOBAL_Control->Flags[0];
    if ( (v4 & 4) != 0 && WPP_GLOBAL_Control->Level >= 4u )
    {
      v7 = 1;
    }
  }
  v8 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v7 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v23 = W32GetUserSessionState(v4, (_DWORD)WPP_GLOBAL_Control, v6);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v7,
      v8,
      *(void **)(v23 + 70528),
      4u,
      3u,
      0x1Au,
      &WPP_13d1fcac5d203d6162b3cead8c2d98be_Traceguids);
  }
  v9 = *(_QWORD *)(W32GetUserGdiSessionState(v4) + 40);
  if ( PsGetCurrentProcess(v11, v10, v12, v13) != v9 )
  {
    return 3221225506LL;
  }
  if ( *(_DWORD *)(UserSessionState + 70124) )
  {
    if ( *(_DWORD *)(UserSessionState + 70132) )
    {
      RemoteHDEV = *(_DWORD **)(UserSessionState + 70176);
      v17 = *(_QWORD *)(UserSessionState + 70168);
      v18 = *(_QWORD *)(UserSessionState + 70200);
    }
    else
    {
      v18 = *(_QWORD *)(UserSessionState + 70288);
      v17 = *(_QWORD *)(UserSessionState + 70056);
      RemoteHDEV = (_DWORD *)GetRemoteHDEV(
                               *(unsigned __int16 *)(UserSessionState + 70120),
                               *(_QWORD *)(RemoteContext + 40),
                               v14,
                               v15);
    }
    if ( !(unsigned int)bDrvReconnect(RemoteHDEV, v17, v18, 1) )
    {
      return 3221880856LL;
    }
    v24 = W32GetUserSessionState(v20, v19, v21);
    RemoteRedrawScreen((void **)(v24 + 20320), v25, v26, v27);
    UpdateKeyLights(0LL);
  }
  return 0LL;
}
