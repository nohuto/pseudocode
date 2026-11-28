/*
 * XREFs of bbr2_target_inflight @ 0x14004C6E0
 * Callers:
 *     bbr2_is_reno_coexistence_probe_time @ 0x14004C7A4 (bbr2_is_reno_coexistence_probe_time.c)
 *     bbr2_handle_inflight_too_high @ 0x14016AD48 (bbr2_handle_inflight_too_high.c)
 * Callees:
 *     bbr_bdp @ 0x14004C768 (bbr_bdp.c)
 */

__int64 __fastcall bbr2_target_inflight(_DWORD *a1)
{
  unsigned int v1; // esi
  unsigned int v2; // ebp
  unsigned int v3; // edi
  unsigned int v4; // r9d
  unsigned int v5; // ebx
  __int64 v6; // r8
  unsigned int v7; // r10d
  __int64 v8; // r11

  v1 = a1[73];
  v2 = a1[74];
  v3 = v1;
  v4 = a1[72];
  if ( v1 <= v2 )
    v3 = a1[74];
  if ( v3 < a1[72] )
    v4 = v3;
  v5 = a1[49] / a1[44];
  if ( v5 >= (unsigned int)bbr_bdp(a1, v4, 256LL) )
  {
    if ( v3 < v7 )
      v7 = *(_DWORD *)(v8 + (-(__int64)(v2 < v1) & 0xFFFFFFFFFFFFFFFCuLL) + 296);
    return (unsigned int)bbr_bdp(v8, v7, v6);
  }
  return v5;
}
