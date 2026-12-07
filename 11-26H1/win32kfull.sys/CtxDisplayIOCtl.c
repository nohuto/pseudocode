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
  int v6; // edx
  int v7; // ecx
  __int64 RemoteContext; // rbp
  __int64 v9; // r8
  char v10; // bl
  char v11; // di
  __int64 UserSessionState; // rax
  int v13; // edx
  int v14; // ecx
  __int64 v15; // r8
  Gre::Base *RemoteHDEV; // rax
  __int64 v17; // rbx
  __int64 v18; // rax
  __int64 v19; // r8
  __int64 v20; // r9
  __int64 v21; // rdx
  __int64 v22; // r8

  RemoteContext = GreGetRemoteContext();
  v10 = 0;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control )
  {
    v9 = WPP_GLOBAL_Control->Flags[0];
    if ( (v9 & 4) != 0 && WPP_GLOBAL_Control->Level >= 4u )
    {
      v10 = 1;
    }
  }
  v11 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v10 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(v7, v6, v9);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v10,
      v11,
      *(void **)(UserSessionState + 70528),
      4u,
      3u,
      0x1Bu,
      &WPP_13d1fcac5d203d6162b3cead8c2d98be_Traceguids);
  }
  if ( *(_DWORD *)(W32GetUserSessionState(v7, v6, v9) + 70132) )
  {
    RemoteHDEV = *(Gre::Base **)(W32GetUserSessionState(v14, v13, v15) + 70176);
  }
  else
  {
    v17 = *(_QWORD *)(RemoteContext + 40);
    v18 = W32GetUserSessionState(v14, v13, v15);
    RemoteHDEV = (Gre::Base *)GetRemoteHDEV(*(unsigned __int16 *)(v18 + 70120), v17, v19, v20);
  }
  if ( !(unsigned int)bDrvDisplayIOCtl(RemoteHDEV, a2, a3) )
  {
    return 3221880856LL;
  }
  if ( (a1 & 1) != 0 )
  {
    RemoteRedrawRectangle(0LL, v21, v22);
  }
  return 0LL;
}
