/*
 * XREFs of SymCryptFdefIntDivPow2
 * Callers:
 *     SymCryptIntDivPow2
 * Callees:
 *     SymCryptWipe
 */

__int64 __fastcall SymCryptFdefIntDivPow2(__int64 a1, unsigned __int64 a2, __int64 a3)
{
  unsigned __int64 v4; // r10
  unsigned __int64 v5; // r11
  unsigned __int64 v6; // rbx
  unsigned __int64 v7; // rax
  char v8; // di
  char v9; // r14
  __int64 v10; // rbp
  __int64 v11; // r8
  __int64 v12; // r9
  unsigned __int64 v13; // rdx
  __int64 v14; // rax

  v4 = 8LL * *(unsigned int *)(a3 + 4);
  v5 = v4;
  if ( a2 >> 6 < v4 )
  {
    v5 = a2 >> 6;
  }
  if ( v5 < v4 )
  {
    v6 = *(_QWORD *)(a1 + 8 * v5 + 32);
    v7 = v5 + 1;
    v8 = a2 & 0x3F;
    v9 = 63 - (a2 & 0x3F);
    v10 = 0LL;
    while ( v7 < v4 )
    {
      v11 = 8 * v10;
      v12 = v10;
      v13 = *(_QWORD *)(a1 + 8 * v10++ + 8 * v5 + 40);
      v14 = (v6 >> v8) | (2 * (v13 << v9));
      v6 = v13;
      *(_QWORD *)(a3 + v11 + 32) = v14;
      v7 = v12 + v5 + 2;
    }
    *(_QWORD *)(a3 + 8 * v10 + 32) = v6 >> v8;
  }
  return SymCryptWipe(a3 + 32 + 8 * (v4 - v5), 8 * v5);
}
