/*
 * XREFs of WfpFinalHash
 * Callers:
 *     IdpQosComputeHashSignature
 *     IPsecFwdStateComputeHashSignature
 *     IPSecNsConnHostInfoHashCalculationCallback
 *     IPSecNsConnWireInfoHashCalculationCallback
 *     IPSecSALarvalHashCalculationCallbackV4
 *     IPSecSALarvalHashCalculationCallbackV6
 *     IPSecSASPIHashCalculationCallback
 *     IPSecSATrafficHashCalculationCallbackV4
 *     IPSecSATrafficHashCalculationCallbackV6
 * Callees:
 *     <none>
 */

__int64 __fastcall WfpFinalHash(__int64 a1)
{
  return *(_QWORD *)a1;
}
