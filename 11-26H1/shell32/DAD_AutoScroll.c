/*
 * XREFs of DAD_AutoScroll @ 0x1802B6A50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall DAD_AutoScroll(HWND hwnd, AUTO_SCROLL_DATA *pad, const POINT *pptNow)
{
  return __imp_DAD_AutoScroll(hwnd, pad, pptNow);
}
