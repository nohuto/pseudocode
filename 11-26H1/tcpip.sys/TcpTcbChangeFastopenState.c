/*
 * XREFs of TcpTcbChangeFastopenState
 * Callers:
 *     TcpApplySynOptionsToTcb
 *     TcpDequeueTcbSend
 *     TcpHandleServerSideFastopenOption
 *     TcpRtoTimeout
 *     TcpTcbCarefulDatagram
 *     TcpTcbSend
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pqq_EtwWriteTransfer
 */

__int16 __fastcall TcpTcbChangeFastopenState(__int64 a1, int a2)
{
  unsigned __int16 v2; // bx
  unsigned int v4; // eax
  int v5; // ecx
  int v7; // [rsp+20h] [rbp-38h]
  GUID v8; // [rsp+30h] [rbp-28h] BYREF

  v2 = a2;
  if ( dword_14022C424 && (!TcpipTraceFiltersExist || *(char *)(a1 + 804) < 0) && unk_140236822 < 0 )
  {
    v7 = *(_WORD *)(a1 + 128) & 0x1F;
    *(_QWORD *)v8.Data4 = 0LL;
    *(_QWORD *)&v8.Data1 = a1;
    McTemplateK0pqq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCP_FASTOPEN_STATE_CHANGE, &v8, a1, v7, a2);
  }
  v4 = v2;
  LOWORD(v4) = v2 & 0x1F;
  *(_WORD *)(a1 + 128) ^= ((unsigned __int8)v2 ^ (unsigned __int8)*(_WORD *)(a1 + 128)) & 0x1F;
  if ( (unsigned __int16)v4 <= 0x17u )
  {
    v5 = 14532608;
    if ( _bittest(&v5, v4) )
    {
      *(_BYTE *)(a1 + 797) &= ~0x10u;
    }
  }
  return v4;
}
