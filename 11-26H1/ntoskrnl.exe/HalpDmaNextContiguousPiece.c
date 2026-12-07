/*
 * XREFs of HalpDmaNextContiguousPiece
 * Callers:
 *     HalpAllocateAdapterCallbackV2
 *     HalpDmaFlushContiguousTransferV3
 *     HalpDmaFlushScatterTransferV3
 *     HalpDmaMapContiguousTransferV3
 *     HalpDmaMapScatterTransferV3
 *     HalPutScatterGatherListV2
 *     IoFlushAdapterBuffersV2
 *     IoMapTransferInternal
 *     IopMapTransfer
 * Callees:
 *     HalpDmaNextContiguousPieceV2
 *     HalpDmaNextContiguousPieceV3
 */

__int64 __fastcall HalpDmaNextContiguousPiece(__int64 a1, __int64 a2, __int64 a3, __int64 a4, char a5, unsigned int a6)
{
  if ( *(_DWORD *)(a1 + 156) == 2 )
  {
    return HalpDmaNextContiguousPieceV2(a1, a2, a3, a4, a5, a6);
  }
  else
  {
    return HalpDmaNextContiguousPieceV3(a1, a2, a3, a4, a5, a6);
  }
}
