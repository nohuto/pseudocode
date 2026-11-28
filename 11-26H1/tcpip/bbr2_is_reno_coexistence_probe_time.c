/*
 * XREFs of bbr2_is_reno_coexistence_probe_time @ 0x14004C7A4
 * Callers:
 *     bbr2_check_time_to_probe_bw @ 0x14004C814 (bbr2_check_time_to_probe_bw.c)
 * Callees:
 *     bbr2_target_inflight @ 0x14004C6E0 (bbr2_target_inflight.c)
 */

bool __fastcall bbr2_is_reno_coexistence_probe_time(__int64 a1)
{
  unsigned __int64 v1; // rsi
  unsigned int v3; // edi
  unsigned __int64 v4; // rax

  v1 = *(unsigned int *)(a1 + 360);
  v3 = *(unsigned __int8 *)(a1 + 366);
  if ( (v1 & 0x1FF00) != 0 )
  {
    v4 = (((v1 >> 8) & 0x1FF) * (unsigned int)bbr2_target_inflight((_DWORD *)a1)) >> 8;
    if ( v3 >= (unsigned int)v4 )
      v3 = v4;
  }
  return (unsigned __int8)(*(_DWORD *)(a1 + 324) >> 3) >= v3;
}
