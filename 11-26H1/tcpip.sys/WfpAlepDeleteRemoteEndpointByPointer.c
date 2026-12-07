/*
 * XREFs of WfpAlepDeleteRemoteEndpointByPointer
 * Callers:
 *     WfpAleCloseRemoteEndpointConnection
 *     WfpAleDeletePendedRemoteEndpoint
 *     WfpAleDeleteRemoteEndpointLru
 * Callees:
 *     WfpAlepDeleteEntryFromTable
 */

void __fastcall WfpAlepDeleteRemoteEndpointByPointer(__int64 a1)
{
  *(_QWORD *)(a1 + 608) = a1 + 600;
  *(_QWORD *)(a1 + 600) = a1 + 600;
  WfpAlepDeleteEntryFromTable(a1);
}
