/*
 * XREFs of Ipv6pTracePrefixOptionInRouterAdvertisement @ 0x1401A7D08
 * Callers:
 *     Ipv6pHandleRouterAdvertisement @ 0x1400B1328 (Ipv6pHandleRouterAdvertisement.c)
 * Callees:
 *     McTemplateK0qjqqbr3br3qqquttttt_EtwWriteTransfer @ 0x1401A7EA0 (McTemplateK0qjqqbr3br3qqquttttt_EtwWriteTransfer.c)
 */

__int64 __fastcall Ipv6pTracePrefixOptionInRouterAdvertisement(__int64 a1)
{
  __int64 result; // rax

  if ( dword_14022C424 && (!TcpipTraceFiltersExist || (*(_BYTE *)(a1 + 396) & 2) != 0) && (byte_14023682F & 1) != 0 )
    return McTemplateK0qjqqbr3br3qqquttttt_EtwWriteTransfer(
             (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
             *(_QWORD *)a1,
             (int)a1 + 60,
             *(_DWORD *)(a1 + 8),
             a1 + 60,
             **(_DWORD **)a1);
  return result;
}
