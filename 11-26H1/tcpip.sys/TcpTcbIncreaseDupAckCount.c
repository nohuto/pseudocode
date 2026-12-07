/*
 * XREFs of TcpTcbIncreaseDupAckCount
 * Callers:
 *     TcpTcbCarefulDatagram
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pqqqq_EtwWriteTransfer
 */

NTSTATUS __fastcall TcpTcbIncreaseDupAckCount(__int64 a1)
{
  NTSTATUS result; // eax
  GUID v2; // [rsp+40h] [rbp-28h] BYREF

  result = *(_DWORD *)(a1 + 124) ^ (*(_DWORD *)(a1 + 124) ^ (*(_DWORD *)(a1 + 124) + 1024)) & 0x3FC00;
  *(_DWORD *)(a1 + 124) = result;
  if ( (result & 0x3FC00) == 0 )
  {
    result = result & 0xFFFC03FF | 0x1000;
    *(_DWORD *)(a1 + 124) = result;
  }
  ++*(_DWORD *)(a1 + 1128);
  if ( dword_14022C424 && (!TcpipTraceFiltersExist || *(char *)(a1 + 804) < 0) && (unk_140236823 & 1) != 0 )
  {
    *(_QWORD *)v2.Data4 = 0LL;
    *(_QWORD *)&v2.Data1 = a1;
    return McTemplateK0pqqqq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCP_DATA_TRANSFER_DUP_ACK, &v2);
  }
  return result;
}
