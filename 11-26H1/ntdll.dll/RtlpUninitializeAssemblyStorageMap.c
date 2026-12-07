/*
 * XREFs of RtlpUninitializeAssemblyStorageMap
 * Callers:
 *     RtlpFreeActivationContext
 *     RtlpGetActivationContextDataStorageMapAndRosterHeader
 * Callees:
 *     NtClose
 *     RtlFreeHeap_0
 */

int __fastcall RtlpUninitializeAssemblyStorageMap(__int64 a1)
{
  __int64 i; // rsi
  __int64 v3; // rax
  __int64 v4; // rdi
  void *v5; // rcx

  if ( a1 )
  {
    for ( i = 0LL; (unsigned int)i < *(_DWORD *)(a1 + 4); i = (unsigned int)(i + 1) )
    {
      v3 = *(_QWORD *)(a1 + 8);
      v4 = *(_QWORD *)(v3 + 8 * i);
      if ( v4 )
      {
        v5 = *(void **)(v4 + 24);
        *(_DWORD *)(v4 + 8) = 0;
        *(_QWORD *)(v4 + 16) = 0LL;
        if ( v5 )
        {
          NtClose(v5);
          *(_QWORD *)(v4 + 24) = 0LL;
        }
        *(_QWORD *)(*(_QWORD *)(a1 + 8) + 8 * i) = 0LL;
        LODWORD(v3) = RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, (PVOID)v4);
      }
    }
    if ( (*(_BYTE *)a1 & 1) != 0 )
    {
      LODWORD(v3) = RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, *(PVOID *)(a1 + 8));
    }
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)a1 = 0LL;
  }
  return v3;
}
