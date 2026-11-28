/*
 * XREFs of TcpExitBHModeDuetoTimeout @ 0x1400E39F0
 * Callers:
 *     TcpRetransmitTimeout @ 0x140045EB4 (TcpRetransmitTimeout.c)
 * Callees:
 *     McTemplateK0pqqz_EtwWriteTransfer @ 0x1400E3708 (McTemplateK0pqqz_EtwWriteTransfer.c)
 *     ExitBHMode @ 0x1400E3B10 (ExitBHMode.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

__int64 __fastcall TcpExitBHModeDuetoTimeout(unsigned __int64 a1)
{
  __int64 result; // rax
  int v3; // [rsp+20h] [rbp-48h]
  int v4; // [rsp+28h] [rbp-40h]
  unsigned __int128 v5; // [rsp+40h] [rbp-28h] BYREF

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
      L"timeout on TCB");
  }
  result = *(unsigned int *)(a1 + 192);
  *(_DWORD *)(a1 + 176) = result;
  return result;
}
