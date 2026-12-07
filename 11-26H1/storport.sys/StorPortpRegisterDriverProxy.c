/*
 * XREFs of StorPortpRegisterDriverProxy
 * Callers:
 *     StorPortExtendedFunction
 * Callees:
 *     _guard_dispatch_icall
 *     RaidNtStatusToStorStatus
 */

__int64 __fastcall StorPortpRegisterDriverProxy(__int64 a1, __int64 a2)
{
  int DriverProxyExt; // eax

  if ( CreateDriverProxyExt )
  {
    DriverProxyExt = CreateDriverProxyExt(a1, 0LL, a2);
  }
  else
  {
    DriverProxyExt = -1073741822;
  }
  return RaidNtStatusToStorStatus(DriverProxyExt);
}
