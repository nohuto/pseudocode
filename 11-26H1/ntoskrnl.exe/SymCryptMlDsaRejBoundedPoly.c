/*
 * XREFs of SymCryptMlDsaRejBoundedPoly
 * Callers:
 *     SymCryptMlDsaExpandS
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     SymCryptShake128Append
 *     SymCryptShake256Extract
 *     SymCryptShake256Init
 *     SymCryptWipe
 */

__int64 __fastcall SymCryptMlDsaRejBoundedPoly(__int64 a1, unsigned __int8 *a2, unsigned __int64 a3, __int64 a4)
{
  unsigned int v8; // esi
  __int64 v9; // rbx
  unsigned int i; // edi
  char v11; // al
  unsigned __int8 v12; // dl
  char v13; // r8
  unsigned __int8 v14; // cl
  char v15; // dl
  _BYTE v17[16]; // [rsp+20h] [rbp-138h] BYREF
  _BYTE v18[240]; // [rsp+30h] [rbp-128h] BYREF

  v8 = 0;
  memset_0(v18, 0, sizeof(v18));
  SymCryptShake256Init((__int64)v18);
  SymCryptShake128Append((__int64)v18, a2, a3);
  v9 = 0LL;
  v17[0] = 0;
  for ( i = 0; i < 0x1E1; ++i )
  {
    SymCryptShake256Extract((__int64)v18, v17, 1uLL, 0);
    v11 = *(_BYTE *)(a1 + 22);
    v12 = v17[0] & 0xF;
    if ( v11 == 2 )
    {
      if ( (v17[0] & 0xF) != 0xF )
      {
        v13 = 5 * ((unsigned __int8)(13 * v12) >> 6) - v12 + 2;
        v14 = v17[0] >> 4;
LABEL_9:
        if ( v14 < 0xFu )
        {
          v15 = 5 * ((unsigned __int8)(13 * v14) >> 6) - v14 + 2;
          goto LABEL_15;
        }
        goto LABEL_14;
      }
    }
    else if ( v11 == 4 && v12 < 9u )
    {
      v13 = 4 - v12;
      v14 = v17[0] >> 4;
LABEL_12:
      if ( v14 < 9u )
      {
        v15 = 4 - v14;
        goto LABEL_15;
      }
      goto LABEL_14;
    }
    v14 = v17[0] >> 4;
    v13 = 0x80;
    if ( v11 == 2 )
    {
      goto LABEL_9;
    }
    if ( v11 == 4 )
    {
      goto LABEL_12;
    }
LABEL_14:
    v15 = 0x80;
LABEL_15:
    if ( v13 != (char)0x80 )
    {
      *(_DWORD *)(a4 + 4 * v9) = v13 + (((unsigned __int64)v13 >> 32) & 0x7FE001);
      v9 = (unsigned int)(v9 + 1);
    }
    if ( v15 != (char)0x80 )
    {
      if ( (unsigned int)v9 >= 0x100 )
      {
        goto LABEL_23;
      }
      *(_DWORD *)(a4 + 4 * v9) = v15 + (((unsigned __int64)v15 >> 32) & 0x7FE001);
      v9 = (unsigned int)(v9 + 1);
    }
    if ( (unsigned int)v9 >= 0x100 )
    {
      goto LABEL_23;
    }
  }
  v8 = 32776;
LABEL_23:
  SymCryptWipe((__int64)v18, 0xF0uLL);
  return v8;
}
