/*
 * XREFs of SymCryptMlDsaVectorInfinityNorm
 * Callers:
 *     SymCryptMlDsaSignEx
 *     SymCryptMlDsaVerifyEx
 * Callees:
 *     <none>
 */

__int64 __fastcall SymCryptMlDsaVectorInfinityNorm(unsigned __int8 *a1)
{
  unsigned int v1; // ebx
  unsigned int v2; // r8d
  unsigned int v3; // r11d
  unsigned int v5; // r10d
  __int64 v6; // rsi
  unsigned __int64 v7; // rax
  int v8; // ecx
  int v9; // edx

  v1 = *a1;
  v2 = 0;
  v3 = 0;
  if ( (_BYTE)v1 )
  {
    do
    {
      v5 = 0;
      v6 = 0LL;
      do
      {
        v7 = ((unsigned __int64)v3 << 10) + 8 + 4 * v6++;
        v8 = *(_DWORD *)&a1[v7] - (((4190208 - (unsigned __int64)*(unsigned int *)&a1[v7]) >> 32) & 0x7FE001);
        v9 = (v8 >> 31) & -v8 | v8 & ~(v8 >> 31);
        v5 = (((unsigned __int64)v5 - v9) >> 32) & v9 | ~(((unsigned __int64)v5 - v9) >> 32) & v5;
      }
      while ( v6 != 256 );
      ++v3;
      v2 = ((v2 - (unsigned __int64)v5) >> 32) & v5 | ~((v2 - (unsigned __int64)v5) >> 32) & v2;
    }
    while ( v3 < v1 );
  }
  return v2;
}
