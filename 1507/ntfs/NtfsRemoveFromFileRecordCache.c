/*
 * XREFs of NtfsRemoveFromFileRecordCache @ 0x1C00037C8
 * Callers:
 *     NtfsDeallocateMftRecord @ 0x1C0096878 (NtfsDeallocateMftRecord.c)
 *     NtfsPinMftRecord @ 0x1C0096BF0 (NtfsPinMftRecord.c)
 *     NtfsCommonCreate @ 0x1C00CC620 (NtfsCommonCreate.c)
 * Callees:
 *     NtfsFindFileRecordCacheEntry @ 0x1C000382C (NtfsFindFileRecordCacheEntry.c)
 */

__int64 __fastcall NtfsRemoveFromFileRecordCache(__int64 a1)
{
  __int64 result; // rax
  __int64 v3; // rbx
  void *v4; // rcx
  __int64 v5; // rcx

  result = NtfsFindFileRecordCacheEntry();
  v3 = result;
  if ( result )
  {
    v4 = *(void **)(result + 8);
    if ( v4 )
    {
      CcUnpinData(v4);
      *(_QWORD *)(v3 + 8) = 0LL;
    }
    v5 = (unsigned int)(*(_DWORD *)(a1 + 256) - 1);
    *(_DWORD *)(a1 + 256) = v5;
    result = 16 * v5 + a1 + 264;
    if ( result != v3 )
      *(_OWORD *)v3 = *(_OWORD *)result;
  }
  return result;
}
