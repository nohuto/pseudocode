/*
 * XREFs of MiReturnWsToExpansionList
 * Callers:
 *     MiAllowWorkingSetExpansion
 *     MiAskKeToOutswapProcess
 *     MmInSwapProcess
 * Callees:
 *     <none>
 */

__int64 *__fastcall MiReturnWsToExpansionList(__int64 a1, int a2)
{
  __int64 v2; // r8
  __int64 v3; // r10
  __int64 v4; // r9
  __int64 **v5; // rdx
  __int64 v6; // r11
  __int64 v7; // r8
  __int64 *result; // rax

  v2 = a2;
  v3 = *((_QWORD *)qword_140E2EF88 + *(unsigned __int16 *)(a1 + 174));
  v4 = 16 * (a2 + 1144LL);
  v5 = *(__int64 ***)(v3 + v4 + 24);
  v6 = v4 + v3 + 16;
  if ( *v5 != (__int64 *)v6 )
  {
    __fastfail(3u);
  }
  v7 = 16 * v2;
  result = (__int64 *)(v7 + a1 + 24);
  *(_QWORD *)(v7 + a1 + 32) = v5;
  *result = v6;
  *v5 = result;
  *(_QWORD *)(v3 + v4 + 24) = result;
  return result;
}
