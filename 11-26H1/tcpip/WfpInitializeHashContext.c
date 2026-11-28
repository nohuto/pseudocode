/*
 * XREFs of WfpInitializeHashContext @ 0x140122634
 * Callers:
 *     IPSecNsConnHostInfoHashCalculationCallback @ 0x14026CE00 (IPSecNsConnHostInfoHashCalculationCallback.c)
 *     IPsecFwdStateComputeHashSignature @ 0x14026F73C (IPsecFwdStateComputeHashSignature.c)
 *     IPSecSATrafficHashCalculationCallbackV4 @ 0x1402809F4 (IPSecSATrafficHashCalculationCallbackV4.c)
 *     IPSecSATrafficHashCalculationCallbackV6 @ 0x140280A6C (IPSecSATrafficHashCalculationCallbackV6.c)
 *     IPSecSASPIHashCalculationCallback @ 0x1402817F0 (IPSecSASPIHashCalculationCallback.c)
 *     IPSecNsConnWireInfoHashCalculationCallback @ 0x140281A40 (IPSecNsConnWireInfoHashCalculationCallback.c)
 *     IPSecSALarvalHashCalculationCallbackV4 @ 0x1402826B4 (IPSecSALarvalHashCalculationCallbackV4.c)
 *     IPSecSALarvalHashCalculationCallbackV6 @ 0x140282720 (IPSecSALarvalHashCalculationCallbackV6.c)
 *     IdpQosComputeHashSignature @ 0x140286AEC (IdpQosComputeHashSignature.c)
 * Callees:
 *     <none>
 */

void __fastcall WfpInitializeHashContext(_QWORD *a1)
{
  *a1 = 0LL;
}
