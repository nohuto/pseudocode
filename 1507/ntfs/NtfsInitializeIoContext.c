/*
 * XREFs of NtfsInitializeIoContext @ 0x1C00049E8
 * Callers:
 *     NtfsWriteBytes @ 0x1C001FAF0 (NtfsWriteBytes.c)
 *     NtfsDefragFileInternal @ 0x1C008E3E4 (NtfsDefragFileInternal.c)
 *     NtfsZeroRangeInStream @ 0x1C0161D00 (NtfsZeroRangeInStream.c)
 *     NtfsReadFromPlex @ 0x1C0172788 (NtfsReadFromPlex.c)
 *     NtfsReadRawEncrypted @ 0x1C0181214 (NtfsReadRawEncrypted.c)
 * Callees:
 *     NtfsAllocateNPagedPerProcessorLookaside @ 0x1C0004AAC (NtfsAllocateNPagedPerProcessorLookaside.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     NtfsCleanupAlignedMdlContext @ 0x1C0034A5C (NtfsCleanupAlignedMdlContext.c)
 */

void __fastcall NtfsInitializeIoContext(__int64 a1, __int64 a2, char a3)
{
  int v4; // esi
  unsigned int v7; // eax
  unsigned int v8; // eax

  v4 = *(_DWORD *)(a1 + 8) & 1;
  if ( (*(_DWORD *)(a1 + 8) & 0x80000010) != 0 && *(_QWORD *)(*(_QWORD *)(a1 + 168) + 32LL) )
    NtfsCleanupAlignedMdlContext();
  if ( !*(_QWORD *)(a1 + 168) || (*(_DWORD *)(a1 + 8) & 0x10) == 0 )
  {
    if ( v4 && a3 )
    {
      v8 = *(_DWORD *)(a1 + 8) & 0xFFFFFFEF;
      *(_QWORD *)(a1 + 168) = a2;
      v7 = v8 | 0x80000000;
    }
    else
    {
      *(_QWORD *)(a1 + 168) = NtfsAllocateNPagedPerProcessorLookaside(NtfsIoContextLookasideList);
      v7 = *(_DWORD *)(a1 + 8) & 0x7FFFFFEF | 0x10;
    }
    *(_DWORD *)(a1 + 8) = v7;
  }
  memset(*(void **)(a1 + 168), 0, 0x50uLL);
  if ( (*(_DWORD *)(a1 + 8) & 0x10) != 0 )
    **(_DWORD **)(a1 + 168) |= 1u;
  if ( a3 )
    **(_DWORD **)(a1 + 168) |= 2u;
  KeInitializeEvent((PRKEVENT)(*(_QWORD *)(a1 + 168) + 8LL), NotificationEvent, 0);
}
