/*
 * XREFs of NtfsDeleteMdlAndBuffer @ 0x1C0013128
 * Callers:
 *     NtfsZeroEndOfSectorNonCached @ 0x1C0001758 (NtfsZeroEndOfSectorNonCached.c)
 *     NtfsMasterIrpAsyncCompletionRoutine @ 0x1C0006EC0 (NtfsMasterIrpAsyncCompletionRoutine.c)
 *     NtfsNonCachedIo @ 0x1C0009D00 (NtfsNonCachedIo.c)
 *     NtfsDeallocateCompressionBuffer @ 0x1C0013078 (NtfsDeallocateCompressionBuffer.c)
 *     NtfsAllocateCompressionBuffer @ 0x1C0013E88 (NtfsAllocateCompressionBuffer.c)
 *     NtfsCreateMdlAndBuffer @ 0x1C0013F7C (NtfsCreateMdlAndBuffer.c)
 *     NtfsDefragFileInternal @ 0x1C008E3E4 (NtfsDefragFileInternal.c)
 *     NtfsPurgeKernelEA @ 0x1C00FDEC8 (NtfsPurgeKernelEA.c)
 * Callees:
 *     NtfsFreeReservedBuffer @ 0x1C00131C8 (NtfsFreeReservedBuffer.c)
 */

void __fastcall NtfsDeleteMdlAndBuffer(__int64 a1, __int64 a2, void *a3)
{
  __int64 v6; // rax

  if ( a2 )
  {
    if ( a2 != qword_1C00711F8 && a2 != qword_1C0071210 && a2 != qword_1C0071228 && a2 != qword_1C0071240 )
    {
      v6 = *(_QWORD *)(a1 + 5560);
      if ( a2 != *(_QWORD *)(v6 + 136) || v6 == -128 )
      {
        if ( (*(_BYTE *)(a2 + 10) & 1) != 0 )
          MmUnmapLockedPages(*(PVOID *)(a2 + 24), (PMDL)a2);
        IoFreeMdl((PMDL)a2);
      }
    }
  }
  if ( a3 )
  {
    if ( !(unsigned __int8)NtfsFreeReservedBuffer(a1, a3) )
      ExFreePoolWithTag(a3, 0);
  }
}
