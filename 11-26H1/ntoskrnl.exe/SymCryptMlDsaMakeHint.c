/*
 * XREFs of SymCryptMlDsaMakeHint
 * Callers:
 *     SymCryptMlDsaSignEx
 * Callees:
 *     SymCryptMlDsaVectorHighBits
 */

void __fastcall SymCryptMlDsaMakeHint(__int64 a1, _BYTE *a2, _BYTE *a3, _BYTE *a4, _DWORD *a5)
{
  unsigned int i; // r8d
  unsigned __int64 v10; // rax
  __int64 v11; // rdx
  _BYTE *v12; // r9
  _BYTE *v13; // r10
  _BYTE *v14; // r11
  int v15; // eax

  *a5 = 0;
  SymCryptMlDsaVectorHighBits(a1, a2, (__int64)a2);
  SymCryptMlDsaVectorHighBits(a1, a3, (__int64)a3);
  for ( i = 0; i < (unsigned __int8)*a4; ++i )
  {
    v10 = (unsigned __int64)i << 10;
    v11 = 0LL;
    v12 = &a4[v10];
    v13 = &a2[v10];
    v14 = &a3[v10];
    do
    {
      v15 = ((unsigned __int64)-(__int64)(unsigned int)(*(_DWORD *)&v14[4 * v11 + 8] ^ *(_DWORD *)&v13[4 * v11 + 8]) >> 32) & 1;
      *(_DWORD *)&v12[4 * v11++ + 8] = v15;
      *a5 += v15;
    }
    while ( v11 != 256 );
  }
}
