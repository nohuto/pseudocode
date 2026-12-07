/*
 * XREFs of LZNT1DecompressChunkWorkItem
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     KeSetEvent
 *     LZNT1DecompressChunk
 *     RtlpInterlockedPushEntrySList
 */

PSLIST_ENTRY __fastcall LZNT1DecompressChunkWorkItem(PSLIST_ENTRY ListEntry)
{
  int v2; // eax
  _SLIST_ENTRY *Next; // rcx

  v2 = LZNT1DecompressChunk(
         ListEntry[2].Next,
         *((_BYTE **)&ListEntry[2].Next + 1),
         ListEntry[3].Next,
         *((_QWORD *)&ListEntry[3].Next + 1),
         ListEntry[4].Next);
  if ( v2 < 0 )
  {
    Next = ListEntry[5].Next;
    if ( *((int *)&Next[1].Next + 3) >= 0 )
    {
      *((_DWORD *)&Next[1].Next + 3) = v2;
    }
  }
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)&ListEntry[5].Next[1].Next + 2, 0xFFFFFFFF) == 1 )
  {
    KeSetEvent((PRKEVENT)ListEntry[5].Next, 0, 0);
  }
  ++RtlLznt1DecompressChunkLookaside.L.TotalFrees;
  if ( LOWORD(RtlLznt1DecompressChunkLookaside.L.ListHead.Alignment) < RtlLznt1DecompressChunkLookaside.L.Depth )
  {
    return RtlpInterlockedPushEntrySList(&RtlLznt1DecompressChunkLookaside.L.ListHead, ListEntry);
  }
  ++RtlLznt1DecompressChunkLookaside.L.FreeMisses;
  return (PSLIST_ENTRY)guard_dispatch_icall_no_overrides((__int64)ListEntry);
}
