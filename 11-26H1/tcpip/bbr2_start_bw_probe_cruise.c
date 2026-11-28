/*
 * XREFs of bbr2_start_bw_probe_cruise @ 0x14016ADD0
 * Callers:
 *     bbr_check_drain_AND_update_cycle_phase_AND_update_min_rtt @ 0x14004BF80 (bbr_check_drain_AND_update_cycle_phase_AND_update_min_rtt.c)
 *     bbr_check_probe_rtt_done @ 0x140156D20 (bbr_check_probe_rtt_done.c)
 * Callees:
 *     <none>
 */

unsigned int __fastcall bbr2_start_bw_probe_cruise(_DWORD *a1)
{
  unsigned int v1; // eax
  unsigned int result; // eax

  v1 = a1[76];
  if ( v1 != -1 )
    a1[76] = *(_DWORD *)((char *)a1 + (-(__int64)(v1 < a1[77]) & 0xFFFFFFFFFFFFFFFCuLL) + 308);
  result = a1[60] & 0xFC7FFDFF | 0x1000000;
  a1[60] = result;
  return result;
}
