/*
 * XREFs of ??$ReadFromUser@UtagRECT@@@UmpDetail@@YA?AUtagRECT@@PEBU1@@Z
 * Callers:
 *     NtUserCalcMenuBar
 *     NtUserCalculatePopupWindowPosition
 *     NtUserDrawAnimatedRects
 *     NtUserDrawCaption
 *     NtUserDrawCaptionTemp
 *     NtUserInvalidateRect
 *     NtUserPaintMonitor
 *     NtUserScrollDC
 *     NtUserScrollWindowEx
 *     NtUserSetInternalWindowPos
 *     NtUserSetWindowCompositionTransition
 *     NtUserSetWindowShowState
 *     NtUserShellSetWindowPos
 *     NtUserUpdateDefaultDesktopThumbnail
 *     NtUserUpdateLayeredWindow
 *     NtUserValidateRect
 * Callees:
 *     RtlCopyFromUser
 */

_OWORD *__fastcall UmpDetail::ReadFromUser<tagRECT>(struct tagRECT *a1, volatile void *a2)
{
  *a1 = 0LL;
  RtlCopyFromUser(a1, a2, 0x10uLL);
  return &a1->left;
}
