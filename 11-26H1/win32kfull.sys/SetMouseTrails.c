/*
 * XREFs of SetMouseTrails
 * Callers:
 *     xxxRemoteReconnect
 *     xxxSystemParametersInfoWorker
 *     xxxUpdatePerUserSystemParameters
 * Callees:
 *     ?SetMouseTrails@CursorApiRouter@@QEBAXI@Z
 *     ?SetPointerInternal@@YAX_NW4CursorImageReason@Cursor@InputTraceLogging@@@Z
 *     _PostMessage
 *     Feature_DesktopDWMCursor__private_IsEnabledDeviceUsageNoInline
 *     FindTimer
 *     IsRemoteConnection
 */

void __fastcall SetMouseTrails(int a1)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  CursorApiRouter *v4; // rcx
  __int64 v5; // rdx
  __int64 v6; // rcx
  int v7; // ebx
  __int64 UserSessionState; // rax
  __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rbx
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rdx
  _BOOL8 v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // rax
  __int64 v22; // rax
  __int64 v23; // rdx
  __int64 v24; // rcx

  if ( (unsigned int)Feature_DesktopDWMCursor__private_IsEnabledDeviceUsageNoInline() )
  {
    W32GetUserSessionState(v3, v2);
    CursorApiRouter::SetMouseTrails(v4, a1);
  }
  else
  {
    SetPointerInternal(0LL, 6LL);
    v7 = a1 - 1;
    if ( !a1 )
    {
      v7 = 0;
    }
    UserSessionState = W32GetUserSessionState(v6, v5);
    LOBYTE(v9) = 1;
    *(_DWORD *)(UserSessionState + 17304) = v7;
    SetPointerInternal(v9, 6LL);
    if ( !IsRemoteConnection(v11, v10) )
    {
      v14 = *(_QWORD *)(W32GetUserSessionState(v13, v12) + 17312);
      v18 = *(_DWORD *)(W32GetUserSessionState(v16, v15) + 17304) != 0;
      if ( v18 != (v14 != 0) )
      {
        if ( *(_DWORD *)(W32GetUserSessionState(v18, v17) + 17304) )
        {
          v21 = W32GetUserSessionState(v20, v19);
          PostMessage(*(struct tagWND **)(*(_QWORD *)(*(_QWORD *)(v21 + 69840) + 496LL) + 24LL), 0x401u, 0LL, 0LL);
        }
        else
        {
          v22 = W32GetUserSessionState(v20, v19);
          FindTimer(0LL, *(_QWORD *)(v22 + 17312), 4u, 1, 0LL);
          *(_QWORD *)(W32GetUserSessionState(v24, v23) + 17312) = 0LL;
        }
      }
    }
  }
}
