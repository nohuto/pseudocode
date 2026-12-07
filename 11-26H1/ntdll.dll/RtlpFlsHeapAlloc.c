/*
 * XREFs of RtlpFlsHeapAlloc
 * Callers:
 *     ?ChunkAllocate@?$RTL_BINARY_ARRAY@URTLP_FLS_CALLBACK_ENTRY@@$07$03@@SAPEAURTL_BINARY_ARRAY_CHUNK@1@PEAU1@K@Z
 *     RtlFlsSetValue
 *     RtlpFlsSetValue
 * Callees:
 *     RtlAllocateHeap_0
 *     RtlpHpMetadataAlloc
 */

PVOID __fastcall RtlpFlsHeapAlloc(SIZE_T Size)
{
  _DWORD *ProcessHeap; // r9
  __int128 v3; // [rsp+20h] [rbp-18h] BYREF

  ProcessHeap = NtCurrentPeb()->ProcessHeap;
  if ( ProcessHeap[4] != -571548178 )
  {
    return RtlAllocateHeap_0(ProcessHeap, 0, (unsigned int)Size);
  }
  v3 = *(_OWORD *)ProcessHeap;
  return (PVOID)RtlpHpMetadataAlloc((unsigned int)Size, (unsigned int)Size, 2, (__int64)&v3);
}
