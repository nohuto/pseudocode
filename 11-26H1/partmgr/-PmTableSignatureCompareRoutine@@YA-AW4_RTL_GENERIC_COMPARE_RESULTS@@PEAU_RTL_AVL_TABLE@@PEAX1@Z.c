/*
 * XREFs of ?PmTableSignatureCompareRoutine@@YA?AW4_RTL_GENERIC_COMPARE_RESULTS@@PEAU_RTL_AVL_TABLE@@PEAX1@Z @ 0x1400232A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall PmTableSignatureCompareRoutine(_RTL_AVL_TABLE *a1, _DWORD *a2, _DWORD *a3)
{
  unsigned int v3; // eax
  unsigned int v4; // ecx

  v3 = a3[6];
  v4 = a2[6];
  if ( v3 <= v4 )
    return 2 - (unsigned int)(v3 < v4);
  else
    return 0LL;
}
