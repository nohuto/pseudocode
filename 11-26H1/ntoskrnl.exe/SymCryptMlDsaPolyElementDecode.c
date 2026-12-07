/*
 * XREFs of SymCryptMlDsaPolyElementDecode
 * Callers:
 *     SymCryptMlDsaExpandMask
 *     SymCryptMlDsaPkDecode
 *     SymCryptMlDsaVectorDecode
 * Callees:
 *     <none>
 */

__int64 __fastcall SymCryptMlDsaPolyElementDecode(__int64 a1, unsigned int a2, int a3, __int64 a4)
{
  __int64 v4; // r11
  unsigned int v8; // ebx
  unsigned int v9; // r10d
  __int64 i; // r8
  int v11; // r9d
  unsigned int v12; // edi
  unsigned int v13; // edx
  int v14; // eax
  char v15; // cl
  unsigned int v16; // edi
  unsigned int v17; // r9d
  __int64 v18; // r10
  unsigned int v19; // ebx
  unsigned int v20; // esi
  unsigned int v21; // edx
  int v22; // eax
  char v23; // cl

  v4 = 0LL;
  if ( a3 )
  {
    v16 = 0;
    v17 = 0;
    v18 = 0LL;
    while ( 1 )
    {
      v19 = 0;
      v20 = 0;
      do
      {
        if ( !v17 )
        {
          v16 = *(_DWORD *)(a1 + v4);
          v17 = 32;
          v4 = (unsigned int)(v4 + 4);
        }
        v21 = v17;
        if ( a2 - v20 < v17 )
        {
          v21 = a2 - v20;
        }
        v17 -= v21;
        v22 = v16 & ((1 << v21) - 1);
        v16 >>= v21;
        v23 = v20;
        v20 += v21;
        v19 |= v22 << v23;
      }
      while ( a2 > v20 );
      if ( v19 > 2 * a3 )
      {
        break;
      }
      *(_DWORD *)(a4 + 4 * v18) = a3 - v19 + (((int)(a3 - v19) >> 31) & 0x7FE001);
      v18 = (unsigned int)(v18 + 1);
      if ( (unsigned int)v18 >= 0x100 )
      {
        return 0LL;
      }
    }
    return 32780LL;
  }
  else
  {
    v8 = 0;
    v9 = 0;
    for ( i = 0LL; i != 256; ++i )
    {
      v11 = 0;
      v12 = 0;
      do
      {
        if ( !v9 )
        {
          v8 = *(_DWORD *)(a1 + v4);
          v9 = 32;
          v4 = (unsigned int)(v4 + 4);
        }
        v13 = v9;
        if ( a2 - v12 < v9 )
        {
          v13 = a2 - v12;
        }
        v9 -= v13;
        v14 = v8 & ((1 << v13) - 1);
        v8 >>= v13;
        v15 = v12;
        v12 += v13;
        v11 |= v14 << v15;
      }
      while ( a2 > v12 );
      *(_DWORD *)(a4 + 4 * i) = v11;
    }
    return 0LL;
  }
}
