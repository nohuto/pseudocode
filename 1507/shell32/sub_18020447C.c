/*
 * XREFs of sub_18020447C @ 0x18020447C
 * Callers:
 *     ??$ExecuteReader@V_lambda_d40163d1483ff1d0d32b3708584b2879_@@@CSRWLockResourceGuardBase@@QEAAJAEBV_lambda_d40163d1483ff1d0d32b3708584b2879_@@@Z @ 0x180203E08 (--$ExecuteReader@V_lambda_d40163d1483ff1d0d32b3708584b2879_@@@CSRWLockResourceGuardBase@@QEAAJAE.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_18020447C(LPWSTR ***a1)
{
  if ( (*a1)[144] )
    return SHStrDupW((LPCWSTR)(*a1)[144], *a1[1]);
  else
    return -2147467263;
}
