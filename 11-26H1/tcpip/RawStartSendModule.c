/*
 * XREFs of RawStartSendModule @ 0x14016E770
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x140069F58 (McTemplateK0z_EtwWriteTransfer.c)
 *     InetAcquirePool @ 0x14015CAA4 (InetAcquirePool.c)
 *     InetReleasePool @ 0x14015CB10 (InetReleasePool.c)
 */

__int64 RawStartSendModule()
{
  __int64 v0; // r8
  const wchar_t *v1; // r9

  RawSendMessagesPool = InetAcquirePool(0x10u, 0x4D536152u);
  if ( !RawSendMessagesPool )
  {
    if ( byte_140236823 < 0 )
    {
      v1 = L"send-messages-request pool (RawIP)";
LABEL_7:
      McTemplateK0z_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v0, v1);
      return 3221225495LL;
    }
    return 3221225495LL;
  }
  RawSendMessageListPool = InetAcquirePool(0x30u, 0x4C536152u);
  if ( !RawSendMessageListPool )
  {
    InetReleasePool((char *)RawSendMessagesPool, 0x4D536152u);
    if ( byte_140236823 < 0 )
    {
      v1 = L"send-messages-list pool (RawIP)";
      goto LABEL_7;
    }
    return 3221225495LL;
  }
  RawStartedModules |= 2uLL;
  return 0LL;
}
