/*
 * XREFs of NtfsWriteEtwEvent @ 0x1400F4104
 * Callers:
 *     NtfsRepairWriteEvent @ 0x1400F19F4 (NtfsRepairWriteEvent.c)
 *     NtfsRepairWriteEventWithLimit @ 0x1400F1B28 (NtfsRepairWriteEventWithLimit.c)
 *     NtfsRepairWriteResumedEvent @ 0x1400F1EB0 (NtfsRepairWriteResumedEvent.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsWriteEtwEvent(
        PCEVENT_DESCRIPTOR EventDescriptor,
        ULONG UserDataCount,
        PEVENT_DATA_DESCRIPTOR UserData)
{
  NTSTATUS v4; // eax
  unsigned __int32 v5; // ebx

  if ( qword_1400999E8 )
  {
    v4 = EtwWrite(qword_1400999E8, EventDescriptor, 0LL, UserDataCount, UserData);
    v5 = v4;
    if ( v4 < 0 )
    {
      if ( NtfsStatusDebugFlags
        && (unsigned int)v4 < 0xFFFFFFED
        && v4 != -1073741802
        && v4 != -1073741807
        && (unsigned int)(v4 + 2147483643) > 1
        && v4 != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal(0LL, v4, 0x2E3964u);
      }
      _InterlockedIncrement((_DWORD *)&xmmword_140098EC0 + 1);
    }
    return v5;
  }
  else
  {
    _InterlockedIncrement((_DWORD *)&xmmword_140098EC0 + 1);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000008, 0x2E3955u);
    return 3221225480LL;
  }
}
