/*
 * XREFs of RssControlSetGlobalConfig
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0qqq_EtwWriteTransfer
 *     RssQueueUpdateAllAdapters
 */

void __fastcall RssControlSetGlobalConfig(char a1)
{
  if ( RssGloballyEnabled != a1 )
  {
    RssGloballyEnabled = a1;
    if ( dword_14022C424 == 1 && (unk_140236827 & 8) != 0 )
    {
      McTemplateK0qqq_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &RSS_CONFIGURATION_CHANGE,
        &MICROSOFT_TCPIP_PROVIDER,
        0,
        0,
        -(a1 != 0) - 20);
    }
    if ( RssPagesLocked )
    {
      RssQueueUpdateAllAdapters();
    }
  }
}
