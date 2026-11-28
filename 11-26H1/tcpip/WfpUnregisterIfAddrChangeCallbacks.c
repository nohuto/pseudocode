/*
 * XREFs of WfpUnregisterIfAddrChangeCallbacks @ 0x1401C4950
 * Callers:
 *     IppStartInspectionModule @ 0x14017241C (IppStartInspectionModule.c)
 *     IppStopInspectionModule @ 0x1401724A0 (IppStopInspectionModule.c)
 *     WfpRegisterIfAddrChangeCallbacks @ 0x14028EB90 (WfpRegisterIfAddrChangeCallbacks.c)
 * Callees:
 *     CancelMibChangeNotify2 @ 0x1401BA804 (CancelMibChangeNotify2.c)
 *     WfpDestroyNexthopIfMap @ 0x1401C48CC (WfpDestroyNexthopIfMap.c)
 */

void WfpUnregisterIfAddrChangeCallbacks()
{
  HANDLE v0; // rcx

  if ( gWfpIpv4InterfaceChangeNotification )
  {
    CancelMibChangeNotify2(gWfpIpv4InterfaceChangeNotification);
    gWfpIpv4InterfaceChangeNotification = 0LL;
  }
  v0 = gWfpIpAddressChangeNotification;
  if ( gWfpIpAddressChangeNotification )
  {
    CancelMibChangeNotify2(gWfpIpAddressChangeNotification);
    gWfpIpAddressChangeNotification = 0LL;
  }
  if ( gWfpNexthopIfMapInitialized )
  {
    WfpDestroyNexthopIfMap((__int64)v0);
    gWfpNexthopIfMapInitialized = 0;
  }
}
