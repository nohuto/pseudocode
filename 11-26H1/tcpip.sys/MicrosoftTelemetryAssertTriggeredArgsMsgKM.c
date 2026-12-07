/*
 * XREFs of MicrosoftTelemetryAssertTriggeredArgsMsgKM
 * Callers:
 *     AleInspectConnectRequest
 *     AlepValidateAcceptRedirectLayerData
 *     AlepValidateBindRedirectLayerData
 *     AlepValidateConnectRedirectLayerData
 *     IPSecNlClientTaskOffloadAddInterface
 *     IPSecTaskOffloadAddSa
 *     IPSecTaskOffloadDeleteSa
 *     WfpNlShimCheckIfPacketAbsorbed
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredWorker
 */

void __fastcall MicrosoftTelemetryAssertTriggeredArgsMsgKM(_BYTE *a1, unsigned int a2, unsigned int a3, __int64 a4)
{
  unsigned __int64 retaddr; // [rsp+38h] [rbp+0h]

  MicrosoftTelemetryAssertTriggeredWorker(retaddr, 1, a1, a2, a3, a4);
}
