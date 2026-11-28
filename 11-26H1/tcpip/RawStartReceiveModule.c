/*
 * XREFs of RawStartReceiveModule @ 0x14016E850
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x140069F58 (McTemplateK0z_EtwWriteTransfer.c)
 *     InetAcquirePool @ 0x14015CAA4 (InetAcquirePool.c)
 */

__int64 RawStartReceiveModule()
{
  __int64 v0; // r8

  RawMessageIndicationPool = InetAcquirePool(0x90u, 0x494D6152u);
  if ( RawMessageIndicationPool )
  {
    RawStartedModules |= 4uLL;
    return 0LL;
  }
  else
  {
    if ( byte_140236823 < 0 )
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v0,
        L"message-indication pool (RawIP)");
    return 3221225495LL;
  }
}
