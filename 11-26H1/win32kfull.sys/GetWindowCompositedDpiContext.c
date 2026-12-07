/*
 * XREFs of ?GetWindowCompositedDpiContext@@YAKPEBUtagWND@@@Z
 * Callers:
 *     ?CalcVirtualScreenClipRegion@@YAXPEAUHRGN__@@PEAUtagWND@@@Z
 *     ?GetMonitorMaxArea@@YA?AUtagRECT@@PEBUtagWND@@PEAUtagMONITOR@@@Z
 *     ?MNGetPopupBoundsRect@@YAXV?$SmartObjStackRef@UtagPOPUPMENU@@@@PEAUtagMONITOR@@PEAUtagRECT@@H@Z
 *     ?xxxForceUpdateWindowTreeDpiAwarenessContext@@YAXPEAUtagWND@@KH@Z
 *     _anonymous_namespace_::xxxNormalizeRect
 *     CalcWindowFullScreen
 *     CheckFullScreen
 *     FindBestPos
 *     GetMaxTrackSizeForWindow
 *     GetMonitorMenuRectForWindow
 *     GetMonitorRectForWindow
 *     GetMonitorWorkRectForWindow
 *     GetScreenRectForWindow
 *     IsSmallerThanScreen
 *     WindowMargins::CWindowMarginProp::CalculateWindowMargins
 *     xxxBroadcastMessageEx
 *     xxxInitSendValidateMinMaxInfoEx
 * Callees:
 *     <none>
 */

__int64 __fastcall GetWindowCompositedDpiContext(const struct tagWND *a1)
{
  unsigned int v1; // r8d
  __int64 v2; // rax

  v1 = 18;
  v2 = *(_QWORD *)(*((_QWORD *)a1 + 2) + 488LL);
  if ( v2 && (*(_DWORD *)(**(_QWORD **)(v2 + 8) + 64LL) & 1) != 0 )
  {
    return *(unsigned int *)(*((_QWORD *)a1 + 5) + 288LL);
  }
  return v1;
}
