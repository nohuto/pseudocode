/*
 * XREFs of RtlpAllocateHeapMetadata
 * Callers:
 *     RtlpTlsHeapAlloc
 * Callees:
 *     RtlAllocateHeap_0
 *     RtlpHpMetadataAlloc
 */

PVOID __fastcall RtlpAllocateHeapMetadata(_DWORD *a1, SIZE_T a2)
{
  __int128 v3; // [rsp+20h] [rbp-18h] BYREF

  if ( a1[4] != -571548178 )
  {
    return RtlAllocateHeap_0(a1, 0, a2);
  }
  v3 = *(_OWORD *)a1;
  return (PVOID)RtlpHpMetadataAlloc(a2, a2, 2, (__int64)&v3);
}
