/*
 * XREFs of ?TraceLegacyState@UIPrivilegeIsolation@@YAXXZ
 * Callers:
 *     Win32UserInitialize
 * Callees:
 *     FastGetProfileDwordEx
 *     WPP_RECORDER_AND_TRACE_SF_
 */

void __fastcall UIPrivilegeIsolation::TraceLegacyState(UIPrivilegeIsolation *this)
{
  __int64 v1; // rdx
  char v2; // bl
  char v3; // di
  char v4; // si
  __int64 UserSessionState; // rax
  __int64 v6; // rdx
  char v7; // di
  char v8; // si
  __int64 v9; // rax
  char v10; // di
  __int64 v11; // rax
  _RTL_ELEVATION_FLAGS v12; // [rsp+60h] [rbp+8h] BYREF
  __int64 v13; // [rsp+68h] [rbp+10h] BYREF

  v12.Flags = 0;
  RtlQueryElevationFlags(&v12);
  v2 = 1;
  if ( (v12.Flags & 1) == 0 )
  {
    v3 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0
      && WPP_GLOBAL_Control->Level >= 4u;
    v4 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v3 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v1);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v3,
        v4,
        *(void **)(UserSessionState + 70512),
        4u,
        8u,
        0xAu,
        &WPP_71f3b5fb0b853bb9b8dd95d656fb6a20_Traceguids);
    }
  }
  LODWORD(v13) = 0;
  FastGetProfileDwordEx(0LL, 49LL, L"EnableUIPI", 1, 0, &v13, 0LL);
  if ( (_DWORD)v13 )
  {
    if ( (v12.Flags & 1) != 0 )
    {
      return;
    }
  }
  else
  {
    v7 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0
      && WPP_GLOBAL_Control->Level >= 4u;
    v8 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v7 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v9 = W32GetUserSessionState(WPP_GLOBAL_Control, v6);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v7,
        v8,
        *(void **)(v9 + 70512),
        4u,
        8u,
        0xBu,
        &WPP_71f3b5fb0b853bb9b8dd95d656fb6a20_Traceguids);
    }
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x80u) == 0
    || WPP_GLOBAL_Control->Level < 3u )
  {
    v2 = 0;
  }
  v10 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v2 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v11 = W32GetUserSessionState(WPP_GLOBAL_Control, v6);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v2,
      v10,
      *(void **)(v11 + 70512),
      3u,
      8u,
      0xCu,
      &WPP_71f3b5fb0b853bb9b8dd95d656fb6a20_Traceguids);
  }
}
