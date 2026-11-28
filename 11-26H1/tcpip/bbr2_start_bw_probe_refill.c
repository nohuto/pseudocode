/*
 * XREFs of bbr2_start_bw_probe_refill @ 0x14004C89C
 * Callers:
 *     bbr_check_drain_AND_update_cycle_phase_AND_update_min_rtt @ 0x14004BF80 (bbr_check_drain_AND_update_cycle_phase_AND_update_min_rtt.c)
 *     bbr2_check_time_to_probe_bw @ 0x14004C814 (bbr2_check_time_to_probe_bw.c)
 * Callees:
 *     <none>
 */

unsigned int __fastcall bbr2_start_bw_probe_refill(__int64 a1)
{
  int v2; // ecx
  unsigned __int64 v3; // rcx
  unsigned int v4; // eax
  unsigned int result; // eax

  *(_DWORD *)(a1 + 288) = -1;
  *(_DWORD *)(a1 + 304) = -1;
  v2 = *(_DWORD *)(a1 + 308);
  if ( v2 != -1 )
    *(_DWORD *)(a1 + 308) = v2 + (*(unsigned __int16 *)(a1 + 340) >> 14);
  v3 = *(unsigned int *)(a1 + 176);
  v4 = *(_DWORD *)(a1 + 324) & 0xFFFF1FFB | 0x2000;
  *(_DWORD *)(a1 + 316) = 0;
  *(_DWORD *)(a1 + 324) = v4;
  *(_DWORD *)(a1 + 228) = *(_QWORD *)(a1 + 1072) / v3;
  result = *(_DWORD *)(a1 + 240) & 0xFC7FFC0F | 0x1800000;
  *(_DWORD *)(a1 + 240) = result;
  return result;
}
