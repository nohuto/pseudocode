/*
 * XREFs of Compute_last_isoch_time @ 0x18002DCF8
 * Callers:
 *     Compute_ep_start_time @ 0x18002DC54 (Compute_ep_start_time.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Compute_last_isoch_time(__int64 a1, int a2)
{
  __int64 v2; // r9
  __int64 v3; // r8
  __int64 v4; // rdx

  v2 = *(_QWORD *)(a1 + 16);
  v3 = 32LL * a2;
  v4 = *(_QWORD *)(*(_QWORD *)(v3 + v2 + 2064) + 40LL);
  if ( v4 || (v4 = *(_QWORD *)(v3 + v2 + 2056)) != 0 )
    return (unsigned int)(*(unsigned __int16 *)(v4 + 26) + (unsigned __int16)*(_DWORD *)(v4 + 24));
  else
    return 6;
}
