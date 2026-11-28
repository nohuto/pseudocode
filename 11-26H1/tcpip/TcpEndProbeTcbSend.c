/*
 * XREFs of TcpEndProbeTcbSend @ 0x14004D160
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x14013E6D0 (TcpTcbCarefulDatagram.c)
 * Callees:
 *     TcpStopTimerTcbInternal @ 0x1400476D0 (TcpStopTimerTcbInternal.c)
 *     McTemplateK0pqq_EtwWriteTransfer @ 0x1400482E8 (McTemplateK0pqq_EtwWriteTransfer.c)
 *     TcpUpdateTcbSend @ 0x14004E790 (TcpUpdateTcbSend.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

__int64 __fastcall TcpEndProbeTcbSend(__int64 a1)
{
  __int64 v2; // rdx
  int v4; // eax
  int v5; // [rsp+20h] [rbp-38h]
  int v6; // [rsp+28h] [rbp-30h]
  GUID v7; // [rsp+30h] [rbp-28h] BYREF

  if ( dword_14022C424 && (!TcpipTraceFiltersExist || *(char *)(a1 + 804) < 0) && (byte_140236823 & 2) != 0 )
  {
    v4 = *(_DWORD *)(a1 + 136);
    v6 = 0;
    *(_QWORD *)v7.Data4 = 0LL;
    *(_QWORD *)&v7.Data1 = a1;
    v5 = v4;
    McTemplateK0pqq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCP_ZERO_WINDOW_PROBING_END, &v7, a1, v5, v6);
  }
  v2 = *(unsigned int *)(a1 + 136);
  *(_DWORD *)(a1 + 124) &= ~0x20u;
  *(_DWORD *)(a1 + 120) &= ~0x40000u;
  *(_BYTE *)(a1 + 752) = 0;
  *(_DWORD *)(a1 + 748) = 0;
  TcpUpdateTcbSend(a1, v2);
  if ( !_bittest16((const signed __int16 *)(a1 + 128), 0xDu) )
    *(_DWORD *)(a1 + 140) = *(_DWORD *)(a1 + 136) + 1;
  return TcpStopTimerTcbInternal(a1, 0, 0);
}
