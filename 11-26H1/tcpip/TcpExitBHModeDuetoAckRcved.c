/*
 * XREFs of TcpExitBHModeDuetoAckRcved @ 0x1400E3A9C
 * Callers:
 *     TcpDequeueTcbSend @ 0x1400310F0 (TcpDequeueTcbSend.c)
 *     TcpNotifyTcbDelay @ 0x14004F870 (TcpNotifyTcbDelay.c)
 * Callees:
 *     McTemplateK0pqqz_EtwWriteTransfer @ 0x1400E3708 (McTemplateK0pqqz_EtwWriteTransfer.c)
 *     ExitBHMode @ 0x1400E3B10 (ExitBHMode.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

__int64 __fastcall TcpExitBHModeDuetoAckRcved(unsigned __int64 a1)
{
  __int64 result; // rax
  int v3; // [rsp+20h] [rbp-48h]
  int v4; // [rsp+28h] [rbp-40h]
  unsigned __int128 v5; // [rsp+40h] [rbp-28h] BYREF

  *(_DWORD *)(a1 + 124) &= ~0x200u;
  *(_BYTE *)(a1 + 181) = 0;
  ExitBHMode(a1);
  if ( dword_14022C424 && (!TcpipTraceFiltersExist || *(char *)(a1 + 804) < 0) && byte_140236821 < 0 )
  {
    v4 = *(_DWORD *)(a1 + 192);
    v3 = *(_DWORD *)(a1 + 176);
    v5 = a1;
    McTemplateK0pqqz_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCP_BLACKHOLE_DETECTION_EXIT,
      (const GUID *)&v5,
      a1,
      v3,
      v4,
      L"full ack received");
  }
  result = *(unsigned int *)(a1 + 192);
  *(_DWORD *)(a1 + 176) = result;
  return result;
}
