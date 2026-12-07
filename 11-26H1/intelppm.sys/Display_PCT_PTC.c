/*
 * XREFs of Display_PCT_PTC
 * Callers:
 *     InitAcpiPerfStates
 *     InitAcpiThrottleStates
 * Callees:
 *     DisplayGenAddr
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_s
 */

NTSTATUS __fastcall Display_PCT_PTC(unsigned __int8 *a1, const char *a2, WPP_TRACE_CONTROL_BLOCK *a3, __int64 a4)
{
  WPP_TRACE_CONTROL_BLOCK *v6; // r8
  __int64 v7; // r9
  NTSTATUS result; // eax

  if ( a1 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      if ( WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        WPP_RECORDER_SF_(
          WPP_GLOBAL_Control->AutoLogContext,
          5u,
          (ULONG)2,
          0x6Au,
          (LPGUID)&WPP_a8b2628088973ca8da19837cd07ca168_Traceguids);
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        WPP_RECORDER_SF_s(
          WPP_GLOBAL_Control->AutoLogContext,
          5u,
          (ULONG)2,
          0x6Bu,
          (GUID *)&WPP_a8b2628088973ca8da19837cd07ca168_Traceguids,
          a2);
      }
    }
    DisplayGenAddr(a1, "  ", a3, a4);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      if ( WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        WPP_RECORDER_SF_(
          WPP_GLOBAL_Control->AutoLogContext,
          5u,
          (ULONG)2,
          0x6Cu,
          (LPGUID)&WPP_a8b2628088973ca8da19837cd07ca168_Traceguids);
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        WPP_RECORDER_SF_s(
          WPP_GLOBAL_Control->AutoLogContext,
          5u,
          (ULONG)2,
          0x6Du,
          (GUID *)&WPP_a8b2628088973ca8da19837cd07ca168_Traceguids,
          a2);
      }
    }
    result = DisplayGenAddr(a1 + 12, "  ", v6, v7);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      if ( WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        return WPP_RECORDER_SF_(
                 WPP_GLOBAL_Control->AutoLogContext,
                 5u,
                 (ULONG)2,
                 0x6Eu,
                 (LPGUID)&WPP_a8b2628088973ca8da19837cd07ca168_Traceguids);
      }
    }
  }
  return result;
}
