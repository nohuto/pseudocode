/*
 * XREFs of TcpTerminateSpuriousRtoDetection @ 0x1400B2164
 * Callers:
 *     TcpDequeueTcbSend @ 0x1400310F0 (TcpDequeueTcbSend.c)
 *     TcpContinueSpuriousRtoDetection @ 0x1400B240C (TcpContinueSpuriousRtoDetection.c)
 *     TcpTcbCarefulDatagram @ 0x14013E6D0 (TcpTcbCarefulDatagram.c)
 *     TcpTcbProcessNonCumulativeAck @ 0x140140DE0 (TcpTcbProcessNonCumulativeAck.c)
 * Callees:
 *     McTemplateK0pq_EtwWriteTransfer @ 0x1400B09E4 (McTemplateK0pq_EtwWriteTransfer.c)
 *     CcmClientSpuriousTimeout @ 0x1400B2240 (CcmClientSpuriousTimeout.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

char __fastcall TcpTerminateSpuriousRtoDetection(__int64 a1, int a2)
{
  unsigned int v2; // r8d
  char result; // al
  int v5; // eax
  GUID v6; // [rsp+30h] [rbp-28h] BYREF

  v2 = *(_DWORD *)(a1 + 124);
  if ( (v2 & 0x180) != 0x180 && a2 != 3 && ((v2 >> 7) & 3) == a2 )
    *(_DWORD *)(a1 + 124) = v2 ^ (v2 ^ (((v2 >> 7) - 1) << 7)) & 0x180;
  result = CcmClientSpuriousTimeout(a1, 0LL);
  *(_DWORD *)(a1 + 124) &= 0xFFFFFE7F;
  if ( dword_14022C424 )
  {
    if ( !TcpipTraceFiltersExist || (result = *(_BYTE *)(a1 + 804), result < 0) )
    {
      if ( (byte_140236823 & 2) != 0 )
      {
        v5 = *(_DWORD *)(a1 + 140);
        *(_QWORD *)v6.Data4 = 0LL;
        *(_QWORD *)&v6.Data1 = a1;
        return McTemplateK0pq_EtwWriteTransfer(
                 MICROSOFT_TCPIP_PROVIDER_Context,
                 &TCP_SPURIOUS_RTO_DETECTION_END,
                 &v6,
                 a1,
                 v5);
      }
    }
  }
  return result;
}
