/*
 * XREFs of TcpStartInputModule @ 0x14016A840
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x140069F58 (McTemplateK0z_EtwWriteTransfer.c)
 *     InetAcquirePool @ 0x14015CAA4 (InetAcquirePool.c)
 */

__int64 TcpStartInputModule()
{
  __int64 v0; // r8

  TcpInputPool = InetAcquirePool(0x18u, 0x6E496354u);
  if ( TcpInputPool )
  {
    TcpStartedModules |= 0x80000uLL;
    return 0LL;
  }
  else
  {
    if ( byte_140236823 < 0 )
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v0,
        L"input-queue pool (TCP)");
    return 3221225495LL;
  }
}
