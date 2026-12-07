/*
 * XREFs of AlpcpSetOwnerPortMessage
 * Callers:
 *     AlpcpDispatchCloseMessage
 *     AlpcpDispatchConnectionRequest
 *     AlpcpDispatchReplyToPort
 *     AlpcpReplyLegacySynchronousRequest
 *     AlpcpSendLegacySynchronousRequest
 * Callees:
 *     PsReferenceSiloContext
 */

void __fastcall AlpcpSetOwnerPortMessage(__int64 a1, void *a2)
{
  PsReferenceSiloContext(a2);
  *(_DWORD *)(a1 + 40) |= 0x1000u;
  *(_QWORD *)(a1 + 24) = a2;
}
