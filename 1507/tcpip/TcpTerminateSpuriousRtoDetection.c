/*
 * XREFs of TcpTerminateSpuriousRtoDetection @ 0x1C00755E4
 * Callers:
 *     TcpDequeueTcbSend @ 0x1C00164A0 (TcpDequeueTcbSend.c)
 *     TcpTcbCarefulDatagram @ 0x1C0043E00 (TcpTcbCarefulDatagram.c)
 *     TcpTcbProcessDuplicateAcknowledgement @ 0x1C0074F78 (TcpTcbProcessDuplicateAcknowledgement.c)
 *     TcpContinueSpuriousRtoDetection @ 0x1C0075264 (TcpContinueSpuriousRtoDetection.c)
 * Callees:
 *     TcpCcmNotifyEvent @ 0x1C0019FB0 (TcpCcmNotifyEvent.c)
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     Template_pq @ 0x1C011BABC (Template_pq.c)
 */

__int64 __fastcall TcpTerminateSpuriousRtoDetection(__int64 a1, int a2)
{
  unsigned int v2; // r8d
  __int64 v5; // rcx
  bool v6; // dl
  __int64 result; // rax
  int v8; // [rsp+20h] [rbp-38h]
  _QWORD v9[2]; // [rsp+30h] [rbp-28h] BYREF

  v2 = *(unsigned __int16 *)(a1 + 120);
  v5 = (unsigned __int16)v2;
  LOWORD(v5) = (unsigned __int16)v2 >> 9;
  v6 = (((unsigned __int16)v2 >> 9) & 3) != 3 && a2 != 3;
  if ( (*(_BYTE *)(a1 + 567) & 7) == 2 )
  {
    if ( v6 && ((v2 >> 9) & 3) == a2 )
      *(_WORD *)(a1 + 120) = v2 ^ (v2 ^ (((_WORD)v5 - 1) << 9)) & 0x600;
    TcpCcmNotifyEvent(a1, 7, 0, 0, v8, 0);
  }
  else if ( v6 )
  {
    v5 = (unsigned int)(3 * *(_DWORD *)(a1 + 168));
    *(_DWORD *)(a1 + 192) = v5;
  }
  result = 63999LL;
  *(_WORD *)(a1 + 120) &= 0xF9FFu;
  if ( dword_1C01C00E4 == 1 )
  {
    if ( !TcpipTraceFiltersExist || (v5 = 4096LL, (*(_WORD *)(a1 + 578) & 0x1000) != 0) )
    {
      if ( (Microsoft_Windows_TCPIPEnableBits & 0x200000) != 0 )
      {
        v9[0] = a1;
        v9[1] = 0LL;
        return Template_pq(v5, &TCP_SPURIOUS_RTO_DETECTION_END, v9, a1);
      }
    }
  }
  return result;
}
