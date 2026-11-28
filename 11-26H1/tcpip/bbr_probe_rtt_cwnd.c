/*
 * XREFs of bbr_probe_rtt_cwnd @ 0x14012C424
 * Callers:
 *     Bbr2OnAck @ 0x140049CBC (Bbr2OnAck.c)
 *     bbr_check_drain_AND_update_cycle_phase_AND_update_min_rtt @ 0x14004BF80 (bbr_check_drain_AND_update_cycle_phase_AND_update_min_rtt.c)
 * Callees:
 *     bbr_bdp @ 0x14004C768 (bbr_bdp.c)
 */

__int64 __fastcall bbr_probe_rtt_cwnd(_DWORD *a1)
{
  unsigned int v1; // eax
  unsigned int v2; // edi
  unsigned int v3; // ebx
  unsigned int v4; // esi
  unsigned int v5; // edx
  unsigned int v6; // eax
  int v7; // r8d
  __int64 v8; // r9
  unsigned int v9; // r10d
  unsigned int v10; // r11d

  v1 = a1[90];
  if ( (v1 & 0x1FE00000) == 0 )
    return a1[83] & 0xF;
  v2 = a1[73];
  v3 = v2;
  v4 = a1[74];
  v5 = a1[72];
  if ( v2 <= v4 )
    v3 = a1[74];
  if ( v3 < a1[72] )
    v5 = v3;
  v6 = bbr_bdp((__int64)a1, v5, (unsigned __int8)(v1 >> 21));
  if ( v10 <= v6 )
  {
    if ( v3 < v9 )
      v9 = *(_DWORD *)(v8 + (-(__int64)(v4 < v2) & 0xFFFFFFFFFFFFFFFCuLL) + 296);
    return (unsigned int)bbr_bdp(v8, v9, v7);
  }
  return v10;
}
