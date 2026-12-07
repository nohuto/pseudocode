/*
 * XREFs of IppDereferenceRouteForUser
 * Callers:
 *     IppCancelSetAllRouteParameters
 *     IppCommitSetAllRouteParameters
 * Callees:
 *     IppDeleteBroadcastAddressForRoute
 *     IppDeleteUnicastRoute
 */

void __fastcall IppDereferenceRouteForUser(__int64 a1, __int64 a2)
{
  if ( *(__int64 *)(a1 + 40) <= 0 )
  {
    __int2c();
  }
  if ( (__int64)--*(_QWORD *)(a1 + 40) <= 0 )
  {
    IppDeleteBroadcastAddressForRoute(a1);
    IppDeleteUnicastRoute(a2, a1, 4);
  }
}
