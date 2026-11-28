/*
 * XREFs of sub_18047034C @ 0x18047034C
 * Callers:
 *     ??$AtomicUpdate@V_lambda_24449b7f1b919a489a6fec9d1ab7d359_@@V_lambda_e42a9699658dcb23f1cfccbcc923af6c_@@@AtomicUpdates@detail@XWinRT@@SAJPEAIAEBV_lambda_24449b7f1b919a489a6fec9d1ab7d359_@@AEBV_lambda_e42a9699658dcb23f1cfccbcc923af6c_@@@Z @ 0x18046F1A4 (--$AtomicUpdate@V_lambda_24449b7f1b919a489a6fec9d1ab7d359_@@V_lambda_e42a9699658dcb23f1cfccbcc92.c)
 *     sub_180470738 @ 0x180470738 (sub_180470738.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18047034C(__int64 a1, unsigned int a2, _DWORD *a3)
{
  __int64 result; // rax

  ***(_BYTE ***)a1 = 0;
  if ( a2 >= *(_DWORD *)(**(_QWORD **)(a1 + 8) + 44LL) )
  {
    RoOriginateError(2147483659LL, 0LL);
    return 2147483659LL;
  }
  else
  {
    *a3 = a2 + 1;
    result = 0LL;
    ***(_BYTE ***)a1 = a2 + 1 < *(_DWORD *)(**(_QWORD **)(a1 + 8) + 44LL);
  }
  return result;
}
