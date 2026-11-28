/*
 * XREFs of HIDSM_SetTargetDxState @ 0x1C0013B00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall HIDSM_SetTargetDxState(__int64 a1)
{
  _DWORD *v1; // rdx
  int v2; // ecx

  v1 = *(_DWORD **)(a1 + 960);
  v2 = v1[68];
  if ( v2 > 1 && (v1[414] & 2) != 0 )
    v1[428] = v2;
  else
    v1[428] = 4;
  return 2013LL;
}
