/*
 * XREFs of ?GetNonClientArea@CompactOverlayPositioner@@AEAA?AUtagSIZE@@PEAUHWND__@@AEBU2@I@Z @ 0x1801729F4
 * Callers:
 *     ?MoveViewsToMonitor@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@AEAV?$vector@UViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@AEAV?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@4@_N3@Z @ 0x1800588CC (-MoveViewsToMonitor@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@AEAV-$vector@UViewSize.c)
 *     ?ResizeView@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@UtagSIZE@@1@Z @ 0x1801743B0 (-ResizeView@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@UtagSIZE@@1@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     ?IsHighContrast@@YAHXZ @ 0x180173324 (-IsHighContrast@@YAHXZ.c)
 */

struct tagSIZE __fastcall CompactOverlayPositioner::GetNonClientArea(
        CompactOverlayPositioner *this,
        _DWORD *a2,
        struct tagSIZE *a3,
        LONG *a4,
        int nNumerator)
{
  DWORD WindowLongPtrW; // ebx
  DWORD v9; // eax
  int v10; // eax
  int v11; // ebx
  tagRECT Rect; // [rsp+20h] [rbp-38h] BYREF

  Rect.right = *a4;
  Rect.bottom = a4[1];
  *(_QWORD *)&Rect.left = 0LL;
  WindowLongPtrW = GetWindowLongPtrW((HWND)a3, -20);
  v9 = GetWindowLongPtrW((HWND)a3, -16);
  AdjustWindowRectEx(&Rect, v9, 0, WindowLongPtrW);
  *a2 = Rect.right - *a4 - Rect.left;
  a2[1] = Rect.bottom - a4[1];
  v10 = IsHighContrast();
  v11 = a2[1];
  a2[1] = v11 + MulDiv((v10 != 0) + 1, nNumerator, 96);
  return (struct tagSIZE)a2;
}
