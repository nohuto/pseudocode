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
  int v3; // edx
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
  int v17; // edx
  int v18; // ecx
  __int64 v19; // r8
  int v20; // edx
  int v21; // ecx
  __int64 v22; // r8
  Gre::Base *RemoteHDEV; // rax
  __int64 v24; // rbx
  __int64 v25; // rax
  __int64 v26; // r8
  __int64 v27; // r9
  int v28; // ebx
  int v29; // edx
  int v30; // ecx
  __int64 v31; // r8
  __int64 v32; // rax
  __int64 v33; // rdx
  __int64 v34; // r8
  __int64 v35; // r9
  __int64 v36; // rdx
  __int64 v37; // r8
  __int64 v38; // r9
  int v39; // edx
  int v40; // ecx
  __int64 v41; // r8
  __int64 v42; // rax

  v2 = a2;
  RemoteContext = GreGetRemoteContext();
  v5 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 4) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  v6 = &WPP_RECORDER_INITIALIZED;
  v7 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v5 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState((unsigned int)&WPP_RECORDER_INITIALIZED, v3, WPP_GLOBAL_Control);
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
  if ( *(_DWORD *)(W32GetUserSessionState(v18, v17, v19) + 70132) )
  {
    RemoteHDEV = *(Gre::Base **)(W32GetUserSessionState(v21, v20, v22) + 70176);
  }
  else
  {
    v24 = *(_QWORD *)(RemoteContext + 40);
    v25 = W32GetUserSessionState(v21, v20, v22);
    RemoteHDEV = (Gre::Base *)GetRemoteHDEV(*(unsigned __int16 *)(v25 + 70120), v24, v26, v27);
  }
  v28 = bDrvShadowConnect(RemoteHDEV, (__int64)v16, v2);
  Win32FreePool(v16);
  if ( !v28 )
  {
    return 3221880856LL;
  }
  v32 = W32GetUserSessionState(v30, v29, v31);
  RemoteRedrawScreen((void **)(v32 + 20320), v33, v34, v35);
  SetPointer(1LL, v36, v37, v38);
  v42 = W32GetUserSessionState(v40, v39, v41);
  *(_DWORD *)(*(_QWORD *)(v42 + 21040) + 2236LL) |= 2u;
  return 0LL;
}
