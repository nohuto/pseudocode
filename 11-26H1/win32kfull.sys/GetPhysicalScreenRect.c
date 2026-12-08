/*
 * XREFs of GetPhysicalScreenRect
 * Callers:
 *     ?xxxDrawDragRectEx@@YAXPEAUMOVESIZEDATA@@PEAUtagRECT@@I1@Z
 *     ?xxxInitializeMoveSizeData@@YAXPEAUtagWND@@PEAUMOVESIZEDATA@@IK@Z
 *     ?xxxMouseEventDirect@@YAHKKKK_K00H@Z
 *     CreatePseudoDigitizerDevice
 *     xxxCreateDesktopEx
 *     xxxRemoteConsoleShadowStart
 *     xxxSnapWindow
 *     zzzResetSharedDesktops
 * Callees:
 *     <none>
 */

_OWORD *__fastcall GetPhysicalScreenRect(_OWORD *a1, __int64 a2)
{
  __int128 v3; // xmm0
  _OWORD *result; // rax

  v3 = *(_OWORD *)(**(_QWORD **)(W32GetUserSessionState(a1, a2) + 58104) + 24LL);
  result = a1;
  *a1 = v3;
  return result;
}
