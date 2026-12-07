/*
 * XREFs of ?xxxRemoteSetDisconnectDisplayMode@@YAJPEAUtagDESKTOP@@GPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callers:
 *     xxxRemoteDisconnect
 *     xxxRemoteReconnect
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_D
 */

__int64 __fastcall xxxRemoteSetDisconnectDisplayMode(
        struct tagDESKTOP *a1,
        unsigned __int16 a2,
        struct _DXGK_DISPLAY_SCENARIO_CONTEXT *a3)
{
  int v6; // edx
  int v7; // ecx
  __int64 v8; // r8
  __int64 UserSessionState; // rax
  int v11; // ebx
  int v12; // edx
  __int64 v13; // r8
  char v14; // di
  char v15; // si
  __int64 v16; // rax
  __int64 v17; // [rsp+28h] [rbp-40h]
  __int64 v18; // [rsp+40h] [rbp-28h]
  char v19; // [rsp+78h] [rbp+10h] BYREF

  v19 = 0;
  SetProtocolType(0xFFFFLL);
  UserSessionState = W32GetUserSessionState(v7, v6, v8);
  if ( (unsigned int)DrvIsNotUsingGraphicsDevice(*(_QWORD *)(*(_QWORD *)(UserSessionState + 58104) + 16LL)) )
  {
    return 0LL;
  }
  LOBYTE(v17) = 0;
  v11 = xxxUserSetDisplayConfig(0LL, 0LL, 2191LL, 2LL, (__int64)a1, v17, 0LL, (__int64)&v19, 0LL, (__int64)a3, 0LL);
  if ( v11 >= 0 )
  {
    if ( !a2 )
    {
      RtlSetActiveConsoleId(0xFFFFFFFFLL);
    }
  }
  else
  {
    v11 = v19 != 0 ? -1073741267 : -1073741823;
    SetProtocolType(a2);
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 4) == 0
      || (v14 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v14 = 0;
    }
    v15 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v14 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v16 = W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, v12, v13);
      LODWORD(v18) = v11;
      WPP_RECORDER_AND_TRACE_SF_D(
        WPP_GLOBAL_Control->Logger,
        v14,
        v15,
        *(void **)(v16 + 70528),
        4u,
        3u,
        0xEu,
        &WPP_13d1fcac5d203d6162b3cead8c2d98be_Traceguids,
        v18);
    }
  }
  return (unsigned int)v11;
}
