/*
 * XREFs of Bbr2OnCWndEvent @ 0x14010D178
 * Callers:
 *     TcpEnqueueTcbSend @ 0x140050E70 (TcpEnqueueTcbSend.c)
 * Callees:
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1400499D0 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     bbr_set_pacing_rate @ 0x14004BEE8 (bbr_set_pacing_rate.c)
 *     bbr_check_probe_rtt_done @ 0x140156D20 (bbr_check_probe_rtt_done.c)
 */

void __fastcall Bbr2OnCWndEvent(unsigned int *a1)
{
  unsigned int v2; // eax
  __int64 v3; // rdx
  int v4; // eax
  unsigned int v5; // ecx
  unsigned int v6; // edx

  if ( a1[271] )
  {
    a1[60] |= 0x200000u;
    v2 = TcpConvertPerformanceCounterToMicroseconds(0LL);
    a1[66] &= 0xFFF00000;
    a1[64] = v2;
    v4 = a1[60] & 7;
    if ( v4 == 2 )
    {
      v5 = a1[73];
      v6 = a1[72];
      if ( v5 <= a1[74] )
        v5 = a1[74];
      if ( v5 < v6 )
        v6 = v5;
      bbr_set_pacing_rate(a1, v6, 256);
    }
    else if ( v4 == 3 )
    {
      bbr_check_probe_rtt_done(a1, v3);
    }
  }
}
