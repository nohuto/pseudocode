/*
 * XREFs of xxxCancelTrackingForThread
 * Callers:
 *     xxxCancelTracking
 * Callees:
 *     ?DisableDwmSwCursorMoveSize@@YAHH@Z
 *     ?xxxCapture@@YAXPEAUtagTHREADINFO@@PEAUtagWND@@I@Z
 *     ?xxxDrawDragRect@@YAXPEAUMOVESIZEDATA@@PEAUtagRECT@@I@Z
 *     _PostMessage
 *     bSetDevDragRect
 *     IsInsideMenuLoop
 *     SetWakeBit
 */

void __fastcall xxxCancelTrackingForThread(struct tagTHREADINFO *a1, __int64 a2, __int64 a3, __int64 a4)
{
  struct MOVESIZEDATA *v4; // rdi
  unsigned int v6; // eax
  __int64 v7; // rcx
  __int64 UserSessionState; // rax
  __int64 v9; // r9
  __int64 v10; // rcx

  if ( a1 )
  {
    v4 = (struct MOVESIZEDATA *)*((_QWORD *)a1 + 88);
    if ( v4 )
    {
      v6 = *((_DWORD *)v4 + 50);
      v7 = (v6 >> 20) & 1;
      if ( ((v6 >> 20) & 1) != 0 )
      {
        DisableDwmSwCursorMoveSize(v7);
        v6 = *((_DWORD *)v4 + 50) & 0xFFEFFFFF;
      }
      *((_DWORD *)v4 + 50) = v6 | 8;
      if ( (_InterlockedCompareExchange((volatile signed __int32 *)a1 + 130, 0, 0) & 0x10) != 0 )
      {
        UserSessionState = W32GetUserSessionState(v7, a2, a3, a4);
        bSetDevDragRect(*(Gre::Base **)(*(_QWORD *)(UserSessionState + 58104) + 40LL), 0LL, 0LL, 0);
        if ( (*((_DWORD *)v4 + 50) & 0x20) == 0 )
        {
          xxxDrawDragRect(v4, 0LL, 2);
        }
      }
      _InterlockedAnd((volatile signed __int32 *)a1 + 130, 0xFFFFFFEF);
      if ( *((_QWORD *)a1 + 58) )
      {
        SetWakeBit((__int64)a1, 2LL, a3, a4);
      }
      if ( (unsigned int)IsInsideMenuLoop((__int64)a1) )
      {
        v10 = *((_QWORD *)a1 + 88);
        if ( v10 )
        {
          PostMessage(*(_QWORD *)(v10 + 16), 31LL, 0LL, 0LL);
        }
      }
      xxxCapture(a1, 0LL, 0LL, v9);
    }
  }
}
