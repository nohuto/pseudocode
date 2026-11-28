/*
 * XREFs of IppCleanupNextHeaderProcessor @ 0x140190600
 * Callers:
 *     <none>
 * Callees:
 *     TtDestroyTable @ 0x1400CE7B4 (TtDestroyTable.c)
 *     WfpAleEndpointTeardownHandler @ 0x14015689C (WfpAleEndpointTeardownHandler.c)
 */

void __fastcall IppCleanupNextHeaderProcessor(__int64 a1)
{
  __int64 i; // rbx
  _DWORD *v3; // rcx

  TtDestroyTable(*(PVOID *)(a1 + 22440));
  RtlDeleteHashTable((PRTL_DYNAMIC_HASH_TABLE)(a1 + 22360));
  RtlDeleteHashTable((PRTL_DYNAMIC_HASH_TABLE)(a1 + 22400));
  for ( i = 0LL; i != 261; ++i )
  {
    v3 = *(_DWORD **)(a1 + 72 * i + 568);
    if ( v3 )
      WfpAleEndpointTeardownHandler(v3);
  }
}
