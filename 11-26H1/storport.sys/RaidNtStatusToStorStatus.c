/*
 * XREFs of RaidNtStatusToStorStatus
 * Callers:
 *     NvmeAdapterStorMQAddController
 *     NvmeAdapterStorMQRemoveController
 *     RaidAdapterQueryDeviceRelationsIrp
 *     StorAdapterDeviceRegistryKeyProxy
 *     StorAddChildAdapter
 *     StorEnableRegistryKeyNotification
 *     StorEtwMiniportLogByteStream
 *     StorEtwNvmeMiniportEventProxy
 *     StorEtwRaidMiniportEventProxy
 *     StorpBuildScatterGatherList
 *     StorpGetNodeAffinity2
 *     StorPortExtendedFunction
 *     StorPortNvmeofExtendedFunction
 *     StorPortpInvokeAcpiMethod
 *     StorPortpRegisterDriverProxy
 *     StorPortpSwapDriverProxyEndpoints
 * Callees:
 *     <none>
 */

__int64 __fastcall RaidNtStatusToStorStatus(int a1)
{
  __int64 result; // rax

  if ( a1 <= -1073741661 )
  {
    if ( a1 != -1073741661 )
    {
      if ( a1 == -2147483643 )
      {
        return 3238002692LL;
      }
      if ( a1 != -1073741822 )
      {
        if ( a1 == -1073741811 )
        {
          return 3238002694LL;
        }
        if ( a1 != -1073741789 )
        {
          result = 3238002689LL;
          if ( a1 == -1073741670 )
          {
            return 3238002691LL;
          }
          return result;
        }
        return 3238002692LL;
      }
      return 3238002690LL;
    }
    return 3238002697LL;
  }
  switch ( a1 )
  {
    case -1073741637:
      return 3238002690LL;
    case -1073741496:
      return 3238002696LL;
    case -1073741436:
      return 3238002697LL;
  }
  if ( a1 < 0 )
  {
    return 3238002689LL;
  }
  else
  {
    return 0LL;
  }
}
