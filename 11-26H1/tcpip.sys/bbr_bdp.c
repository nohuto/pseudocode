/*
 * XREFs of bbr_bdp
 * Callers:
 *     bbr2_check_time_to_cruise
 *     bbr2_target_inflight
 *     Bbr2OnAck
 *     bbr_check_drain_AND_update_cycle_phase_AND_update_min_rtt
 *     bbr_probe_rtt_cwnd
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall bbr_bdp(__int64 a1, unsigned int a2, int a3)
{
  __int64 v3; // rax

  v3 = *(unsigned int *)(a1 + 208);
  if ( (_DWORD)v3 == -1 )
  {
    return *(_DWORD *)(a1 + 244) >> 25;
  }
  else
  {
    return (((a3 * (unsigned __int64)a2 * v3) >> 8) + 0xFFFFFF) >> 24;
  }
}
