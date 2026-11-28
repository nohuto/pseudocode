/*
 * XREFs of TcpMppStopEpoch @ 0x1C0129D74
 * Callers:
 *     TcpMppEventHandler @ 0x1C01291A8 (TcpMppEventHandler.c)
 * Callees:
 *     Template_qqqqqq @ 0x1C01215BC (Template_qqqqqq.c)
 *     Template_qqqxxqqq @ 0x1C0129F3C (Template_qqqxxqqq.c)
 *     WPP_SF_DDDIIDDD @ 0x1C012A324 (WPP_SF_DDDIIDDD.c)
 */

TraceLoggingHProvider *__fastcall TcpMppStopEpoch(__int64 a1, int a2, __int64 a3)
{
  unsigned int v3; // ebx
  TraceLoggingHProvider *result; // rax

  v3 = qword_1C01C5E20 & 1;
  qword_1C01C5E48 = MEMORY[0xFFFFF78000000014];
  if ( dword_1C01C00E4 == 1 )
  {
    if ( (dword_1C01C6D34 & 0x40000) == 0
      || (Template_qqqqqq(
            a1,
            &TCP_MPP_NPP_EVALUATION,
            &MICROSOFT_TCPIP_PROVIDER,
            dword_1C01C5EC8,
            dword_1C01C5ECC,
            dword_1C01C5EC4,
            dword_1C01C5EBC,
            dword_1C01C5EB8,
            dword_1C01C5EB4),
          dword_1C01C00E4 == 1) )
    {
      if ( (Microsoft_Windows_TCPIPEnableBits & 0x1000000) != 0 )
        Template_qqqxxqqq(
          2 * v3,
          a2,
          a3,
          qword_1C01C5E20,
          dword_1C01C5E34,
          dword_1C01C5E38,
          qword_1C01C5E40,
          qword_1C01C5E48,
          TcpMpcb[2 * v3 + 1],
          HIDWORD(TcpMpcb[2 * v3 + 1]),
          dword_1C01C5EC4);
    }
  }
  result = &WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) )
  {
    result = (TraceLoggingHProvider *)*((unsigned int *)WPP_GLOBAL_Control + 11);
    if ( (char)result < 0 )
      return (TraceLoggingHProvider *)WPP_SF_DDDIIDDD(
                                        *((_QWORD *)WPP_GLOBAL_Control + 3),
                                        2LL * v3,
                                        a3,
                                        (unsigned int)qword_1C01C5E20,
                                        dword_1C01C5E34,
                                        dword_1C01C5E38,
                                        qword_1C01C5E40,
                                        qword_1C01C5E48,
                                        TcpMpcb[2 * v3 + 1],
                                        HIDWORD(TcpMpcb[2 * v3 + 1]),
                                        dword_1C01C5EC4);
  }
  return result;
}
