/*
 * XREFs of xxxRemoteShadowSetup
 * Callers:
 *     NtUserRemoteShadowSetup
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_
 *     xxxRemoteStopScreenUpdates
 */

__int64 __fastcall xxxRemoteShadowSetup(__int64 a1, int a2, __int64 a3)
{
  WPP_TRACE_CONTROL_BLOCK *v3; // rcx
  char v4; // bl
  char v5; // di
  __int64 UserSessionState; // rax
  __int64 v7; // rbx
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r9
  int v12; // edx
  int v13; // ecx
  __int64 v14; // r8
  int v16; // edx
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // rax

  v3 = WPP_GLOBAL_Control;
  v4 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 4) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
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
      0x15u,
      &WPP_13d1fcac5d203d6162b3cead8c2d98be_Traceguids);
  }
  v7 = *(_QWORD *)(W32GetUserGdiSessionState(v3) + 40);
  if ( PsGetCurrentProcess(v9, v8, v10, v11) != v7 )
  {
    return 3221225506LL;
  }
  if ( *(_DWORD *)(W32GetUserSessionState(v13, v12, v14) + 70272)
    || *(_DWORD *)(W32GetUserSessionState(v17, v16, v18) + 70124) )
  {
    xxxRemoteStopScreenUpdates(v17, v16, v18);
  }
  v19 = W32GetUserSessionState(v17, v16, v18);
  ++*(_DWORD *)(v19 + 70272);
  return 0LL;
}
