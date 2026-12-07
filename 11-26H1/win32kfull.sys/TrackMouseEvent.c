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
  __int64 v3; // rax
  __int64 v4; // r9
  __int64 v5; // rdi
  DWORD *p_dwFlags; // rdx
  __int64 v7; // r8
  _BOOL8 v8; // rcx
  DWORD dwHoverTime; // eax
  int v10; // edx

  v2 = *((_QWORD *)PtiCurrent() + 61);
  v3 = ValidateHwnd((__int64)lpEventTrack->hwndTrack);
  v5 = v3;
  if ( v3 )
  {
    p_dwFlags = &lpEventTrack->dwFlags;
    if ( v3 == *(_QWORD *)(v2 + 192)
      && (v7 = *p_dwFlags, v8 = *(_DWORD *)(v2 + 200) != 1, v8 == ((*p_dwFlags >> 4) & 1)) )
    {
      if ( (int)v7 >= 0 )
      {
        if ( (v7 & 2) != 0 )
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
            *(_DWORD *)(v2 + 220) = *(_DWORD *)(W32GetUserSessionState(v8, p_dwFlags, v7, v4) + 17292);
          }
          ResetMouseHover((struct tagDESKTOP *)v2, *(struct tagPOINT *)(*(_QWORD *)(v5 + 16) + 788LL), v7, v4);
        }
      }
      else
      {
        if ( (v7 & 2) != 0 )
        {
          *(_DWORD *)(v2 + 48) &= ~0x80u;
        }
        if ( (*p_dwFlags & 1) != 0 && (*(_DWORD *)(v2 + 48) & 0x40) != 0 )
        {
          FindTimer(v3, 65530LL, 2LL, 1LL, 0LL);
          *(_DWORD *)(v2 + 48) &= ~0x40u;
        }
      }
    }
    else
    {
      v10 = *p_dwFlags;
      if ( (v10 & 2) != 0 && v10 >= 0 )
      {
        PostMessage(v3, ((v10 & 0x10) == 0) | 0x2A2u, 0LL, 0LL);
      }
    }
    LODWORD(v3) = 1;
  }
  return v3;
}
