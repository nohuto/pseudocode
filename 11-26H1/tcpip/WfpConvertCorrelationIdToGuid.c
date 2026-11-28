/*
 * XREFs of WfpConvertCorrelationIdToGuid @ 0x1401331A8
 * Callers:
 *     IPSecAddOutboundSa @ 0x140269BC0 (IPSecAddOutboundSa.c)
 *     IPSecInitiatorNegotiateSa @ 0x140279454 (IPSecInitiatorNegotiateSa.c)
 *     IPSecRekeySa @ 0x14027BA80 (IPSecRekeySa.c)
 * Callees:
 *     <none>
 */

_OWORD *__fastcall WfpConvertCorrelationIdToGuid(__int64 a1, _OWORD *a2)
{
  _OWORD *result; // rax

  result = a2;
  *a2 = Microsoft_Windows_Networking_ProviderId;
  *(_QWORD *)a2 = a1;
  return result;
}
