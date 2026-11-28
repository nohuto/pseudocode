/*
 * XREFs of TcpTcbIncreaseDupAckCount @ 0x14004C5F0
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x14013E6D0 (TcpTcbCarefulDatagram.c)
 * Callees:
 *     McTemplateK0pqqqq_EtwWriteTransfer @ 0x14004B174 (McTemplateK0pqqqq_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

unsigned int __fastcall TcpTcbIncreaseDupAckCount(__int64 a1)
{
  unsigned int result; // eax
  int v2; // [rsp+20h] [rbp-48h]
  int v3; // [rsp+28h] [rbp-40h]
  int v4; // [rsp+30h] [rbp-38h]
  int v5; // [rsp+38h] [rbp-30h]
  GUID v6; // [rsp+40h] [rbp-28h] BYREF

  result = *(_DWORD *)(a1 + 124) ^ (*(_DWORD *)(a1 + 124) ^ (*(_DWORD *)(a1 + 124) + 1024)) & 0x3FC00;
  *(_DWORD *)(a1 + 124) = result;
  if ( (result & 0x3FC00) == 0 )
  {
    result = result & 0xFFFC03FF | 0x1000;
    *(_DWORD *)(a1 + 124) = result;
  }
  ++*(_DWORD *)(a1 + 1128);
  if ( dword_14022C424 && (!TcpipTraceFiltersExist || *(char *)(a1 + 804) < 0) && (byte_140236823 & 1) != 0 )
  {
    v5 = *(_DWORD *)(a1 + 136);
    v4 = (unsigned __int8)(result >> 10);
    v3 = *(_DWORD *)(a1 + 200);
    v2 = *(_DWORD *)(a1 + 196);
    *(_QWORD *)v6.Data4 = 0LL;
    *(_QWORD *)&v6.Data1 = a1;
    return McTemplateK0pqqqq_EtwWriteTransfer(
             MICROSOFT_TCPIP_PROVIDER_Context,
             &TCP_DATA_TRANSFER_DUP_ACK,
             &v6,
             a1,
             v2,
             v3,
             v4,
             v5);
  }
  return result;
}
