/*
 * XREFs of SymCryptMlDsaExpandA
 * Callers:
 *     SymCryptMlDsaKeyGenerateEx
 *     SymCryptMlDsaPkDecode
 *     SymCryptMlDsaSkDecode
 * Callees:
 *     __security_check_cookie
 *     memmove
 *     SymCryptMlDsaRejNttPoly
 */

__int64 __fastcall SymCryptMlDsaExpandA(void *Src, size_t Size, _BYTE *a3)
{
  unsigned int v4; // ebp
  unsigned __int8 v5; // bl
  unsigned __int8 v6; // al
  unsigned __int8 v7; // si
  unsigned __int8 v9[40]; // [rsp+20h] [rbp-58h] BYREF

  v4 = 0;
  memmove(v9, Src, Size);
  v5 = 0;
  if ( *a3 )
  {
    while ( 1 )
    {
      v6 = a3[1];
      if ( v6 )
      {
        break;
      }
LABEL_6:
      if ( ++v5 >= *a3 )
      {
        return v4;
      }
    }
    v7 = 0;
    while ( 1 )
    {
      v9[32] = v7;
      v9[33] = v5;
      v4 = SymCryptMlDsaRejNttPoly(v9, 0x22uLL, (__int64)&a3[((v7 + v5 * (unsigned __int64)v6) << 10) | 8]);
      if ( v4 )
      {
        break;
      }
      v6 = a3[1];
      if ( ++v7 >= v6 )
      {
        goto LABEL_6;
      }
    }
  }
  return v4;
}
