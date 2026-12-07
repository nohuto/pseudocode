/*
 * XREFs of RtlpFreeHeapMetadata
 * Callers:
 *     LdrShutdownThread
 * Callees:
 *     RtlFreeHeap_0
 *     RtlpHpMetadataFree
 */

void __fastcall RtlpFreeHeapMetadata(_DWORD *a1, void *a2)
{
  __int128 v2; // [rsp+20h] [rbp-18h] BYREF

  if ( a1[4] == -571548178 )
  {
    v2 = *(_OWORD *)a1;
    RtlpHpMetadataFree((unsigned __int64)a2, (__int64)&v2);
  }
  else
  {
    RtlFreeHeap_0(a1, 0, a2);
  }
}
