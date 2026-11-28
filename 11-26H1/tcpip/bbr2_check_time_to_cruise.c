/*
 * XREFs of bbr2_check_time_to_cruise @ 0x140126CEC
 * Callers:
 *     bbr_check_drain_AND_update_cycle_phase_AND_update_min_rtt @ 0x14004BF80 (bbr_check_drain_AND_update_cycle_phase_AND_update_min_rtt.c)
 * Callees:
 *     bbr_bdp @ 0x14004C768 (bbr_bdp.c)
 *     bbr2_has_elapsed_in_phase @ 0x14004C850 (bbr2_has_elapsed_in_phase.c)
 *     bbr2_inflight_with_headroom @ 0x140126D64 (bbr2_inflight_with_headroom.c)
 */

bool __fastcall bbr2_check_time_to_cruise(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // ebx
  __int64 v4; // r9
  unsigned int v5; // r10d
  unsigned int v6; // edi
  __int64 v7; // r9
  bool result; // al
  bool has_elapsed_in_phase; // al

  v3 = a2;
  if ( (unsigned int)a2 > (unsigned int)bbr2_inflight_with_headroom(a1, a2, a3, a1) )
    return 0;
  v6 = bbr_bdp(v4, v5, 256);
  result = v3 <= v6;
  if ( (*(_DWORD *)(v7 + 332) & 0x8000000) == 0 )
  {
    has_elapsed_in_phase = bbr2_has_elapsed_in_phase(v7, *(_DWORD *)(v7 + 208));
    return v3 <= v6 || has_elapsed_in_phase;
  }
  return result;
}
