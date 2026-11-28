/*
 * XREFs of Ipv4pWaitPnpEventp @ 0x1401A2CA0
 * Callers:
 *     <none>
 * Callees:
 *     IpngpDereferenceDriver @ 0x140187664 (IpngpDereferenceDriver.c)
 */

__int64 Ipv4pWaitPnpEventp()
{
  unsigned int v0; // ebx

  v0 = NmrWaitForProviderDeregisterComplete(Ipv4PnpEventProviderHandle);
  IpngpDereferenceDriver();
  return v0;
}
