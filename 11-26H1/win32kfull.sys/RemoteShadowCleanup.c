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
  __int64 v4; // r9
  __int64 RemoteContext; // r14
  char v6; // bl
  unsigned int *v7; // rcx
  char v8; // di
  __int64 v9; // rbx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r9
  void *v14; // rax
  void *v15; // rdi
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // r9
  __int64 v20; // rax
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // r8
  __int64 v24; // r9
  Gre::Base *RemoteHDEV; // rax
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // r8
  __int64 v29; // r9
  __int64 v30; // rdx
  __int64 v31; // rcx
  __int64 v32; // r8
  __int64 v33; // r9
  __int64 v34; // rdx
  __int64 v35; // rcx
  __int64 v36; // r8
  __int64 v37; // r9
  __int64 v38; // rax
  __int64 v39; // rdx
  __int64 v40; // r8
  __int64 v41; // r9
  __int64 v42; // rdx
  __int64 v43; // rcx
  __int64 v44; // r8
  __int64 v45; // r9
  __int64 v46; // rdx
  __int64 v47; // rcx
  __int64 v48; // r8
  __int64 v49; // r9
  __int64 v51; // rbx
  __int64 v52; // rax
  __int64 v53; // r8
  __int64 v54; // r9
  __int64 UserSessionState; // rax
  __int64 v56; // rax
  __int64 v57; // rax

  v2 = a2;
  RemoteContext = GreGetRemoteContext();
  v6 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 4) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  v7 = &WPP_RECORDER_INITIALIZED;
  v8 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v6 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, v3, WPP_GLOBAL_Control, v4);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v6,
      v8,
      *(void **)(UserSessionState + 70528),
      4u,
      3u,
      0x18u,
      &WPP_13d1fcac5d203d6162b3cead8c2d98be_Traceguids);
  }
  v9 = *(_QWORD *)(W32GetUserGdiSessionState(v7) + 40);
  if ( PsGetCurrentProcess(v11, v10, v12, v13) != v9 )
  {
    return 3221225506LL;
  }
  ProbeForRead(a1, v2, 1u);
  v14 = (void *)Win32AllocPoolWithQuotaZInit(v2, 1769435989LL);
  v15 = v14;
  if ( !v14 )
  {
    ExRaiseStatus(STATUS_NO_MEMORY);
  }
  memmove(v14, (const void *)a1, v2);
  v20 = W32GetUserSessionState(v17, v16, v18, v19);
  if ( *(_DWORD *)(v20 + 70132) )
  {
    RemoteHDEV = *(Gre::Base **)(W32GetUserSessionState(v22, v21, v23, v24) + 70176);
  }
  else
  {
    v51 = *(_QWORD *)(RemoteContext + 40);
    v52 = W32GetUserSessionState(v22, v21, v23, v24);
    RemoteHDEV = (Gre::Base *)GetRemoteHDEV(*(unsigned __int16 *)(v52 + 70120), v51, v53, v54);
  }
  bDrvShadowDisconnect(RemoteHDEV, (__int64)v15, v2);
  Win32FreePool(v15);
  if ( *(_DWORD *)(W32GetUserSessionState(v27, v26, v28, v29) + 70272) )
  {
    v56 = W32GetUserSessionState(v31, v30, v32, v33);
    --*(_DWORD *)(v56 + 70272);
  }
  if ( *(_DWORD *)(W32GetUserSessionState(v31, v30, v32, v33) + 70272)
    || *(_DWORD *)(W32GetUserSessionState(v35, v34, v36, v37) + 70124) )
  {
    v38 = W32GetUserSessionState(v35, v34, v36, v37);
    RemoteRedrawScreen((void **)(v38 + 20320), v39, v40, v41);
  }
  LOBYTE(v35) = 1;
  SetPointerInternal(v35, 6LL, v36, v37);
  if ( !*(_DWORD *)(W32GetUserSessionState(v43, v42, v44, v45) + 70272) )
  {
    v57 = W32GetUserSessionState(v47, v46, v48, v49);
    *(_DWORD *)(*(_QWORD *)(v57 + 21040) + 2236LL) &= ~2u;
  }
  return 0LL;
}
