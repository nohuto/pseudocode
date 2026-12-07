/*
 * XREFs of EtwpReleaseStackLookasideListEntry
 * Callers:
 *     EtwpEventWriteFull
 *     EtwpTraceStackWalk
 *     EtwpWriteUserEvent
 * Callees:
 *     RtlpInterlockedPushEntrySList
 */

PSLIST_ENTRY __fastcall EtwpReleaseStackLookasideListEntry(PSLIST_ENTRY ListEntry)
{
  __int64 Next_low; // rdx
  __int64 v3; // rcx
  _SLIST_HEADER *v4; // rcx

  Next_low = LODWORD(ListEntry[1].Next);
  if ( (_DWORD)Next_low == -1 )
  {
    _InterlockedDecrement(&dword_140E28B1C);
    v4 = &EtwpStackLookAsideList;
  }
  else
  {
    if ( (unsigned int)Next_low >= (unsigned int)KeNumberProcessors_0 )
    {
      v3 = 0LL;
    }
    else
    {
      _mm_lfence();
      v3 = KiProcessorBlock[Next_low];
    }
    v4 = (_SLIST_HEADER *)(*(_QWORD *)(v3 + 35944) + 384LL);
  }
  return RtlpInterlockedPushEntrySList(v4, ListEntry);
}
