/*
 * XREFs of TcpMppStartEpisode @ 0x1C0129678
 * Callers:
 *     TcpTimerMppTimeoutHandler @ 0x1C0043270 (TcpTimerMppTimeoutHandler.c)
 *     TcpMppEventHandler @ 0x1C01291A8 (TcpMppEventHandler.c)
 * Callees:
 *     Template_qqqqqq @ 0x1C01215BC (Template_qqqqqq.c)
 *     TcpMppStartEpoch @ 0x1C0129834 (TcpMppStartEpoch.c)
 *     Template_qqxxqqq @ 0x1C012A1CC (Template_qqxxqqq.c)
 *     WPP_SF_DDIIDDDD @ 0x1C012A514 (WPP_SF_DDIIDDDD.c)
 */

__int64 __fastcall TcpMppStartEpisode(__int64 a1, __int64 a2)
{
  unsigned int v2; // ebx
  unsigned int v3; // edi
  __int64 result; // rax
  __int64 v5; // r8
  __int64 v6; // rax

  v2 = a2;
  v3 = a1;
  result = (unsigned int)_InterlockedCompareExchange(&dword_1C01C5E6C, 1, 0);
  if ( !(_DWORD)result )
  {
    v5 = MEMORY[0xFFFFF78000000014];
    qword_1C01C5E50 = MEMORY[0xFFFFF78000000014];
    v6 = MEMORY[0xFFFFF78000000014] - qword_1C01C5E58;
    qword_1C01C5E58 = MEMORY[0xFFFFF78000000014];
    if ( v6 > 600000000 )
      _InterlockedAdd64((_QWORD *)&xmmword_1C01C6B50 + 1, 1uLL);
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
          Template_qqxxqqq(
            a1,
            a2,
            v5,
            dword_1C01C5E34,
            dword_1C01C5E38,
            qword_1C01C5E50,
            qword_1C01C5E58,
            dword_1C01C5EC4,
            dword_1C01C5EB8,
            dword_1C01C5EC0);
      }
    }
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41)
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_DDIIDDDD(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        a2,
        v5,
        (unsigned int)dword_1C01C5E34,
        dword_1C01C5E38,
        qword_1C01C5E50,
        qword_1C01C5E58,
        dword_1C01C5EC4,
        dword_1C01C5EB8,
        dword_1C01C5EB4,
        dword_1C01C5EC0);
    }
    return TcpMppStartEpoch(v3, v2, &qword_1C01C5E50);
  }
  return result;
}
