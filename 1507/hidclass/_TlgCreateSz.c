/*
 * XREFs of _TlgCreateSz @ 0x1C0004628
 * Callers:
 *     HidpIrpMajorDeviceControl @ 0x1C00029E0 (HidpIrpMajorDeviceControl.c)
 *     TraceLoggingIrpCloseFailed @ 0x1C000D8A8 (TraceLoggingIrpCloseFailed.c)
 *     TraceLoggingIrpCreateFailed @ 0x1C000D960 (TraceLoggingIrpCreateFailed.c)
 *     TraceLoggingIrpInternalIoctlFailed @ 0x1C000DA18 (TraceLoggingIrpInternalIoctlFailed.c)
 *     TraceLoggingIrpIoctlFailed @ 0x1C000DAF0 (TraceLoggingIrpIoctlFailed.c)
 *     TraceLoggingInterruptReadCompleteFailed @ 0x1C000E5F0 (TraceLoggingInterruptReadCompleteFailed.c)
 *     TraceLoggingGetSetReportFailed @ 0x1C000F9C8 (TraceLoggingGetSetReportFailed.c)
 *     TraceLoggingIrqlTooHigh @ 0x1C000FAB4 (TraceLoggingIrqlTooHigh.c)
 *     TraceLoggingParserError @ 0x1C000FB6C (TraceLoggingParserError.c)
 *     TraceLoggingParserErrorWithParam @ 0x1C000FC24 (TraceLoggingParserErrorWithParam.c)
 *     TraceLoggingStrSafeOverflow @ 0x1C000FCFC (TraceLoggingStrSafeOverflow.c)
 *     TraceLoggingIntegerOverflow @ 0x1C001164C (TraceLoggingIntegerOverflow.c)
 *     TraceLoggingDeviceResetNotificationFailed @ 0x1C0014994 (TraceLoggingDeviceResetNotificationFailed.c)
 * Callees:
 *     <none>
 */

void __stdcall TlgCreateSz(PEVENT_DATA_DESCRIPTOR pDesc, LPCSTR psz)
{
  __int64 v2; // rax
  LPCSTR v3; // r8

  LODWORD(v2) = 0;
  v3 = &File;
  if ( psz )
  {
    v3 = psz;
    v2 = -1LL;
    do
      ++v2;
    while ( psz[v2] );
  }
  pDesc->Reserved = 0;
  pDesc->Size = v2 + 1;
  pDesc->Ptr = (unsigned __int64)v3;
}
