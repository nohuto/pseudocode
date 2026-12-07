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

_OWORD *__fastcall GetPhysicalScreenRect(_OWORD *a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int128 v5; // xmm0
  _OWORD *result; // rax

  v5 = *(_OWORD *)(**(_QWORD **)(W32GetUserSessionState(a1, a2, a3, a4) + 58104) + 24LL);
  result = a1;
  *a1 = v5;
  return result;
}
