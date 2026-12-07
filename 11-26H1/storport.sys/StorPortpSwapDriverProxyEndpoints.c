/*
 * XREFs of StorPortpSwapDriverProxyEndpoints
 * Callers:
 *     StorPortExtendedFunction
 * Callees:
 *     _guard_dispatch_icall
 *     RaidNtStatusToStorStatus
 */

__int64 StorPortpSwapDriverProxyEndpoints()
{
  int v0; // eax

  if ( SwapDrvrPxyEndpoints )
  {
    v0 = SwapDrvrPxyEndpoints();
  }
  else
  {
    v0 = -1073741822;
  }
  return RaidNtStatusToStorStatus(v0);
}
