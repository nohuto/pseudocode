/*
 * XREFs of RemoteShadowStart
 * Callers:
 *     NtUserRemoteShadowStart
 * Callees:
 *     bDrvShadowConnect
 *     GetRemoteHDEV
 *     memmove
 *     RemoteRedrawScreen
 *     SetPointer
 *     WPP_RECORDER_AND_TRACE_SF_
 */

__int64 __fastcall RemoteShadowStart(volatile void *a1, unsigned int a2)
{
  SIZE_T v2; // rsi
  __int64 v3; // rdx
  __int64 RemoteContext; // r14
  char v5; // bl
  unsigned int *v6; // rcx
  char v7; // di
  __int64 UserSessionState; // rax
  __int64 v9; // rbx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r9
  void *v15; // rax
  void *v16; // rdi
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // rcx
  Gre::Base *RemoteHDEV; // rax
  __int64 v22; // rbx
  __int64 v23; // rax
  int v24; // ebx
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // rax
  __int64 v28; // rdx
  __int64 v29; // rdx
  __int64 v30; // rcx
  __int64 v31; // rax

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
      0x16u,
      &WPP_13d1fcac5d203d6162b3cead8c2d98be_Traceguids);
  }
  v9 = *(_QWORD *)(W32GetUserGdiSessionState(v6) + 40);
  if ( PsGetCurrentProcess(v11, v10, v12, v13) != v9 )
  {
    return 3221225506LL;
  }
  ProbeForRead(a1, v2, 1u);
  v15 = (void *)Win32AllocPoolWithQuotaZInit(v2, 1769435989LL);
  v16 = v15;
  if ( !v15 )
  {
    ExRaiseStatus(STATUS_NO_MEMORY);
  }
  memmove(v15, (const void *)a1, v2);
  if ( *(_DWORD *)(W32GetUserSessionState(v18, v17) + 70132) )
  {
    RemoteHDEV = *(Gre::Base **)(W32GetUserSessionState(v20, v19) + 70176);
  }
  else
  {
    v22 = *(_QWORD *)(RemoteContext + 40);
    v23 = W32GetUserSessionState(v20, v19);
    RemoteHDEV = (Gre::Base *)GetRemoteHDEV(*(unsigned __int16 *)(v23 + 70120), v22);
  }
  v24 = bDrvShadowConnect(RemoteHDEV, (__int64)v16, v2);
  Win32FreePool(v16);
  if ( !v24 )
  {
    return 3221880856LL;
  }
  v27 = W32GetUserSessionState(v26, v25);
  RemoteRedrawScreen((void **)(v27 + 20320), v28);
  SetPointer(1LL);
  v31 = W32GetUserSessionState(v30, v29);
  *(_DWORD *)(*(_QWORD *)(v31 + 21040) + 2236LL) |= 2u;
  return 0LL;
}
