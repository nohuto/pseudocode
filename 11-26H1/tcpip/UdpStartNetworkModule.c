/*
 * XREFs of UdpStartNetworkModule @ 0x14016DB80
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0d_EtwWriteTransfer @ 0x140155250 (McTemplateK0d_EtwWriteTransfer.c)
 *     InetStartNlClientTransport @ 0x1401C417C (InetStartNlClientTransport.c)
 */

__int64 UdpStartNetworkModule()
{
  int started; // eax
  unsigned int v1; // ebx

  started = InetStartNlClientTransport(&UdpInetTransport);
  v1 = started;
  if ( started < 0 )
  {
    if ( (byte_14023682B & 1) != 0 )
      McTemplateK0d_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &UDP_START_NLNPI_CLIENT_FAILURE,
        &MICROSOFT_TCPIP_PROVIDER,
        started);
  }
  else
  {
    UdpStartedModules |= 8uLL;
  }
  return v1;
}
