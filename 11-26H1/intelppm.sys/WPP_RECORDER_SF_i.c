/*
 * XREFs of WPP_RECORDER_SF_i
 * Callers:
 *     Display_LPI
 *     Display_PSS
 * Callees:
 *     _guard_dispatch_icall
 */

NTSTATUS WPP_RECORDER_SF_i(PVOID AutoLogContext, __int64 a2, __int64 a3, USHORT a4, int a5, ...)
{
  va_list va; // [rsp+78h] [rbp+30h] BYREF

  va_start(va, a5);
  if ( (WPP_GLOBAL_Control->Flags[0] & 2) != 0 && WPP_GLOBAL_Control->Level >= 5u )
  {
    pfnWppTraceMessage(
      WPP_GLOBAL_Control->Logger,
      43LL,
      &WPP_a8b2628088973ca8da19837cd07ca168_Traceguids,
      a4,
      va,
      8LL,
      0LL);
  }
  return WppAutoLogTrace(
           AutoLogContext,
           5u,
           (ULONG)2,
           (LPGUID)&WPP_a8b2628088973ca8da19837cd07ca168_Traceguids,
           a4,
           va,
           8LL,
           0LL);
}
