/*
 * XREFs of TcpipPowerQueryPowerPolicy @ 0x140139564
 * Callers:
 *     IppHandleAddressLifetimeTimeout @ 0x140097130 (IppHandleAddressLifetimeTimeout.c)
 *     TcpipEtwCallback @ 0x14015B270 (TcpipEtwCallback.c)
 *     IppRouteTimeout @ 0x140194DFC (IppRouteTimeout.c)
 * Callees:
 *     <none>
 */

__int64 TcpipPowerQueryPowerPolicy()
{
  KIRQL v0; // al
  unsigned int v1; // ebx

  v0 = KeAcquireSpinLockRaiseToDpc(&PowerPolicyDataLock);
  v1 = PowerPolicyDataRw;
  KeReleaseSpinLock(&PowerPolicyDataLock, v0);
  return v1;
}
