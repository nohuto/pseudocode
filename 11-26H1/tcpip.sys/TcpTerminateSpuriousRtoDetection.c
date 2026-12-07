/*
 * XREFs of TcpTerminateSpuriousRtoDetection
 * Callers:
 *     TcpContinueSpuriousRtoDetection
 *     TcpDequeueTcbSend
 *     TcpTcbCarefulDatagram
 *     TcpTcbProcessNonCumulativeAck
 * Callees:
 *     __security_check_cookie
 *     CcmClientSpuriousTimeout
 *     McTemplateK0pq_EtwWriteTransfer
 */

void __fastcall TcpTerminateSpuriousRtoDetection(__int64 a1, int a2)
{
  unsigned int v2; // r8d
  int v4; // eax
  GUID v5; // [rsp+30h] [rbp-28h] BYREF

  v2 = *(_DWORD *)(a1 + 124);
  if ( (v2 & 0x180) != 0x180 && a2 != 3 && ((v2 >> 7) & 3) == a2 )
  {
    *(_DWORD *)(a1 + 124) = v2 ^ (v2 ^ (((v2 >> 7) - 1) << 7)) & 0x180;
  }
  CcmClientSpuriousTimeout(a1, 0);
  *(_DWORD *)(a1 + 124) &= 0xFFFFFE7F;
  if ( dword_14022C424 && (!TcpipTraceFiltersExist || *(char *)(a1 + 804) < 0) && (unk_140236823 & 2) != 0 )
  {
    v4 = *(_DWORD *)(a1 + 140);
    *(_QWORD *)v5.Data4 = 0LL;
    *(_QWORD *)&v5.Data1 = a1;
    McTemplateK0pq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCP_SPURIOUS_RTO_DETECTION_END, &v5, a1, v4);
  }
}
