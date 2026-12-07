/*
 * XREFs of GetWindowFrameMetricForDpi
 * Callers:
 *     GetWindowNCMetrics
 *     xxxDrawCaptionBar
 * Callees:
 *     ?GetWindowFrameMetricForDpiWithCompatFlags2@@YAHHIK@Z
 *     GetAppCompatFlags2
 */

__int64 __fastcall GetWindowFrameMetricForDpi(__int64 a1, __int64 a2)
{
  unsigned int v2; // ebx
  unsigned int AppCompatFlags2; // eax
  __int64 v4; // rcx
  __int64 v5; // r9

  v2 = a2;
  AppCompatFlags2 = GetAppCompatFlags2(39168LL, a2);
  return GetWindowFrameMetricForDpiWithCompatFlags2(v4, v2, AppCompatFlags2, v5);
}
