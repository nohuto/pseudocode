/*
 * XREFs of xxxReleaseCapture
 * Callers:
 *     ?xxxDWP_DoCancelMode@@YAXPEAUtagWND@@@Z
 *     ?xxxFreeWindow_Phase2@@YAXPEAUtagWND@@PEAUtagTHREADINFO@@@Z
 *     ?xxxMS_TrackMove@@YAXPEAUtagWND@@W4_WM_VALUE@@_K_JPEAUMOVESIZEDATA@@@Z
 *     ?xxxTrackInitSize@@YAHPEAUtagWND@@I_K_JPEAUMOVESIZEDATA@@@Z
 *     NtUserReleaseCapture
 *     xxxDCETrackCaptionButton
 *     xxxDragObject
 *     xxxEndScroll
 *     xxxHelpLoop
 *     xxxIsDragging
 *     xxxMNReleaseCapture
 *     xxxRealDefWindowProc
 *     xxxTrackCaptionButton
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?xxxCapture@@YAXPEAUtagTHREADINFO@@PEAUtagWND@@I@Z
 *     ?xxxDrawDragRect@@YAXPEAUMOVESIZEDATA@@PEAUtagRECT@@I@Z
 *     bSetDevDragRect
 */

__int64 xxxReleaseCapture()
{
  struct tagTHREADINFO *v0; // rax
  __int64 v1; // rdx
  struct tagTHREADINFO *v2; // rbx
  __int64 UserSessionState; // rax
  struct tagRECT *v5; // rdx
  struct MOVESIZEDATA *v6; // rcx

  v0 = PtiCurrent();
  v2 = v0;
  if ( (*(_DWORD *)(*((_QWORD *)v0 + 58) + 556LL) & 0x100000) != 0 )
  {
    return 0LL;
  }
  if ( *((_QWORD *)v0 + 88) && (_InterlockedCompareExchange((volatile signed __int32 *)v0 + 130, 0, 0) & 0x10) != 0 )
  {
    UserSessionState = W32GetUserSessionState(0LL, v1);
    bSetDevDragRect(*(Gre::Base **)(*(_QWORD *)(UserSessionState + 58104) + 40LL), 0LL, 0LL, 0);
    v6 = (struct MOVESIZEDATA *)*((_QWORD *)v2 + 88);
    if ( (*((_DWORD *)v6 + 50) & 0x20) == 0 )
    {
      xxxDrawDragRect(v6, v5, 2u);
    }
    _InterlockedAnd((volatile signed __int32 *)v2 + 130, 0xFFFF7FEF);
  }
  xxxCapture(v2, 0LL, 0);
  return 1LL;
}
