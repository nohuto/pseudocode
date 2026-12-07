/*
 * XREFs of WheapGenerateETWEvents
 * Callers:
 *     WheapProcessWaitingETWEvents
 *     WheapProcessWorkQueueItem
 *     WheaReportHwError
 * Callees:
 *     WheaIsCriticalState
 *     WheapCompressErrorRecord
 *     WheapGenerateETWErrorRecord
 *     WheapGenerateETWErrorRecordLarge
 */

void __fastcall WheapGenerateETWEvents(__int64 a1)
{
  if ( !WheaIsCriticalState() && (*(_DWORD *)(a1 + 104) & 0x100) == 0 )
  {
    WheapCompressErrorRecord(3, a1);
    if ( *(_DWORD *)(a1 + 20) > 0xEFFBu )
    {
      WheapGenerateETWErrorRecordLarge(a1);
    }
    else
    {
      WheapGenerateETWErrorRecord(a1);
    }
  }
}
