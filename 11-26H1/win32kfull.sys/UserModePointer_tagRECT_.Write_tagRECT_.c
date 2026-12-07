/*
 * XREFs of ??$Write@UtagRECT@@@?$UserModePointer@UtagRECT@@@@QEAAXAEBUtagRECT@@@Z
 * Callers:
 *     NtUserCalculatePopupWindowPosition
 *     NtUserGetOwnerTransformedMonitorRect
 *     NtUserGetPhysicalDeviceRect
 *     NtUserGetUpdateRect
 *     NtUserGetWindowMinimizeRect
 *     NtUserScrollDC
 * Callees:
 *     RtlCopyToUser
 */

volatile void *__fastcall UserModePointer<tagRECT>::Write<tagRECT>(volatile void **a1, volatile void *a2)
{
  return RtlCopyToUser(*a1, a2, 0x10uLL);
}
