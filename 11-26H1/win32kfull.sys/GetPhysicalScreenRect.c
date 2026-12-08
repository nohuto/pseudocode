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

_OWORD *__fastcall GetPhysicalScreenRect(struct tagRECT *a1, __int64 a2)
{
  struct tagRECT v3; // xmm0
  _OWORD *result; // rax

  v3 = *(struct tagRECT *)(**(_QWORD **)(W32GetUserSessionState(a1, a2) + 58104) + 24LL);
  result = &a1->left;
  *a1 = v3;
  return result;
}
