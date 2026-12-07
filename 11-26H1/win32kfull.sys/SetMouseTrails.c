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
  __int64 v4; // r8
  __int64 v5; // r9
  CursorApiRouter *v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r9
  int v13; // ebx
  __int64 UserSessionState; // rax
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // r9
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v21; // r9
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // r8
  __int64 v25; // r9
  __int64 v26; // rbx
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // r8
  __int64 v30; // r9
  __int64 v31; // rdx
  _BOOL8 v32; // rcx
  __int64 v33; // r8
  __int64 v34; // r9
  __int64 v35; // rdx
  __int64 v36; // rcx
  __int64 v37; // r8
  __int64 v38; // r9
  __int64 v39; // rax
  __int64 v40; // rax
  __int64 v41; // rdx
  __int64 v42; // rcx
  __int64 v43; // r8
  __int64 v44; // r9

  if ( (unsigned int)Feature_DesktopDWMCursor__private_IsEnabledDeviceUsageNoInline() )
  {
    W32GetUserSessionState(v3, v2, v4, v5);
    CursorApiRouter::SetMouseTrails(v6, a1, v7, v8);
  }
  else
  {
    SetPointerInternal(0LL, 6LL, v4, v5);
    v13 = a1 - 1;
    if ( !a1 )
    {
      v13 = 0;
    }
    UserSessionState = W32GetUserSessionState(v10, v9, v11, v12);
    LOBYTE(v15) = 1;
    *(_DWORD *)(UserSessionState + 17304) = v13;
    SetPointerInternal(v15, 6LL, v16, v17);
    if ( !IsRemoteConnection(v19, v18, v20, v21) )
    {
      v26 = *(_QWORD *)(W32GetUserSessionState(v23, v22, v24, v25) + 17312);
      v32 = *(_DWORD *)(W32GetUserSessionState(v28, v27, v29, v30) + 17304) != 0;
      if ( v32 != (v26 != 0) )
      {
        if ( *(_DWORD *)(W32GetUserSessionState(v32, v31, v33, v34) + 17304) )
        {
          v39 = W32GetUserSessionState(v36, v35, v37, v38);
          PostMessage(*(struct tagWND **)(*(_QWORD *)(*(_QWORD *)(v39 + 69840) + 496LL) + 24LL), 0x401u, 0LL, 0LL);
        }
        else
        {
          v40 = W32GetUserSessionState(v36, v35, v37, v38);
          FindTimer(0LL, *(_QWORD *)(v40 + 17312), 4LL, 1LL, 0LL);
          *(_QWORD *)(W32GetUserSessionState(v42, v41, v43, v44) + 17312) = 0LL;
        }
      }
    }
  }
}
