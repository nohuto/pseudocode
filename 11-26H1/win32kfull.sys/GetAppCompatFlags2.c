/*
 * XREFs of GetAppCompatFlags2
 * Callers:
 *     ?bFoundExactMatch@MAPPER@@QEAAHPEAPEAU_FONTHASH@@H@Z
 *     ?CalculateContentRect@@YA?AUtagRECT@@PEBUtagWND@@PEAH@Z
 *     ?GrepTransparentBlt@@YAHAEAVXDCOBJ@@HHHH0HHHHK@Z
 *     ?pfsubAlternateFacename@@YAPEAUFONTSUB@@PEBG@Z
 *     ?xxxCommonGetTitleBarInfo@@YAXPEAUtagWND@@PEAUtagTITLEBARINFO@@@Z
 *     ?xxxDrawMenuItemText@@YAXAEBV?$SmartObjStackRef@UtagMENU@@@@PEAUtagITEM@@PEAUHDC__@@HHPEAGHH@Z
 *     GetResizeBorderWidthForDpi
 *     GetWindowBordersForDpi
 *     GetWindowFrameMetricForDpi
 *     NtUserCreateWindowEx
 *     NtUserHideCursorNoCapture
 *     xxxCreateWindowEx
 *     xxxDDETrackGetMessageHook
 *     xxxDDETrackWindowDying
 *     xxxDrawCaptionBar
 *     xxxDrawMenuBarUnderlines
 *     xxxDWP_UpdateUIState
 *     xxxMenuBarDraw
 *     xxxMenuWindowProc
 *     xxxRealDefWindowProc
 *     xxxSetWindowStyle
 * Callees:
 *     <none>
 */

__int64 __fastcall GetAppCompatFlags2(__int64 a1, __int64 a2)
{
  unsigned int v2; // ebx
  __int64 *CurrentThreadWin32Thread; // rax
  unsigned int v4; // edx
  __int64 v5; // r8

  v2 = (unsigned __int16)a1;
  CurrentThreadWin32Thread = (__int64 *)PsGetCurrentThreadWin32Thread(a1, a2);
  v4 = 0;
  if ( CurrentThreadWin32Thread )
  {
    v5 = *CurrentThreadWin32Thread;
  }
  else
  {
    v5 = 0LL;
  }
  if ( v2 >= *(_DWORD *)(v5 + 664) )
  {
    return *(unsigned int *)(v5 + 680);
  }
  return v4;
}
