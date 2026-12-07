/*
 * XREFs of EtwpGetStackLookasideListEntry
 * Callers:
 *     EtwpEventWriteFull
 *     EtwpTraceStackWalk
 *     EtwpWriteUserEvent
 * Callees:
 *     RtlpInterlockedPopEntrySList
 */

PSLIST_ENTRY EtwpGetStackLookasideListEntry()
{
  PSLIST_ENTRY result; // rax

  result = RtlpInterlockedPopEntrySList((PSLIST_HEADER)KeGetCurrentPrcb()->EtwSupport + 24);
  if ( !result )
  {
    result = RtlpInterlockedPopEntrySList(&EtwpStackLookAsideList);
    if ( result )
    {
      _InterlockedIncrement(&dword_140E28B1C);
      if ( dword_140E28B1C > dword_140E28B20 )
      {
        _InterlockedExchange(&dword_140E28B20, dword_140E28B1C);
      }
    }
    else
    {
      if ( (int)qword_140E28B10 > 0 )
      {
        _InterlockedIncrement(&dword_140E28B24);
      }
      return 0LL;
    }
  }
  return result;
}
