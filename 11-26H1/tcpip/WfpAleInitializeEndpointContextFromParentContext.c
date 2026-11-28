/*
 * XREFs of WfpAleInitializeEndpointContextFromParentContext @ 0x1400DE8CC
 * Callers:
 *     QimUDPFindExactMatch @ 0x1400DDDC4 (QimUDPFindExactMatch.c)
 *     QimCaptureSecurityInfoFromAleEndpoint @ 0x1400DE858 (QimCaptureSecurityInfoFromAleEndpoint.c)
 * Callees:
 *     InitializeEndpointContextFromParentContext @ 0x140010F50 (InitializeEndpointContextFromParentContext.c)
 */

__int64 __fastcall WfpAleInitializeEndpointContextFromParentContext(unsigned __int16 *a1)
{
  return InitializeEndpointContextFromParentContext(a1);
}
