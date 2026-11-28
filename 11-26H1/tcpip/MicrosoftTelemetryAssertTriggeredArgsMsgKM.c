/*
 * XREFs of MicrosoftTelemetryAssertTriggeredArgsMsgKM @ 0x1401BC3E8
 * Callers:
 *     AleInspectConnectRequest @ 0x1400A5EC0 (AleInspectConnectRequest.c)
 *     AlepValidateConnectRedirectLayerData @ 0x1400B048C (AlepValidateConnectRedirectLayerData.c)
 *     WfpNlShimCheckIfPacketAbsorbed @ 0x140172F64 (WfpNlShimCheckIfPacketAbsorbed.c)
 *     AlepValidateAcceptRedirectLayerData @ 0x1401754A4 (AlepValidateAcceptRedirectLayerData.c)
 *     AlepValidateBindRedirectLayerData @ 0x140175518 (AlepValidateBindRedirectLayerData.c)
 *     IPSecNlClientTaskOffloadAddInterface @ 0x1401A0B20 (IPSecNlClientTaskOffloadAddInterface.c)
 *     IPSecTaskOffloadAddSa @ 0x140273D80 (IPSecTaskOffloadAddSa.c)
 *     IPSecTaskOffloadDeleteSa @ 0x1402740C0 (IPSecTaskOffloadDeleteSa.c)
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredWorker @ 0x14013221C (MicrosoftTelemetryAssertTriggeredWorker.c)
 */

void __fastcall MicrosoftTelemetryAssertTriggeredArgsMsgKM(_BYTE *a1, unsigned int a2, unsigned int a3, __int64 a4)
{
  unsigned __int64 retaddr; // [rsp+38h] [rbp+0h]

  MicrosoftTelemetryAssertTriggeredWorker(retaddr, 1, a1, a2, a3, a4);
}
