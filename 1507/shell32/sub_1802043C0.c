/*
 * XREFs of sub_1802043C0 @ 0x1802043C0
 * Callers:
 *     ??$ExecuteReader@V_lambda_4e4a8cfa3b0ae1217fd4d204e33dad29_@@@CSRWLockResourceGuardBase@@QEAAJAEBV_lambda_4e4a8cfa3b0ae1217fd4d204e33dad29_@@@Z @ 0x18020384C (--$ExecuteReader@V_lambda_4e4a8cfa3b0ae1217fd4d204e33dad29_@@@CSRWLockResourceGuardBase@@QEAAJAE.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_1802043C0(LPWSTR ***a1)
{
  if ( (*a1)[143] )
    return SHStrDupW((LPCWSTR)(*a1)[143], *a1[1]);
  else
    return -2147467263;
}
