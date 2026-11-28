/*
 * XREFs of ?PmTableGuidCompareRoutine@@YA?AW4_RTL_GENERIC_COMPARE_RESULTS@@PEAU_RTL_AVL_TABLE@@PEAX1@Z @ 0x140028500
 * Callers:
 *     <none>
 * Callees:
 *     memcmp @ 0x140011DE0 (memcmp.c)
 */

__int64 __fastcall PmTableGuidCompareRoutine(_RTL_AVL_TABLE *a1, char *a2, char *a3)
{
  int v3; // ecx

  v3 = memcmp(a2 + 24, a3 + 24, 0x10uLL);
  if ( v3 >= 0 )
    return (unsigned int)(v3 <= 0) + 1;
  else
    return 0LL;
}
