/*
 * XREFs of IppDereferenceRouteForUser @ 0x1400CBA4C
 * Callers:
 *     IppCommitSetAllRouteParameters @ 0x14009A258 (IppCommitSetAllRouteParameters.c)
 *     IppCancelSetAllRouteParameters @ 0x14018B3E8 (IppCancelSetAllRouteParameters.c)
 * Callees:
 *     IppDeleteBroadcastAddressForRoute @ 0x1400CBAA0 (IppDeleteBroadcastAddressForRoute.c)
 *     IppDeleteUnicastRoute @ 0x1400CBB48 (IppDeleteUnicastRoute.c)
 */

__int64 __fastcall IppDereferenceRouteForUser(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  if ( *(__int64 *)(a1 + 40) <= 0 )
    __int2c();
  result = --*(_QWORD *)(a1 + 40);
  if ( result <= 0 )
  {
    IppDeleteBroadcastAddressForRoute();
    return IppDeleteUnicastRoute(a2, a1, 4LL);
  }
  return result;
}
