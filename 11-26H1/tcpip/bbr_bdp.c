/*
 * XREFs of bbr_bdp @ 0x14004C768
 * Callers:
 *     Bbr2OnAck @ 0x140049CBC (Bbr2OnAck.c)
 *     bbr_check_drain_AND_update_cycle_phase_AND_update_min_rtt @ 0x14004BF80 (bbr_check_drain_AND_update_cycle_phase_AND_update_min_rtt.c)
 *     bbr2_target_inflight @ 0x14004C6E0 (bbr2_target_inflight.c)
 *     bbr2_check_time_to_cruise @ 0x140126CEC (bbr2_check_time_to_cruise.c)
 *     bbr_probe_rtt_cwnd @ 0x14012C424 (bbr_probe_rtt_cwnd.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall bbr_bdp(__int64 a1, unsigned int a2, int a3)
{
  __int64 v3; // rax

  v3 = *(unsigned int *)(a1 + 208);
  if ( (_DWORD)v3 == -1 )
    return *(_DWORD *)(a1 + 244) >> 25;
  else
    return (((a3 * (unsigned __int64)a2 * v3) >> 8) + 0xFFFFFF) >> 24;
}
