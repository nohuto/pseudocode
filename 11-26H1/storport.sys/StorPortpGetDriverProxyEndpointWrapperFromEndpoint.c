/*
 * XREFs of StorPortpGetDriverProxyEndpointWrapperFromEndpoint
 * Callers:
 *     StorPortExtendedFunction
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall StorPortpGetDriverProxyEndpointWrapperFromEndpoint(__int64 a1, __int64 a2, _QWORD *a3)
{
  if ( GetDrvrPxyWrapperFromEndpoint )
  {
    GetDrvrPxyWrapperFromEndpoint();
  }
  else
  {
    *a3 = 0LL;
  }
  return *a3 == 0LL ? 0xC1000001 : 0;
}
