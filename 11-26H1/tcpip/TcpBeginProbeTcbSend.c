/*
 * XREFs of TcpBeginProbeTcbSend @ 0x1400D1074
 * Callers:
 *     TcpTcbSend @ 0x140053200 (TcpTcbSend.c)
 *     TcpTcbCarefulDatagram @ 0x14013E6D0 (TcpTcbCarefulDatagram.c)
 * Callees:
 *     McTemplateK0pqq_EtwWriteTransfer @ 0x1400482E8 (McTemplateK0pqq_EtwWriteTransfer.c)
 *     TcpStartTimerTcbInternal @ 0x140048360 (TcpStartTimerTcbInternal.c)
 *     TcpQueryMicrosecondCount @ 0x1400530B0 (TcpQueryMicrosecondCount.c)
 *     TcpComputeProbeRtoTcbSend @ 0x1400D1198 (TcpComputeProbeRtoTcbSend.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

void __fastcall TcpBeginProbeTcbSend(__int64 a1)
{
  unsigned int v2; // eax
  unsigned int LockArray_high; // ebx
  unsigned int v4; // edi
  unsigned __int64 MicrosecondCount; // rax
  int v6; // eax
  int v7; // [rsp+20h] [rbp-38h]
  int v8; // [rsp+28h] [rbp-30h]
  GUID v9; // [rsp+30h] [rbp-28h] BYREF

  if ( dword_14022C424 && (!TcpipTraceFiltersExist || *(char *)(a1 + 804) < 0) && (byte_140236823 & 2) != 0 )
  {
    v6 = *(_DWORD *)(a1 + 136);
    v8 = 0;
    *(_QWORD *)v9.Data4 = 0LL;
    *(_QWORD *)&v9.Data1 = a1;
    v7 = v6;
    McTemplateK0pqq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCP_ZERO_WINDOW_PROBING_BEGIN, &v9, a1, v7, v8);
  }
  *(_DWORD *)(a1 + 124) |= 0x20u;
  *(_WORD *)(a1 + 752) = 0;
  *(_DWORD *)(a1 + 748) = 0;
  v2 = TcpComputeProbeRtoTcbSend(a1);
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v4 = v2;
  MicrosecondCount = TcpQueryMicrosecondCount(LockArray_high, 0);
  TcpStartTimerTcbInternal(a1, 0LL, v4, MicrosecondCount / 0x3E8, LockArray_high, 0);
}
