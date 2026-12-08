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

int __fastcall zzzActiveCursorTracking(__int64 a1, __int64 a2)
{
  __int64 UserSessionState; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rax
  struct tagWND *ActiveTrackPwnd; // rax
  __int64 v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rax
  __int64 v14; // rdx
  _DWORD *v15; // r8
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rax
  __int64 v19; // r9
  int v20; // edi
  __int64 v22; // [rsp+20h] [rbp-10h]
  POINT v23; // [rsp+58h] [rbp+28h] BYREF
  POINT pt; // [rsp+60h] [rbp+30h] BYREF
  char v25; // [rsp+68h] [rbp+38h] BYREF

  UserSessionState = W32GetUserSessionState(a1, a2);
  if ( (unsigned int)CInputGlobals::GetLastInputType(*(_QWORD *)(UserSessionState + 3048)) == 1
    || (v6 = W32GetUserSessionState(v5, v4),
        LODWORD(ActiveTrackPwnd) = CInputGlobals::GetLastInputType(*(_QWORD *)(v6 + 3048)),
        (_DWORD)ActiveTrackPwnd == 4) )
  {
    v8 = LogicalCursorPosFromDpiAwarenessContext(*(unsigned int *)(*(_QWORD *)(a1 + 40) + 288LL));
    LODWORD(ActiveTrackPwnd) = PtInRect((const RECT *)(*(_QWORD *)(a1 + 40) + 88LL), (POINT)v8);
    if ( !(_DWORD)ActiveTrackPwnd )
    {
      if ( !*(_QWORD *)(W32GetUserSessionState(v10, v9) + 37424)
        || (v13 = W32GetUserSessionState(v12, v11),
            (ActiveTrackPwnd = GetActiveTrackPwnd(*(const struct tagWND **)(v13 + 37424), v14)) != 0LL) )
      {
        v15 = *(_DWORD **)(a1 + 40);
        pt.x = v15[22] + (v15[24] - v15[22]) / 2;
        pt.y = v15[23] + (v15[25] - v15[23]) / 2;
        v23 = pt;
        if ( (unsigned int)IsWindowDesktopComposed(a1) )
        {
          LogicalToPhysicalDPIPoint((__int64)&v23, (__int64)&pt, *(unsigned int *)(*(_QWORD *)(a1 + 40) + 288LL), 0LL);
        }
        v18 = W32GetUserSessionState(v17, v16);
        LODWORD(v22) = 2;
        CCursorClip::BoundPoint(*(_QWORD *)(v18 + 37408), (__int64)&v25, *(_QWORD *)&v23, 0LL, v22, (__int64)&v23);
        pt = v23;
        if ( (unsigned int)IsWindowDesktopComposed(a1) )
        {
          PhysicalToLogicalDPIPoint((__int64)&pt, (__int64)&v23, *(unsigned int *)(*(_QWORD *)(a1 + 40) + 288LL), 0LL);
        }
        LODWORD(ActiveTrackPwnd) = PtInRect((const RECT *)(*(_QWORD *)(a1 + 40) + 88LL), pt);
        if ( (_DWORD)ActiveTrackPwnd )
        {
          v20 = *(_BYTE *)(v19 + 31) & 0x10;
          if ( (*(_BYTE *)(v19 + 31) & 0x10) == 0 )
          {
            SetVisible(a1, (unsigned int)(v20 + 5));
          }
          LODWORD(ActiveTrackPwnd) = zzzInternalSetCursorPos((unsigned int)v23.x, (unsigned int)v23.y, 2, 0);
          if ( !v20 )
          {
            LODWORD(ActiveTrackPwnd) = SetVisible(a1, 0LL);
          }
        }
      }
    }
  }
  return (int)ActiveTrackPwnd;
}
