/*
 * XREFs of RtlpFlsHeapFree
 * Callers:
 *     ?Cleanup@?$RTL_BINARY_ARRAY@URTLP_FLS_SLOT@@$07$03@@SAXPEAU1@@Z
 *     RtlpFlsDataCleanup
 * Callees:
 *     RtlFreeHeap_0
 *     RtlpHpMetadataFree
 */

void __fastcall RtlpFlsHeapFree(PVOID BaseAddress)
{
  _DWORD *ProcessHeap; // rcx
  __int128 v3; // [rsp+20h] [rbp-18h] BYREF

  ProcessHeap = NtCurrentPeb()->ProcessHeap;
  if ( ProcessHeap[4] == -571548178 )
  {
    v3 = *(_OWORD *)ProcessHeap;
    RtlpHpMetadataFree((unsigned __int64)BaseAddress, (__int64)&v3);
  }
  else
  {
    RtlFreeHeap_0(ProcessHeap, 0, BaseAddress);
  }
}
