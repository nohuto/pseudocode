/*
 * XREFs of SymCryptMlDsaExpandS
 * Callers:
 *     SymCryptMlDsaKeyGenerateEx
 * Callees:
 *     __security_check_cookie
 *     memmove
 *     SymCryptMlDsaRejBoundedPoly
 *     SymCryptWipe
 */

__int64 __fastcall SymCryptMlDsaExpandS(__int64 a1, const void *a2, size_t a3, __int64 a4, __int64 a5)
{
  unsigned int v5; // ebp
  unsigned int v7; // esi
  unsigned int v9; // edi
  unsigned __int16 v10; // bx
  unsigned __int16 v11; // bx
  unsigned __int8 v13[64]; // [rsp+20h] [rbp-A8h] BYREF
  unsigned __int16 v14; // [rsp+60h] [rbp-68h]

  v5 = *(unsigned __int8 *)(a1 + 20);
  v7 = *(unsigned __int8 *)(a1 + 21);
  v9 = 0;
  memmove(v13, a2, a3);
  v10 = 0;
  if ( (_BYTE)v7 )
  {
    while ( 1 )
    {
      v14 = v10;
      v9 = SymCryptMlDsaRejBoundedPoly(a1, v13, 0x42uLL, a4 + (((unsigned __int64)v10 << 10) | 8));
      if ( v9 )
      {
        break;
      }
      if ( ++v10 >= v7 )
      {
        goto LABEL_4;
      }
    }
  }
  else
  {
LABEL_4:
    v11 = 0;
    if ( (_BYTE)v5 )
    {
      do
      {
        v14 = v11 + v7;
        v9 = SymCryptMlDsaRejBoundedPoly(a1, v13, 0x42uLL, a5 + (((unsigned __int64)v11 << 10) | 8));
        if ( v9 )
        {
          break;
        }
        ++v11;
      }
      while ( v11 < v5 );
    }
  }
  SymCryptWipe((__int64)v13, 0x42uLL);
  return v9;
}
