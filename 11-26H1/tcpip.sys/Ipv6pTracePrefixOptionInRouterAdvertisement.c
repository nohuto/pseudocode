/*
 * XREFs of Ipv6pTracePrefixOptionInRouterAdvertisement
 * Callers:
 *     Ipv6pHandleRouterAdvertisement
 * Callees:
 *     McTemplateK0qjqqbr3br3qqquttttt_EtwWriteTransfer
 */

NTSTATUS __fastcall Ipv6pTracePrefixOptionInRouterAdvertisement(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        char a4,
        char a5,
        char a6,
        unsigned __int8 a7)
{
  NTSTATUS result; // eax
  int v8; // [rsp+30h] [rbp-88h]

  if ( dword_14022C424 && (!TcpipTraceFiltersExist || (*(_BYTE *)(a1 + 396) & 2) != 0) && (unk_14023682F & 1) != 0 )
  {
    return McTemplateK0qjqqbr3br3qqquttttt_EtwWriteTransfer(
             MICROSOFT_TCPIP_PROVIDER_Context,
             *(_QWORD *)a1,
             a1 + 60,
             *(_DWORD *)(a1 + 8),
             a1 + 60,
             **(_DWORD **)a1,
             v8,
             a2,
             a3,
             a4,
             a5,
             a6,
             a7,
             a7 & 1,
             (a7 & 0x10) != 0,
             (a7 & 0x20) != 0,
             (a7 & 0x40) != 0,
             a7 >> 7);
  }
  return result;
}
