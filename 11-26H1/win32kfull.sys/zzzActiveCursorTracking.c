/*
 * XREFs of zzzActiveCursorTracking
 * Callers:
 *     ?xxxProcessActivationEvent@@YAXPEBUtagQMSG@@@Z
 *     ?xxxSetForegroundWindow2@@YAHPEAUtagWND@@PEAUtagTHREADINFO@@W4SetForegroundBehaviors@@@Z
 * Callees:
 *     ?SetVisible@@YA_NPEAUtagWND@@W4SetVisibleOptions@@@Z
 *     ?zzzInternalSetCursorPos@@YAXHHKW4_SetCursorPosReason@@@Z
 *     GetActiveTrackPwnd
 *     PtInRect
 */

int __fastcall zzzActiveCursorTracking(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 UserSessionState; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 v10; // rax
  struct tagWND *ActiveTrackPwnd; // rax
  __int64 v12; // rax
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // r9
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 v20; // r9
  __int64 v21; // rax
  __int64 v22; // rdx
  __int64 v23; // r8
  __int64 v24; // r9
  _DWORD *v25; // r8
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // r8
  __int64 v29; // r9
  __int64 v30; // rax
  __int64 v31; // r9
  int v32; // edi
  __int64 v34; // [rsp+20h] [rbp-10h]
  POINT v35; // [rsp+58h] [rbp+28h] BYREF
  POINT pt; // [rsp+60h] [rbp+30h] BYREF
  char v37; // [rsp+68h] [rbp+38h] BYREF

  UserSessionState = W32GetUserSessionState(a1, a2, a3, a4);
  if ( (unsigned int)CInputGlobals::GetLastInputType(*(_QWORD *)(UserSessionState + 3048)) == 1
    || (v10 = W32GetUserSessionState(v7, v6, v8, v9),
        LODWORD(ActiveTrackPwnd) = CInputGlobals::GetLastInputType(*(_QWORD *)(v10 + 3048)),
        (_DWORD)ActiveTrackPwnd == 4) )
  {
    v12 = LogicalCursorPosFromDpiAwarenessContext(*(unsigned int *)(*(_QWORD *)(a1 + 40) + 288LL));
    LODWORD(ActiveTrackPwnd) = PtInRect((const RECT *)(*(_QWORD *)(a1 + 40) + 88LL), (POINT)v12);
    if ( !(_DWORD)ActiveTrackPwnd )
    {
      if ( !*(_QWORD *)(W32GetUserSessionState(v14, v13, v15, v16) + 37424)
        || (v21 = W32GetUserSessionState(v18, v17, v19, v20),
            (ActiveTrackPwnd = GetActiveTrackPwnd(*(const struct tagWND **)(v21 + 37424), v22, v23, v24)) != 0LL) )
      {
        v25 = *(_DWORD **)(a1 + 40);
        pt.x = v25[22] + (v25[24] - v25[22]) / 2;
        pt.y = v25[23] + (v25[25] - v25[23]) / 2;
        v35 = pt;
        if ( (unsigned int)IsWindowDesktopComposed(a1) )
        {
          LogicalToPhysicalDPIPoint((__int64)&v35, (__int64)&pt, *(unsigned int *)(*(_QWORD *)(a1 + 40) + 288LL), 0LL);
        }
        v30 = W32GetUserSessionState(v27, v26, v28, v29);
        LODWORD(v34) = 2;
        CCursorClip::BoundPoint(*(_QWORD *)(v30 + 37408), (__int64)&v37, *(_QWORD *)&v35, 0LL, v34, (__int64)&v35);
        pt = v35;
        if ( (unsigned int)IsWindowDesktopComposed(a1) )
        {
          PhysicalToLogicalDPIPoint((__int64)&pt, (__int64)&v35, *(unsigned int *)(*(_QWORD *)(a1 + 40) + 288LL), 0LL);
        }
        LODWORD(ActiveTrackPwnd) = PtInRect((const RECT *)(*(_QWORD *)(a1 + 40) + 88LL), pt);
        if ( (_DWORD)ActiveTrackPwnd )
        {
          v32 = *(_BYTE *)(v31 + 31) & 0x10;
          if ( (*(_BYTE *)(v31 + 31) & 0x10) == 0 )
          {
            SetVisible(a1, (unsigned int)(v32 + 5));
          }
          LODWORD(ActiveTrackPwnd) = zzzInternalSetCursorPos((unsigned int)v35.x, (unsigned int)v35.y, 2LL, 0LL);
          if ( !v32 )
          {
            LODWORD(ActiveTrackPwnd) = SetVisible(a1, 0LL);
          }
        }
      }
    }
  }
  return (int)ActiveTrackPwnd;
}
