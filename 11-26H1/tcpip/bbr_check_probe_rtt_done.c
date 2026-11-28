/*
 * XREFs of bbr_check_probe_rtt_done @ 0x140156D20
 * Callers:
 *     bbr_check_drain_AND_update_cycle_phase_AND_update_min_rtt @ 0x14004BF80 (bbr_check_drain_AND_update_cycle_phase_AND_update_min_rtt.c)
 *     Bbr2OnCWndEvent @ 0x14010D178 (Bbr2OnCWndEvent.c)
 * Callees:
 *     bbr2_start_bw_probe_down @ 0x14004C92C (bbr2_start_bw_probe_down.c)
 *     TcpQueryMicrosecondCount @ 0x1400530B0 (TcpQueryMicrosecondCount.c)
 *     bbr2_start_bw_probe_cruise @ 0x14016ADD0 (bbr2_start_bw_probe_cruise.c)
 */

unsigned __int64 __fastcall bbr_check_probe_rtt_done(_DWORD *a1)
{
  unsigned __int64 result; // rax
  int v3; // r8d
  unsigned __int64 v4; // rcx
  unsigned int v5; // r8d
  unsigned int v6; // eax
  int v7; // ecx
  int v8; // r8d
  bool v9; // zf

  result = TcpQueryMicrosecondCount(HIDWORD(KeGetPcr()[1].LockArray), 1);
  v3 = a1[54];
  if ( v3 )
  {
    v4 = result / 0x3E8;
    result = (unsigned int)(result / 0x3E8) - v3;
    if ( (int)v4 - v3 > 0 )
    {
      v5 = a1[44];
      v6 = a1[49] / v5;
      a1[56] = v4;
      if ( v6 <= a1[62] )
        v6 = a1[62];
      v7 = a1[60];
      v8 = v6 * v5;
      result = 0xFFFFFFFFLL;
      v9 = (a1[61] & 0x400000) == 0;
      a1[72] = -1;
      a1[76] = -1;
      a1[49] = v8;
      if ( v9 )
      {
        a1[60] = v7 & 0xFFFFFFF8;
      }
      else
      {
        a1[60] = v7 & 0xFFFFFFF8 | 2;
        bbr2_start_bw_probe_down((__int64)a1);
        return bbr2_start_bw_probe_cruise(a1);
      }
    }
  }
  return result;
}
