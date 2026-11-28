/*
 * XREFs of IppDereferenceRouteForUser @ 0x1C008BB80
 * Callers:
 *     IppCommitSetAllRouteParameters @ 0x1C0037C50 (IppCommitSetAllRouteParameters.c)
 *     IppCancelSetAllRouteParameters @ 0x1C015B9E8 (IppCancelSetAllRouteParameters.c)
 * Callees:
 *     IppDeleteBroadcastAddressForRoute @ 0x1C008BA84 (IppDeleteBroadcastAddressForRoute.c)
 *     IppDeleteUnicastRoute @ 0x1C008BC14 (IppDeleteUnicastRoute.c)
 *     IppNotifyRouteChange @ 0x1C008BE14 (IppNotifyRouteChange.c)
 *     IppRouteTrace @ 0x1C008BEEC (IppRouteTrace.c)
 */

__int64 __fastcall IppDereferenceRouteForUser(__int64 a1, __int64 a2, int a3, unsigned __int8 a4)
{
  __int64 result; // rax

  result = (unsigned int)--*(_DWORD *)(a1 + 36);
  if ( (int)result <= 0 )
  {
    IppDeleteBroadcastAddressForRoute(a1);
    IppRouteTrace(3, (unsigned int)"Deleted route", *(_QWORD *)(a2 + 120), a3, a4, *(_QWORD *)(a1 + 48), a1 + 152);
    IppNotifyRouteChange(a1, 2LL);
    return IppDeleteUnicastRoute(a2, a1);
  }
  return result;
}
