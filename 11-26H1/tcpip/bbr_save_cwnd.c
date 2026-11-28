/*
 * XREFs of bbr_save_cwnd @ 0x1401331C4
 * Callers:
 *     bbr_check_drain_AND_update_cycle_phase_AND_update_min_rtt @ 0x14004BF80 (bbr_check_drain_AND_update_cycle_phase_AND_update_min_rtt.c)
 *     CcmClientEnterLossRecovery @ 0x14004DFE8 (CcmClientEnterLossRecovery.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall bbr_save_cwnd(__int64 a1)
{
  __int64 result; // rax
  unsigned int v2; // r8d

  if ( *(_DWORD *)(a1 + 236) || (*(_BYTE *)(a1 + 240) & 7) == 3 )
  {
    result = (unsigned int)(*(_DWORD *)(a1 + 196) / *(_DWORD *)(a1 + 176));
    v2 = *(_DWORD *)(a1 + 248);
    if ( v2 <= (unsigned int)result )
      v2 = *(_DWORD *)(a1 + 196) / *(_DWORD *)(a1 + 176);
  }
  else
  {
    result = (unsigned int)(*(_DWORD *)(a1 + 196) / *(_DWORD *)(a1 + 176));
    v2 = *(_DWORD *)(a1 + 196) / *(_DWORD *)(a1 + 176);
  }
  *(_DWORD *)(a1 + 248) = v2;
  return result;
}
