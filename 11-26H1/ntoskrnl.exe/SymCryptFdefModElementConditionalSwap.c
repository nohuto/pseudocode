/*
 * XREFs of SymCryptFdefModElementConditionalSwap
 * Callers:
 *     SymCryptModElementConditionalSwap
 * Callees:
 *     SymCryptFdefConditionalSwap
 */

void __fastcall SymCryptFdefModElementConditionalSwap(__int64 a1, __int64 a2, __int64 a3, char a4)
{
  SymCryptFdefConditionalSwap(a2, a3, *(_DWORD *)(a1 + 4), a4);
}
