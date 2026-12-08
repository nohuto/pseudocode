/*
 * XREFs of GetResizeBorderWidthForDpi
 * Callers:
 *     GetWindowNCMetrics
 *     xxxDrawCaptionBar
 * Callees:
 *     ?GetResizeBorderWidthForDpiWithAppCompat2@@YAHIK@Z
 *     GetAppCompatFlags2
 */

__int64 __fastcall GetResizeBorderWidthForDpi(unsigned int a1, __int64 a2)
{
  unsigned int AppCompatFlags2; // eax

  AppCompatFlags2 = GetAppCompatFlags2(39168LL, a2);
  return GetResizeBorderWidthForDpiWithAppCompat2(a1, AppCompatFlags2);
}
