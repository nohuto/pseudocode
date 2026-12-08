/*
 * XREFs of xxxSetWindowPlacement
 * Callers:
 *     NtUserSetWindowPlacement
 * Callees:
 *     ?_ShowWindowAsync@@YAHPEAUtagWND@@W4QEVENT_SHOWINDOW_MESSAGE_ID@@H_K@Z
 *     ?CheckPlacementBounds@@YAXPEAUtagRECT@@PEAUtagPOINT@@1PEAUtagMONITOR@@@Z
 *     ?GetCurrentThreadCompositedDpiContext@@YAKXZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?SetNormalRect@CHECKPOINT@@QEAAXPEBUtagWND@@AEBUtagRECT@@G@Z
 *     ?xxxInterceptSetWindowPlacement@WindowActions@@YAXPEAUtagWND@@_NIAEBUtagRECT@@@Z
 *     ?xxxShowWindowEx@@YAHPEAUtagWND@@EW4MinMaxOptions@@@Z
 *     __security_check_cookie
 *     _GetDesktopWindow
 *     _MonitorFromRect
 *     GetMonitorRectForDpi
 *     GetMonitorWorkRectForDpi
 *     UpdateCheckpoint
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPUpdateCheckPointSettings
 *     xxxSetWindowPos
 */

__int64 __fastcall xxxSetWindowPlacement(struct tagWND *a1, __int64 a2)
{
  struct tagMONITOR *v4; // r14
  unsigned int CurrentThreadDpiAwarenessContext; // eax
  char v6; // r13
  __int64 v7; // rcx
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // rdx
  unsigned int CurrentThreadCompositedDpiContext; // eax
  struct tagPOINT v12; // rax
  BOOL v13; // r12d
  struct tagPOINT v14; // rax
  BOOL v15; // ebx
  __int64 v16; // rax
  __int64 v17; // rcx
  __int64 v18; // rax
  CHECKPOINT *updated; // rax
  __int64 v20; // rdx
  struct tagPOINT *v21; // r15
  _DWORD *v22; // r14
  unsigned int v23; // ecx
  int v24; // edx
  __int64 v25; // rcx
  int v26; // ebx
  char v27; // al
  unsigned __int8 v28; // bl
  int v29; // r14d
  __int64 v30; // rax
  unsigned int v32; // eax
  struct tagWND *v33; // rdx
  __int64 v34; // rdx
  char v35; // bl
  char v36; // di
  __int64 UserSessionState; // rax
  struct tagTHREADINFO *v38; // rax
  struct tagPOINT v39; // [rsp+40h] [rbp-29h] BYREF
  struct tagPOINT v40; // [rsp+48h] [rbp-21h] BYREF
  __m128i v41; // [rsp+50h] [rbp-19h]
  __m128i v42; // [rsp+60h] [rbp-9h] BYREF
  struct tagRECT v43; // [rsp+70h] [rbp+7h] BYREF

  v43 = 0LL;
  v41 = 0LL;
  v4 = 0LL;
  CurrentThreadDpiAwarenessContext = W32GetCurrentThreadDpiAwarenessContext(a1);
  v6 = ShouldVirtualizeWindowRect((__int64)a1, CurrentThreadDpiAwarenessContext);
  v7 = 0LL;
  v8 = *((_QWORD *)a1 + 3);
  v43 = *(struct tagRECT *)(a2 + 28);
  if ( v8 )
  {
    v9 = *(_QWORD *)(v8 + 8);
    if ( v9 )
    {
      v7 = *(_QWORD *)(v9 + 24);
    }
  }
  v10 = *((_QWORD *)a1 + 13);
  if ( v10 == v7 )
  {
    v4 = (struct tagMONITOR *)MonitorFromRect((__int64)&v43, 1u, 0);
    CurrentThreadCompositedDpiContext = GetCurrentThreadCompositedDpiContext();
    GetMonitorWorkRectForDpi(&v42, (__int64)v4, (CurrentThreadCompositedDpiContext >> 8) & 0x1FF);
    v10 = *((_QWORD *)a1 + 13);
    v41 = v42;
  }
  v12 = *(struct tagPOINT *)(a2 + 12);
  v39 = v12;
  v13 = v12.x != -1 && v12.y != -1;
  v14 = *(struct tagPOINT *)(a2 + 20);
  v40 = v14;
  v15 = v14.x != -1 && v14.y != -1;
  v16 = *((_QWORD *)a1 + 3);
  v17 = 0LL;
  if ( v16 )
  {
    v18 = *(_QWORD *)(v16 + 8);
    if ( v18 )
    {
      v17 = *(_QWORD *)(v18 + 24);
    }
  }
  if ( v10 == v17 && *(char *)(*((_QWORD *)a1 + 5) + 24LL) >= 0 )
  {
    v32 = GetCurrentThreadCompositedDpiContext();
    GetMonitorRectForDpi(&v42, (__int64)v4, (v32 >> 8) & 0x1FF);
    v43.left += v41.m128i_i32[0] - v42.m128i_i32[0];
    v43.right += v41.m128i_i32[0] - v42.m128i_i32[0];
    v43.bottom += v41.m128i_i32[1] - v42.m128i_i32[1];
    v43.top += v41.m128i_i32[1] - v42.m128i_i32[1];
    if ( v13 )
    {
      v39.x += v41.m128i_i32[0] - v42.m128i_i32[0];
      v39.y += v41.m128i_i32[1] - v42.m128i_i32[1];
    }
    CheckPlacementBounds(&v43, &v39, &v40, v4);
  }
  if ( v6 )
  {
    TransformRectBetweenCoordinateSpaces((__int64)&v43, (__int64)&v43, (__int64)a1, 0LL);
  }
  if ( (*((_DWORD *)a1 + 96) & 0x10) != 0 )
  {
    v33 = (struct tagWND *)(*(_DWORD *)(a2 + 4) >> 1);
    LOBYTE(v33) = (*(_DWORD *)(a2 + 4) & 2) != 0;
    WindowActions::xxxInterceptSetWindowPlacement(a1, v33, *(_DWORD *)(a2 + 8), &v43);
    if ( v13 || v15 )
    {
      v35 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
         && WPP_GLOBAL_Control->Level >= 3u;
      v36 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v35 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v34);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v35,
          v36,
          *(void **)(UserSessionState + 70528),
          3u,
          4u,
          0xAu,
          &WPP_1a573bcdb2793cd9e648ad5fd6012de9_Traceguids);
      }
    }
  }
  else
  {
    updated = UpdateCheckpoint(a1);
    v21 = (struct tagPOINT *)updated;
    v22 = (_DWORD *)((char *)updated + 16);
    if ( updated )
    {
      CHECKPOINT::SetNormalRect(updated, a1, &v43, 0);
      *v21 = v39;
      v23 = (16 * v13) | *v22 & 0xFFFFFFEF;
      *v22 = v23;
      v24 = v23 ^ (*(_DWORD *)(a2 + 4) ^ v23) & 1;
      *v22 = v24;
      v20 = (32 * v15) | v24 & 0xFFFFFFDD;
      v21[1] = v40;
      *v22 = v20;
    }
    v25 = *((_QWORD *)a1 + 5);
    v26 = ((*(_DWORD *)(a2 + 4) & 4) << 12) | 0x14;
    v27 = *(_BYTE *)(v25 + 31);
    if ( (v27 & 0x20) != 0 )
    {
      if ( (!v21 || (*v22 & 1) != 0) && v13 )
      {
        if ( v6 )
        {
          TransformPointBetweenCoordinateSpaces((__int64)&v39, (__int64)&v39, (__int64)a1, 0LL);
        }
        xxxSetWindowPos(a1, 0LL, v39.x, v39.y, 0, 0, v26 | 1);
      }
    }
    else if ( (v27 & 1) != 0 )
    {
      if ( v21 )
      {
        if ( (*(_BYTE *)(v25 + 19) & 0x40) != 0 )
        {
          *v22 &= ~0x20u;
        }
        if ( (*v22 & 0x20) != 0 )
        {
          if ( *((_QWORD *)a1 + 13) == GetDesktopWindow((__int64)a1) )
          {
            v40.x += v41.m128i_i32[0];
            v40.y += v41.m128i_i32[1];
          }
          if ( v6 )
          {
            TransformPointBetweenCoordinateSpaces((__int64)&v40, (__int64)&v40, (__int64)a1, 0LL);
          }
          xxxSetWindowPos(a1, 0LL, v40.x, v40.y, 0, 0, v26 | 1);
        }
      }
    }
    else
    {
      xxxSetWindowPos(a1, 0LL, v43.left, v43.top, v43.right - v43.left, v43.bottom - v43.top, v26);
    }
    if ( (*(_DWORD *)(a2 + 4) & 4) == 0
      || (v38 = PtiCurrent(), v25 = *((_QWORD *)a1 + 2), *(_QWORD *)(v25 + 464) == *((_QWORD *)v38 + 58)) )
    {
      v28 = *(_BYTE *)(a2 + 8);
      v29 = 0;
      v30 = W32GetUserSessionState(v25, v20);
      xxxShowWindowEx(a1, v28, *(_DWORD *)(v30 + 68144) & 0x10000);
    }
    else
    {
      _ShowWindowAsync(a1, 0LL, *(_DWORD *)(a2 + 8), *(unsigned int *)(a2 + 4));
      v29 = 1;
    }
    if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL) & 0x20) != 0 && !v29 )
    {
      WPUpdateCheckPointSettings(a1, *(_DWORD *)(a2 + 4));
    }
  }
  return 1LL;
}
