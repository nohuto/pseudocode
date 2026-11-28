/*
 * XREFs of IppCleanupNextHeaderProcessor @ 0x1C0162150
 * Callers:
 *     <none>
 * Callees:
 *     WfpAleEndpointTeardownHandler @ 0x1C005A478 (WfpAleEndpointTeardownHandler.c)
 *     TtDestroyTable @ 0x1C00A2908 (TtDestroyTable.c)
 */

void __fastcall IppCleanupNextHeaderProcessor(__int64 a1)
{
  __int64 *v2; // rbx
  __int64 v3; // rdi

  TtDestroyTable(*(void **)(a1 + 20480));
  RtlDeleteHashTable((PRTL_DYNAMIC_HASH_TABLE)(a1 + 20400));
  RtlDeleteHashTable((PRTL_DYNAMIC_HASH_TABLE)(a1 + 20440));
  v2 = (__int64 *)(a1 + 552);
  v3 = 261LL;
  do
  {
    if ( *v2 )
      WfpAleEndpointTeardownHandler(*v2);
    v2 += 8;
    --v3;
  }
  while ( v3 );
}
