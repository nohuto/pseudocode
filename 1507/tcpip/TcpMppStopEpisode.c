/*
 * XREFs of TcpMppStopEpisode @ 0x1C0129B70
 * Callers:
 *     TcpMppEventHandler @ 0x1C01291A8 (TcpMppEventHandler.c)
 * Callees:
 *     memset @ 0x1C00B4400 (memset.c)
 *     Template_qqqqqq @ 0x1C01215BC (Template_qqqqqq.c)
 *     Template_qqxxq @ 0x1C012A11C (Template_qqxxq.c)
 *     WPP_SF_DDIID @ 0x1C012A490 (WPP_SF_DDIID.c)
 */

TraceLoggingHProvider *TcpMppStopEpisode()
{
  signed __int32 v0; // ecx
  signed __int32 v1; // eax
  unsigned int v2; // ecx
  __int64 v3; // rcx
  __int64 v4; // r8
  __int64 v5; // rdx
  int v6; // eax
  _DWORD *ErrorLogEntry; // rax
  _DWORD *v8; // rdi
  TraceLoggingHProvider *result; // rax

  do
  {
    v0 = _InterlockedExchangeAdd(&dword_1C01C5EB8, 0);
    v1 = _InterlockedExchangeAdd(&dword_1C01C5EB4, 0);
    if ( v0 == -1 || v1 == -1 )
      v2 = 0;
    else
      v2 = (unsigned int)(v1 + v0) >> 1;
  }
  while ( _InterlockedExchange(&dword_1C01C5EC0, v2) != v2 );
  qword_1C01C5E58 = MEMORY[0xFFFFF78000000014];
  v3 = MEMORY[0xFFFFF78000000014] - qword_1C01C5E60;
  v4 = MEMORY[0xFFFFF78000000014];
  v5 = (MEMORY[0xFFFFF78000000014] - qword_1C01C5E60) / 10000;
  if ( v5 <= 86400000 )
  {
    v6 = dword_1C01C5E68;
  }
  else
  {
    v6 = 1;
    qword_1C01C5E60 = MEMORY[0xFFFFF78000000014];
    dword_1C01C5E68 = 1;
  }
  if ( v6 )
  {
    dword_1C01C5E68 = v6 - 1;
    ErrorLogEntry = IoAllocateErrorLogEntry(TcpipDeviceObject, 0x30u);
    v8 = ErrorLogEntry;
    if ( ErrorLogEntry )
    {
      memset(ErrorLogEntry, 0, 0x30uLL);
      v8[3] = -2147479419;
      IoWriteErrorLogEntry(v8);
    }
  }
  if ( dword_1C01C00E4 == 1 )
  {
    if ( (dword_1C01C6D34 & 0x40000) == 0
      || (Template_qqqqqq(
            v3,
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
        Template_qqxxq(v3, v5, v4, dword_1C01C5E34, dword_1C01C5E38, qword_1C01C5E50, qword_1C01C5E58, dword_1C01C5EC0);
    }
  }
  result = &WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control )
  {
    if ( *((_BYTE *)WPP_GLOBAL_Control + 41) )
    {
      result = (TraceLoggingHProvider *)*((unsigned int *)WPP_GLOBAL_Control + 11);
      if ( (char)result < 0 )
        result = (TraceLoggingHProvider *)WPP_SF_DDIID(
                                            *((_QWORD *)WPP_GLOBAL_Control + 3),
                                            v5,
                                            v4,
                                            (unsigned int)dword_1C01C5E34,
                                            dword_1C01C5E38,
                                            qword_1C01C5E50,
                                            qword_1C01C5E58,
                                            dword_1C01C5EC0);
    }
  }
  _InterlockedExchange(&dword_1C01C5E6C, 0);
  return result;
}
