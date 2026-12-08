/*
 * XREFs of RemoteShadowCleanup
 * Callers:
 *     NtUserRemoteShadowCleanup
 * Callees:
 *     ?SetPointerInternal@@YAX_NW4CursorImageReason@Cursor@InputTraceLogging@@@Z
 *     bDrvShadowDisconnect
 *     GetRemoteHDEV
 *     memmove
 *     RemoteRedrawScreen
 *     WPP_RECORDER_AND_TRACE_SF_
 */

__int64 __fastcall RemoteShadowCleanup(volatile void *a1, unsigned int a2)
{
  SIZE_T v2; // rsi
  __int64 v3; // rdx
  __int64 RemoteContext; // r14
  char v5; // bl
  unsigned int *v6; // rcx
  char v7; // di
  __int64 v8; // rbx
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r9
  void *v13; // rax
  void *v14; // rdi
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rax
  __int64 v18; // rdx
  __int64 v19; // rcx
  Gre::Base *RemoteHDEV; // rax
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // rax
  __int64 v28; // rdx
  __int64 v29; // rdx
  __int64 v30; // rcx
  __int64 v31; // rdx
  __int64 v32; // rcx
  __int64 v34; // rbx
  __int64 v35; // rax
  __int64 UserSessionState; // rax
  __int64 v37; // rax
  __int64 v38; // rax

  v2 = a2;
  RemoteContext = GreGetRemoteContext();
  v5 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 4) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  v6 = &WPP_RECORDER_INITIALIZED;
  v7 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v5 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, v3);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v5,
      v7,
      *(void **)(UserSessionState + 70528),
      4u,
      3u,
      0x18u,
      &WPP_13d1fcac5d203d6162b3cead8c2d98be_Traceguids);
  }
  v8 = *(_QWORD *)(W32GetUserGdiSessionState(v6) + 40);
  if ( PsGetCurrentProcess(v10, v9, v11, v12) != v8 )
  {
    return 3221225506LL;
  }
  ProbeForRead(a1, v2, 1u);
  v13 = (void *)Win32AllocPoolWithQuotaZInit(v2, 1769435989LL);
  v14 = v13;
  if ( !v13 )
  {
    ExRaiseStatus(STATUS_NO_MEMORY);
  }
  memmove(v13, (const void *)a1, v2);
  v17 = W32GetUserSessionState(v16, v15);
  if ( *(_DWORD *)(v17 + 70132) )
  {
    RemoteHDEV = *(Gre::Base **)(W32GetUserSessionState(v19, v18) + 70176);
  }
  else
  {
    v34 = *(_QWORD *)(RemoteContext + 40);
    v35 = W32GetUserSessionState(v19, v18);
    RemoteHDEV = (Gre::Base *)GetRemoteHDEV(*(unsigned __int16 *)(v35 + 70120), v34);
  }
  bDrvShadowDisconnect(RemoteHDEV, (__int64)v14, v2);
  Win32FreePool(v14);
  if ( *(_DWORD *)(W32GetUserSessionState(v22, v21) + 70272) )
  {
    v37 = W32GetUserSessionState(v24, v23);
    --*(_DWORD *)(v37 + 70272);
  }
  if ( *(_DWORD *)(W32GetUserSessionState(v24, v23) + 70272) || *(_DWORD *)(W32GetUserSessionState(v26, v25) + 70124) )
  {
    v27 = W32GetUserSessionState(v26, v25);
    RemoteRedrawScreen((void **)(v27 + 20320), v28);
  }
  LOBYTE(v26) = 1;
  SetPointerInternal(v26, 6LL);
  if ( !*(_DWORD *)(W32GetUserSessionState(v30, v29) + 70272) )
  {
    v38 = W32GetUserSessionState(v32, v31);
    *(_DWORD *)(*(_QWORD *)(v38 + 21040) + 2236LL) &= ~2u;
  }
  return 0LL;
}
