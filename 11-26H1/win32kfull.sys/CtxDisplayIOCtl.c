/*
 * XREFs of CtxDisplayIOCtl
 * Callers:
 *     NtUserCtxDisplayIOCtl
 * Callees:
 *     bDrvDisplayIOCtl
 *     GetRemoteHDEV
 *     RemoteRedrawRectangle
 *     WPP_RECORDER_AND_TRACE_SF_
 */

__int64 __fastcall CtxDisplayIOCtl(char a1, __int64 a2, unsigned int a3)
{
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 RemoteContext; // rbp
  char v9; // bl
  char v10; // di
  __int64 UserSessionState; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  Gre::Base *RemoteHDEV; // rax
  __int64 v15; // rbx
  __int64 v16; // rax

  RemoteContext = GreGetRemoteContext();
  v9 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 4) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  v10 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v9 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(v7, v6);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v9,
      v10,
      *(void **)(UserSessionState + 70528),
      4u,
      3u,
      0x1Bu,
      &WPP_13d1fcac5d203d6162b3cead8c2d98be_Traceguids);
  }
  if ( *(_DWORD *)(W32GetUserSessionState(v7, v6) + 70132) )
  {
    RemoteHDEV = *(Gre::Base **)(W32GetUserSessionState(v13, v12) + 70176);
  }
  else
  {
    v15 = *(_QWORD *)(RemoteContext + 40);
    v16 = W32GetUserSessionState(v13, v12);
    RemoteHDEV = (Gre::Base *)GetRemoteHDEV(*(unsigned __int16 *)(v16 + 70120), v15);
  }
  if ( !(unsigned int)bDrvDisplayIOCtl(RemoteHDEV, a2, a3) )
  {
    return 3221880856LL;
  }
  if ( (a1 & 1) != 0 )
  {
    RemoteRedrawRectangle(0LL);
  }
  return 0LL;
}
