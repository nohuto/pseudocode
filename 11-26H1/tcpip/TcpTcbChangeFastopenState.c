/*
 * XREFs of TcpTcbChangeFastopenState @ 0x140043D90
 * Callers:
 *     TcpDequeueTcbSend @ 0x1400310F0 (TcpDequeueTcbSend.c)
 *     TcpRtoTimeout @ 0x14004502C (TcpRtoTimeout.c)
 *     TcpTcbSend @ 0x140053200 (TcpTcbSend.c)
 *     TcpApplySynOptionsToTcb @ 0x140100010 (TcpApplySynOptionsToTcb.c)
 *     TcpTcbCarefulDatagram @ 0x14013E6D0 (TcpTcbCarefulDatagram.c)
 *     TcpHandleServerSideFastopenOption @ 0x1401649A8 (TcpHandleServerSideFastopenOption.c)
 * Callees:
 *     McTemplateK0pqq_EtwWriteTransfer @ 0x1400482E8 (McTemplateK0pqq_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

__int16 __fastcall TcpTcbChangeFastopenState(_BYTE *a1, int a2)
{
  unsigned __int16 v2; // bx
  unsigned int v4; // eax
  int v5; // ecx
  __int64 v7; // [rsp+30h] [rbp-28h] BYREF

  v2 = a2;
  if ( dword_14022C424 && (!TcpipTraceFiltersExist || (char)a1[804] < 0) && byte_140236822 < 0 )
    McTemplateK0pqq_EtwWriteTransfer(
      (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCP_FASTOPEN_STATE_CHANGE,
      (unsigned int)&v7,
      (_DWORD)a1,
      a1[128] & 0x1F,
      a2,
      a1,
      0LL);
  v4 = v2;
  LOWORD(v4) = v2 & 0x1F;
  *((_WORD *)a1 + 64) ^= ((unsigned __int8)v2 ^ (unsigned __int8)*((_WORD *)a1 + 64)) & 0x1F;
  if ( (unsigned __int16)v4 <= 0x17u )
  {
    v5 = 14532608;
    if ( _bittest(&v5, v4) )
      a1[797] &= ~0x10u;
  }
  return v4;
}
