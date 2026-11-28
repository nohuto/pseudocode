/*
 * XREFs of ?GetWindowAndCursorDetails@FileExplorerTelemetryDesktop@@IEBA?AUtagRECT@@XZ @ 0x180180D60
 * Callers:
 *     ?ActionSourceWithShellItemAndDetails_@FileExplorerTelemetry@@QEBAXW4NavigationSource@FileExplorerTelemetryBase@@PEAUIUnknown@@PEAUIShellItem@@AEAVActionDetails@FileExplorerTelemetryCommon@@H@Z @ 0x1803335B4 (-ActionSourceWithShellItemAndDetails_@FileExplorerTelemetry@@QEBAXW4NavigationSource@FileExplore.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

struct tagRECT *__fastcall FileExplorerTelemetryDesktop::GetWindowAndCursorDetails(
        FileExplorerTelemetryDesktop *this,
        struct tagRECT *__return_ptr retstr)
{
  HWND ForegroundWindow; // rdi
  struct tagRECT *result; // rax
  unsigned __int64 v5; // xmm1_8
  LONG y; // ecx
  tagPOINT Point; // [rsp+20h] [rbp-18h] BYREF

  Point = 0LL;
  *retstr = 0LL;
  ForegroundWindow = GetForegroundWindow();
  if ( !ForegroundWindow )
    ForegroundWindow = GetDesktopWindow();
  GetCursorPos(&Point);
  ScreenToClient(ForegroundWindow, &Point);
  GetWindowRect(ForegroundWindow, retstr);
  result = retstr;
  v5 = _mm_sub_epi32(_mm_loadl_epi64((const __m128i *)&retstr->right), _mm_loadl_epi64((const __m128i *)retstr)).m128i_u64[0];
  retstr->left = Point.x;
  y = Point.y;
  *(_QWORD *)&retstr->right = v5;
  retstr->top = y;
  return result;
}
