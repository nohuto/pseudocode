/*
 * XREFs of HalpMapTransferV3
 * Callers:
 *     HalpAllocateAdapterCallbackV2
 *     IoMapTransferInternal
 *     IopMapTransfer
 * Callees:
 *     HalpDmaMapContiguousTransferV3
 *     HalpDmaMapScatterTransferV3
 *     HalpDmaZeroMapBuffers
 */

__int64 __fastcall HalpMapTransferV3(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned int *a5,
        char a6,
        char a7)
{
  __int16 v7; // si
  __int64 v9; // r14
  __int64 v10; // rcx
  __int64 v12[7]; // [rsp+40h] [rbp-38h] BYREF

  v7 = a4;
  v12[0] = 0LL;
  if ( !*a5 )
  {
    return 0LL;
  }
  if ( !*(_QWORD *)(a1 + 512) )
  {
    *a5 = 0;
    return 0LL;
  }
  v9 = *(_QWORD *)(a3 + 56);
  if ( *(_BYTE *)(a1 + 442) )
  {
    HalpDmaMapScatterTransferV3(a1, a2, a3, a4, a5, a6, a7, v12);
  }
  else
  {
    HalpDmaMapContiguousTransferV3(a1, a2, a3, a4, a5, a6, a7, v12);
  }
  if ( !*(_BYTE *)(a1 + 441) && !a6 )
  {
    if ( *(_BYTE *)(a1 + 444) )
    {
      HalpDmaZeroMapBuffers(v10, v9, v7 & 0xFFF, *a5);
    }
  }
  return v12[0];
}
