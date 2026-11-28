/*
 * XREFs of NtfsUninitializeRecordAllocation @ 0x140233584
 * Callers:
 *     DeleteIndexBuffer @ 0x14015487C (DeleteIndexBuffer.c)
 *     NtfsDeallocateRecord @ 0x1401559C0 (NtfsDeallocateRecord.c)
 *     NtfsAllocateRecord @ 0x1401570B0 (NtfsAllocateRecord.c)
 *     NtfsInitializeRecordAllocation @ 0x14015834C (NtfsInitializeRecordAllocation.c)
 *     NtfsBlockMftRecordAllocation @ 0x1402907B8 (NtfsBlockMftRecordAllocation.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsUninitializeRecordAllocation(__int64 *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax
  __int64 v3; // rcx

  v1 = *a1;
  result = 0LL;
  *(_OWORD *)(a1 + 1) = 0LL;
  *(_OWORD *)(a1 + 3) = 0LL;
  a1[5] = 0LL;
  if ( v1 )
  {
    result = *(_QWORD *)(v1 + 192);
    v3 = 712LL;
    if ( *(_QWORD *)(result + 48) != v1 )
      v3 = 742LL;
    *(_BYTE *)(v3 + v1) = 0;
  }
  return result;
}
