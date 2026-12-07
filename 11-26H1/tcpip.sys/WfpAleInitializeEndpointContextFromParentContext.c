/*
 * XREFs of WfpAleInitializeEndpointContextFromParentContext
 * Callers:
 *     QimCaptureSecurityInfoFromAleEndpoint
 *     QimUDPFindExactMatch
 * Callees:
 *     InitializeEndpointContextFromParentContext
 */

__int64 __fastcall WfpAleInitializeEndpointContextFromParentContext(KSPIN_LOCK *a1)
{
  return InitializeEndpointContextFromParentContext(a1);
}
