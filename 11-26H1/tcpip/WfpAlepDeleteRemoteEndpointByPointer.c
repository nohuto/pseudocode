/*
 * XREFs of WfpAlepDeleteRemoteEndpointByPointer @ 0x140019E68
 * Callers:
 *     WfpAleDeleteRemoteEndpointLru @ 0x140019CE8 (WfpAleDeleteRemoteEndpointLru.c)
 *     WfpAleDeletePendedRemoteEndpoint @ 0x140154EAC (WfpAleDeletePendedRemoteEndpoint.c)
 *     WfpAleCloseRemoteEndpointConnection @ 0x140158580 (WfpAleCloseRemoteEndpointConnection.c)
 * Callees:
 *     WfpAlepDeleteEntryFromTable @ 0x1400A8A80 (WfpAlepDeleteEntryFromTable.c)
 */

__int64 __fastcall WfpAlepDeleteRemoteEndpointByPointer(__int64 a1)
{
  *(_QWORD *)(a1 + 608) = a1 + 600;
  *(_QWORD *)(a1 + 600) = a1 + 600;
  return WfpAlepDeleteEntryFromTable();
}
