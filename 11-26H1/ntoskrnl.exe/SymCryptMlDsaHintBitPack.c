/*
 * XREFs of SymCryptMlDsaHintBitPack
 * Callers:
 *     SymCryptMlDsaSigEncode
 * Callees:
 *     SymCryptWipe
 */

__int64 __fastcall SymCryptMlDsaHintBitPack(__int64 a1, _BYTE *a2, __int64 a3)
{
  __int64 result; // rax
  __int64 v7; // r10
  unsigned int v8; // r9d
  __int64 v9; // rcx
  __int64 v10; // rax

  result = SymCryptWipe(a3, *(unsigned __int8 *)(a1 + 25));
  v7 = 0LL;
  v8 = 0;
  if ( *a2 )
  {
    do
    {
      v9 = 0LL;
      do
      {
        if ( *(_DWORD *)&a2[1024 * (unsigned __int64)v8 + 8 + 4 * v9] )
        {
          *(_BYTE *)(a3 + v7) = v9;
          v7 = (unsigned int)(v7 + 1);
        }
        v9 = (unsigned int)(v9 + 1);
      }
      while ( (unsigned int)v9 < 0x100 );
      v10 = v8 + *(unsigned __int8 *)(a1 + 25);
      ++v8;
      *(_BYTE *)(a3 + v10) = v7;
      result = (unsigned __int8)*a2;
    }
    while ( v8 < (unsigned int)result );
  }
  return result;
}
