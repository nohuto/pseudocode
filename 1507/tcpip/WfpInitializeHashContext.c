/*
 * XREFs of WfpInitializeHashContext @ 0x1C00B4E9C
 * Callers:
 *     IPSecNsConnHostInfoHashCalculationCallback @ 0x1C0200120 (IPSecNsConnHostInfoHashCalculationCallback.c)
 *     IPSecNsConnWireInfoHashCalculationCallback @ 0x1C0200230 (IPSecNsConnWireInfoHashCalculationCallback.c)
 *     IPSecSASPIHashCalculationCallback @ 0x1C0202C60 (IPSecSASPIHashCalculationCallback.c)
 *     IPsecFwdStateComputeHashSignature @ 0x1C02045B8 (IPsecFwdStateComputeHashSignature.c)
 *     IPSecSALarvalHashCalculationCallbackV4 @ 0x1C0209EC0 (IPSecSALarvalHashCalculationCallbackV4.c)
 *     IPSecSATrafficHashCalculationCallbackV4 @ 0x1C0209FE0 (IPSecSATrafficHashCalculationCallbackV4.c)
 *     IPSecSALarvalHashCalculationCallbackV6 @ 0x1C020A2C8 (IPSecSALarvalHashCalculationCallbackV6.c)
 *     IPSecSATrafficHashCalculationCallbackV6 @ 0x1C020A3A4 (IPSecSATrafficHashCalculationCallbackV6.c)
 *     IdpQosComputeHashSignature @ 0x1C020D054 (IdpQosComputeHashSignature.c)
 * Callees:
 *     <none>
 */

void __fastcall WfpInitializeHashContext(_QWORD *a1)
{
  *a1 = 0LL;
}
