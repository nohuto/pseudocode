/*
 * XREFs of SymCryptFdefConditionalSwapC
 * Callers:
 *     SymCryptFdefConditionalSwap
 *     SymCryptFdefIntConditionalSwap
 * Callees:
 *     <none>
 */

void __fastcall SymCryptFdefConditionalSwapC(__int64 a1, __int64 a2, int a3, char a4)
{
  __int64 v4; // r10
  unsigned __int64 v5; // rdi
  unsigned __int64 i; // r9
  __int64 v9; // rdx
  __int64 v10; // rcx

  v4 = -(__int64)(a4 & 1);
  v5 = (unsigned __int64)(unsigned int)(a3 << 6) >> 3;
  for ( i = 0LL; i < v5; i += 2LL )
  {
    v9 = v4 & (*(_QWORD *)(a2 + 8 * i) ^ *(_QWORD *)(a1 + 8 * i));
    v10 = v4 & (*(_QWORD *)(a1 + 8 * i + 8) ^ *(_QWORD *)(a2 + 8 * i + 8));
    *(_QWORD *)(a1 + 8 * i) ^= v9;
    *(_QWORD *)(a2 + 8 * i) ^= v9;
    *(_QWORD *)(a1 + 8 * i + 8) ^= v10;
    *(_QWORD *)(a2 + 8 * i + 8) ^= v10;
  }
}
