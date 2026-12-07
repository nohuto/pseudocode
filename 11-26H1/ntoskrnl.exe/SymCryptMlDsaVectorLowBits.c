/*
 * XREFs of SymCryptMlDsaVectorLowBits
 * Callers:
 *     SymCryptMlDsaSignEx
 * Callees:
 *     <none>
 */

__int64 __fastcall SymCryptMlDsaVectorLowBits(__int64 a1, _BYTE *a2, __int64 a3)
{
  unsigned int v3; // r11d
  __int64 i; // r10
  unsigned __int64 v7; // r8
  _DWORD *v8; // rdi
  int v9; // r8d
  int v10; // edx
  int v11; // r8d
  __int64 result; // rax

  v3 = 0;
  if ( *a2 )
  {
    do
    {
      for ( i = 0LL; i != 256; ++i )
      {
        v7 = ((unsigned __int64)v3 << 10) + 8 + 4 * i;
        v8 = (_DWORD *)(v7 + a3);
        if ( v7 + a3 )
        {
          v9 = *(_DWORD *)&a2[v7];
          v10 = 2
              * *(_DWORD *)(a1 + 32)
              * (((*(_DWORD *)(a1 + 28) * ((unsigned int)(v9 + 127) >> 7) + 0x800000) >> 24) & ((((*(_DWORD *)(a1 + 28)
                                                                                                 * ((unsigned int)(v9 + 127) >> 7)
                                                                                                 + 0x800000) >> 24)
                                                                                               - (unsigned __int64)*(unsigned __int8 *)(a1 + 27)) >> 32));
          v11 = v9 - v10 - (((4190208 - (v9 - v10)) >> 31) & 0x7FE001);
          *v8 = v11 + ((v11 >> 31) & 0x7FE001);
        }
      }
      result = (unsigned __int8)*a2;
      ++v3;
    }
    while ( v3 < (unsigned int)result );
  }
  return result;
}
