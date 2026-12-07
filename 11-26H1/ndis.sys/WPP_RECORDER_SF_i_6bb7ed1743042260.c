/*
 * XREFs of WPP_RECORDER_SF_i
 * Callers:
 *     ?ndisNblTrackerInitialize@@YAXXZ
 * Callees:
 *     ?ndisWppFastTraceMessage@@YAXPEBU_GUID@@GZZ
 */

NTSTATUS WPP_RECORDER_SF_i(PVOID AutoLogContext, __int64 a2, __int64 a3, __int64 a4, int a5, ...)
{
  va_list va; // [rsp+78h] [rbp+30h] BYREF

  va_start(va, a5);
  if ( (WPP_GLOBAL_Control->Flags[0] & 1) != 0 && WPP_GLOBAL_Control->Level >= 3u )
  {
    ndisWppFastTraceMessage(&WPP_0ba0907061a33886c983143a43d9d2e1_Traceguids, 0xEu, va, 8LL, 0LL);
  }
  return WppAutoLogTrace(
           AutoLogContext,
           3u,
           1u,
           (LPGUID)&WPP_0ba0907061a33886c983143a43d9d2e1_Traceguids,
           0xEu,
           va,
           8LL,
           0LL);
}
