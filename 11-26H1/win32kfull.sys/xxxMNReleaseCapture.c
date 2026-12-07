/*
 * XREFs of xxxMNReleaseCapture
 * Callers:
 *     xxxEndMenu
 *     xxxMNCancel
 *     xxxMNLoop
 *     xxxMNStartMenu
 *     xxxTrackPopupMenuEx
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     xxxReleaseCapture
 *     xxxWindowEvent
 */

void __fastcall xxxMNReleaseCapture(__int64 a1)
{
  struct tagTHREADINFO *v2; // rax
  struct tagTHREADINFO *v3; // rdi
  int v4; // ecx
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // r9
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 v20; // r9
  __int64 UserSessionState; // rax

  v2 = PtiCurrent();
  v3 = v2;
  if ( a1 )
  {
    v4 = *(_DWORD *)(a1 + 8);
    if ( (v4 & 0x40000) != 0 )
    {
      *(_DWORD *)(a1 + 8) = v4 & 0xFFFBFFFF;
      *(_DWORD *)(*((_QWORD *)v2 + 58) + 556LL) &= ~0x100000u;
      xxxReleaseCapture();
      if ( *(_QWORD *)(W32GetUserSessionState(v6, v5, v7, v8) + 20056) )
      {
        v14 = *(_QWORD *)(W32GetUserSessionState(v10, v9, v11, v12) + 20056);
        if ( *(_QWORD *)(v14 + 136) )
        {
          v18 = *(_QWORD *)(W32GetUserSessionState(v14, v13, v15, v16) + 20056);
          if ( *(struct tagTHREADINFO **)(*(_QWORD *)(v18 + 136) + 16LL) == v3 )
          {
            UserSessionState = W32GetUserSessionState(v18, v17, v19, v20);
            xxxWindowEvent(0x80000005, *(__int64 **)(*(_QWORD *)(UserSessionState + 20056) + 136LL), 0, 1u, 33);
          }
        }
      }
    }
  }
}
