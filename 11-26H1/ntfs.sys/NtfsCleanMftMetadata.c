/*
 * XREFs of NtfsCleanMftMetadata
 * Callers:
 *     NtfsCleanVolumeMetadata
 * Callees:
 *     NtfsIterateMft
 */

__int64 __fastcall NtfsCleanMftMetadata(__int64 a1)
{
  __int64 v2; // rdi
  __int64 result; // rax

  v2 = *(_QWORD *)(a1 + 104);
  if ( !*(_QWORD *)(*(_QWORD *)(a1 + 480) + 96LL) )
  {
    *(_QWORD *)(*(_QWORD *)(a1 + 480) + 96LL) = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x10000uLL, '0ftN');
    *(_DWORD *)(*(_QWORD *)(a1 + 480) + 104LL) = 0x2000;
  }
  result = NtfsIterateMft(
             a1,
             v2,
             (__int64 *)(*(_QWORD *)(a1 + 480) + 88LL),
             49,
             (__int64 (__fastcall *)(__int64, _QWORD, __int64))NtfsCleanFileAndDirectoryMetadataWorker,
             0LL);
  if ( (_DWORD)result == -1073741807 )
  {
    return 0LL;
  }
  return result;
}
