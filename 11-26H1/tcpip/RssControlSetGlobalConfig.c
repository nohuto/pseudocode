/*
 * XREFs of RssControlSetGlobalConfig @ 0x140262540
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0qqq_EtwWriteTransfer @ 0x140105CD8 (McTemplateK0qqq_EtwWriteTransfer.c)
 *     RssQueueUpdateAllAdapters @ 0x14028960C (RssQueueUpdateAllAdapters.c)
 */

NTSTATUS __fastcall RssControlSetGlobalConfig(char a1)
{
  NTSTATUS result; // eax

  if ( RssGloballyEnabled != a1 )
  {
    RssGloballyEnabled = a1;
    if ( dword_14022C424 == 1 && (byte_140236827 & 8) != 0 )
      result = McTemplateK0qqq_EtwWriteTransfer(
                 MICROSOFT_TCPIP_PROVIDER_Context,
                 &RSS_CONFIGURATION_CHANGE,
                 &MICROSOFT_TCPIP_PROVIDER,
                 0,
                 0,
                 -(a1 != 0) - 20);
    if ( RssPagesLocked )
      return RssQueueUpdateAllAdapters();
  }
  return result;
}
