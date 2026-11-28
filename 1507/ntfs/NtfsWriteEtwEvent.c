/*
 * XREFs of NtfsWriteEtwEvent @ 0x1C01A75A4
 * Callers:
 *     NtfsRepairWriteEvent @ 0x1C01A36FC (NtfsRepairWriteEvent.c)
 *     NtfsRepairWriteEventWithLimit @ 0x1C01A37EC (NtfsRepairWriteEventWithLimit.c)
 *     NtfsRepairWriteResumedEvent @ 0x1C01A3B4C (NtfsRepairWriteResumedEvent.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsWriteEtwEvent(
        PCEVENT_DESCRIPTOR EventDescriptor,
        ULONG UserDataCount,
        PEVENT_DATA_DESCRIPTOR UserData)
{
  int v4; // [rsp+68h] [rbp+20h]

  if ( RegHandle )
  {
    v4 = EtwWrite(RegHandle, EventDescriptor, 0LL, UserDataCount, UserData);
    if ( v4 < 0 )
      _InterlockedIncrement((_DWORD *)&xmmword_1C0070580 + 1);
    if ( (_BYTE)NtfsStatusDebugFlags && v4 )
      NtfsStatusTraceAndDebugInternal(0LL, v4, 3029157);
    return (unsigned int)v4;
  }
  else
  {
    _InterlockedIncrement((_DWORD *)&xmmword_1C0070580 + 1);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1073741816, 3029129);
    return 3221225480LL;
  }
}
