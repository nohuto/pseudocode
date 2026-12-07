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
  unsigned int v20; // edx
  __int64 v21; // r8
  struct tagPOINT *v22; // r15
  _DWORD *v23; // r14
  unsigned int v24; // ecx
  int v25; // edx
  __int64 v26; // rcx
  int v27; // ebx
  char v28; // al
  unsigned __int8 v29; // bl
  int v30; // r14d
  __int64 v31; // rax
  unsigned int v33; // eax
  struct tagWND *v34; // rdx
  int v35; // edx
  __int64 v36; // r8
  char v37; // bl
  char v38; // di
  __int64 UserSessionState; // rax
  struct tagTHREADINFO *v40; // rax
  struct tagPOINT v41; // [rsp+40h] [rbp-29h] BYREF
  struct tagPOINT v42; // [rsp+48h] [rbp-21h] BYREF
  __m128i v43; // [rsp+50h] [rbp-19h]
  __m128i v44; // [rsp+60h] [rbp-9h] BYREF
  struct tagRECT v45; // [rsp+70h] [rbp+7h] BYREF

  v45 = 0LL;
  v43 = 0LL;
  v4 = 0LL;
  CurrentThreadDpiAwarenessContext = W32GetCurrentThreadDpiAwarenessContext(a1);
  v6 = ShouldVirtualizeWindowRect((__int64)a1, CurrentThreadDpiAwarenessContext);
  v7 = 0LL;
  v8 = *((_QWORD *)a1 + 3);
  v45 = *(struct tagRECT *)(a2 + 28);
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
    v4 = (struct tagMONITOR *)MonitorFromRect((__int64)&v45, 1u, 0);
    CurrentThreadCompositedDpiContext = GetCurrentThreadCompositedDpiContext();
    GetMonitorWorkRectForDpi(&v44, (__int64)v4, (CurrentThreadCompositedDpiContext >> 8) & 0x1FF);
    v10 = *((_QWORD *)a1 + 13);
    v43 = v44;
  }
  v12 = *(struct tagPOINT *)(a2 + 12);
  v41 = v12;
  v13 = v12.x != -1 && v12.y != -1;
  v14 = *(struct tagPOINT *)(a2 + 20);
  v42 = v14;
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
    v33 = GetCurrentThreadCompositedDpiContext();
    GetMonitorRectForDpi(&v44, (__int64)v4, (v33 >> 8) & 0x1FF);
    v45.left += v43.m128i_i32[0] - v44.m128i_i32[0];
    v45.right += v43.m128i_i32[0] - v44.m128i_i32[0];
    v45.bottom += v43.m128i_i32[1] - v44.m128i_i32[1];
    v45.top += v43.m128i_i32[1] - v44.m128i_i32[1];
    if ( v13 )
    {
      v41.x += v43.m128i_i32[0] - v44.m128i_i32[0];
      v41.y += v43.m128i_i32[1] - v44.m128i_i32[1];
    }
    CheckPlacementBounds(&v45, &v41, &v42, v4);
  }
  if ( v6 )
  {
    TransformRectBetweenCoordinateSpaces((__int64)&v45, (__int64)&v45, (__int64)a1, 0LL);
  }
  if ( (*((_DWORD *)a1 + 96) & 0x10) != 0 )
  {
    v34 = (struct tagWND *)(*(_DWORD *)(a2 + 4) >> 1);
    LOBYTE(v34) = (*(_DWORD *)(a2 + 4) & 2) != 0;
    WindowActions::xxxInterceptSetWindowPlacement(a1, v34, *(unsigned int *)(a2 + 8), &v45);
    if ( v13 || v15 )
    {
      v37 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
         && WPP_GLOBAL_Control->Level >= 3u;
      v38 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v37 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        UserSessionState = W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, v35, v36);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v37,
          v38,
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
    v22 = (struct tagPOINT *)updated;
    v23 = (_DWORD *)((char *)updated + 16);
    if ( updated )
    {
      CHECKPOINT::SetNormalRect(updated, a1, &v45, 0);
      *v22 = v41;
      v24 = (16 * v13) | *v23 & 0xFFFFFFEF;
      *v23 = v24;
      v25 = v24 ^ (*(_DWORD *)(a2 + 4) ^ v24) & 1;
      *v23 = v25;
      v20 = (32 * v15) | v25 & 0xFFFFFFDD;
      v22[1] = v42;
      *v23 = v20;
    }
    v26 = *((_QWORD *)a1 + 5);
    v27 = ((*(_DWORD *)(a2 + 4) & 4) << 12) | 0x14;
    v28 = *(_BYTE *)(v26 + 31);
    if ( (v28 & 0x20) != 0 )
    {
      if ( (!v22 || (*v23 & 1) != 0) && v13 )
      {
        if ( v6 )
        {
          TransformPointBetweenCoordinateSpaces((__int64)&v41, (__int64)&v41, (__int64)a1, 0LL);
        }
        xxxSetWindowPos(a1, 0LL, (unsigned int)v41.x, (unsigned int)v41.y, 0, 0, v27 | 1);
      }
    }
    else if ( (v28 & 1) != 0 )
    {
      if ( v22 )
      {
        if ( (*(_BYTE *)(v26 + 19) & 0x40) != 0 )
        {
          *v23 &= ~0x20u;
        }
        if ( (*v23 & 0x20) != 0 )
        {
          if ( *((_QWORD *)a1 + 13) == GetDesktopWindow((__int64)a1) )
          {
            v42.x += v43.m128i_i32[0];
            v42.y += v43.m128i_i32[1];
          }
          if ( v6 )
          {
            TransformPointBetweenCoordinateSpaces((__int64)&v42, (__int64)&v42, (__int64)a1, 0LL);
          }
          xxxSetWindowPos(a1, 0LL, (unsigned int)v42.x, (unsigned int)v42.y, 0, 0, v27 | 1);
        }
      }
    }
    else
    {
      xxxSetWindowPos(
        a1,
        0LL,
        (unsigned int)v45.left,
        (unsigned int)v45.top,
        v45.right - v45.left,
        v45.bottom - v45.top,
        v27);
    }
    if ( (*(_DWORD *)(a2 + 4) & 4) == 0
      || (v40 = PtiCurrent(), v26 = *((_QWORD *)a1 + 2), *(_QWORD *)(v26 + 464) == *((_QWORD *)v40 + 58)) )
    {
      v29 = *(_BYTE *)(a2 + 8);
      v30 = 0;
      v31 = W32GetUserSessionState(v26, v20, v21);
      xxxShowWindowEx(a1, v29, *(_DWORD *)(v31 + 68144) & 0x10000);
    }
    else
    {
      _ShowWindowAsync(a1, 0, *(unsigned int *)(a2 + 8), *(unsigned int *)(a2 + 4));
      v30 = 1;
    }
    if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL) & 0x20) != 0 && !v30 )
    {
      WPUpdateCheckPointSettings(a1, *(_DWORD *)(a2 + 4));
    }
  }
  return 1LL;
}
