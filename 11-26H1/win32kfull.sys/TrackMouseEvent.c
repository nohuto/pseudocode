/*
 * XREFs of TrackMouseEvent
 * Callers:
 *     NtUserTrackMouseEvent
 *     xxxMNMouseMove
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?ResetMouseHover@@YAXPEAUtagDESKTOP@@UtagPOINT@@@Z
 *     _PostMessage
 *     FindTimer
 */

BOOL TrackMouseEvent(LPTRACKMOUSEEVENT lpEventTrack)
{
  __int64 v2; // rbx
  struct tagWND *v3; // rax
  struct tagWND *v4; // rdi
  DWORD *p_dwFlags; // rdx
  int v6; // r8d
  _BOOL8 v7; // rcx
  DWORD dwHoverTime; // eax
  int v9; // edx

  v2 = *((_QWORD *)PtiCurrent() + 61);
  v3 = (struct tagWND *)ValidateHwnd((__int64)lpEventTrack->hwndTrack);
  v4 = v3;
  if ( v3 )
  {
    p_dwFlags = &lpEventTrack->dwFlags;
    if ( v3 == *(struct tagWND **)(v2 + 192) && (v7 = *(_DWORD *)(v2 + 200) != 1, v7 == ((*p_dwFlags >> 4) & 1)) )
    {
      v6 = *p_dwFlags;
      if ( (*p_dwFlags & 0x80000000) == 0 )
      {
        if ( (v6 & 2) != 0 )
        {
          *(_DWORD *)(v2 + 48) |= 0x80u;
        }
        if ( (*p_dwFlags & 1) != 0 )
        {
          *(_DWORD *)(v2 + 48) |= 0x40u;
          dwHoverTime = lpEventTrack->dwHoverTime;
          *(_DWORD *)(v2 + 220) = dwHoverTime;
          if ( !dwHoverTime || dwHoverTime == -1 )
          {
            *(_DWORD *)(v2 + 220) = *(_DWORD *)(W32GetUserSessionState(v7, p_dwFlags) + 17292);
          }
          ResetMouseHover((struct tagDESKTOP *)v2, *(struct tagPOINT *)(*((_QWORD *)v4 + 2) + 788LL));
        }
      }
      else
      {
        if ( (v6 & 2) != 0 )
        {
          *(_DWORD *)(v2 + 48) &= ~0x80u;
        }
        if ( (*p_dwFlags & 1) != 0 && (*(_DWORD *)(v2 + 48) & 0x40) != 0 )
        {
          FindTimer((__int64)v3, 65530LL, 2u, 1, 0LL);
          *(_DWORD *)(v2 + 48) &= ~0x40u;
        }
      }
    }
    else
    {
      v9 = *p_dwFlags;
      if ( (v9 & 2) != 0 && v9 >= 0 )
      {
        PostMessage(v3, ((v9 & 0x10) == 0) | 0x2A2, 0LL, 0LL);
      }
    }
    LODWORD(v3) = 1;
  }
  return (int)v3;
}
