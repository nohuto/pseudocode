/*
 * XREFs of SymCryptMlDsaVectorHighBits
 * Callers:
 *     SymCryptMlDsaMakeHint
 *     SymCryptMlDsaSignEx
 * Callees:
 *     <none>
 */

void __fastcall SymCryptMlDsaVectorHighBits(__int64 a1, _BYTE *a2, __int64 a3)
{
  unsigned int i; // r10d
  __int64 j; // r9
  unsigned __int64 v6; // rax
  unsigned int v7; // edx

  for ( i = 0; i < (unsigned __int8)*a2; ++i )
  {
    for ( j = 0LL; j != 256; ++j )
    {
      v6 = ((unsigned __int64)i << 10) + 8 + 4 * j;
      if ( v6 + a3 )
      {
        v7 = (*(_DWORD *)(a1 + 28) * ((unsigned int)(*(_DWORD *)&a2[v6] + 127) >> 7) + 0x800000) >> 24;
        *(_DWORD *)(v6 + a3) = v7 & ((v7 - (unsigned __int64)*(unsigned __int8 *)(a1 + 27)) >> 32);
      }
    }
  }
}
