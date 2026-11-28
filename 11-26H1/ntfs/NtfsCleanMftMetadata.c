/*
 * XREFs of NtfsCleanMftMetadata @ 0x1400DFFD0
 * Callers:
 *     NtfsCleanVolumeMetadata @ 0x14028DED8 (NtfsCleanVolumeMetadata.c)
 * Callees:
 *     NtfsIterateMft @ 0x14014D570 (NtfsIterateMft.c)
 */

__int64 __fastcall NtfsCleanMftMetadata(__int64 a1)
{
  __int64 result; // rax

  if ( !*(_QWORD *)(*(_QWORD *)(a1 + 480) + 96LL) )
  {
    *(_QWORD *)(*(_QWORD *)(a1 + 480) + 96LL) = ExAllocatePoolWithTag(
                                                  (POOL_TYPE)(PoolType | 0x10),
                                                  0x10000uLL,
                                                  0x3066744Eu);
    *(_DWORD *)(*(_QWORD *)(a1 + 480) + 104LL) = 0x2000;
  }
  result = NtfsIterateMft(a1, (__int64)NtfsCleanFileAndDirectoryMetadataWorker, 0LL);
  if ( (_DWORD)result == -1073741807 )
    return 0LL;
  return result;
}
