/*
 * XREFs of ValidateHTSI
 * Callers:
 *     AAHalftoneBitmap
 * Callees:
 *     ValidateRGBBitFields
 */

__int64 __fastcall ValidateHTSI(__int64 a1, int a2)
{
  unsigned int v3; // r8d
  int v4; // edx
  __int64 v5; // rax
  __int64 v7; // rdx
  __int64 v8; // rax
  __m128i *v9; // rcx
  unsigned int v10; // r10d
  unsigned __int8 v11; // r8
  char v12; // bl
  int v13; // eax
  int v14; // edx
  __int128 *v15; // rax
  __m128i v16; // [rsp+20h] [rbp-20h]
  __int128 v17; // [rsp+20h] [rbp-20h]
  _DWORD *v18; // [rsp+30h] [rbp-10h]
  __int64 v19; // [rsp+30h] [rbp-10h]

  if ( !a2 )
  {
    v8 = *(_QWORD *)(a1 + 24);
    if ( !v8 )
    {
      return 4294967260LL;
    }
    v9 = *(__m128i **)(v8 + 32);
    if ( !v9 )
    {
      return 4294967279LL;
    }
    v10 = 2;
    v11 = _mm_cvtsi128_si32(*v9);
    v16 = *v9;
    v18 = (_DWORD *)v9[1].m128i_i64[0];
    if ( v11 > 2u )
    {
      return 4294967267LL;
    }
    v12 = 4;
    *(_BYTE *)(a1 + 84) = v16.m128i_i8[3];
    v13 = *(unsigned __int8 *)(v8 + 10);
    *(_BYTE *)(a1 + 65) = v13;
    if ( v13 != 1 )
    {
      if ( v13 == 2 )
      {
        v10 = 16;
      }
      else
      {
        if ( v13 != 3 )
        {
          switch ( v13 )
          {
            case 4:
              v12 = 2;
              break;
            case 5:
              if ( !v11
                && v16.m128i_i8[1] == 1
                && v16.m128i_i8[3] <= 5u
                && v16.m128i_i8[2] == 3
                && v16.m128i_i32[1] == 255 )
              {
                v14 = SrcOrderTable[v16.m128i_u8[3]];
                *(_DWORD *)(a1 + 72) = 255 << (8 * BYTE1(v14));
                *(_DWORD *)(a1 + 76) = 255 << (8 * BYTE2(v14));
                *(_DWORD *)(a1 + 80) = 255 << (8 * HIBYTE(v14));
                return (unsigned int)ValidateRGBBitFields((__int128 *)(a1 + 64)) != 0 ? 1 : -18;
              }
              return 4294967272LL;
            case 6:
              break;
            default:
              return 4294967287LL;
          }
          if ( !v11 && v16.m128i_i8[2] == v12 && v16.m128i_i32[2] == 3 && v18 )
          {
            *(_DWORD *)(a1 + 72) = *v18;
            *(_DWORD *)(a1 + 76) = v18[1];
            *(_DWORD *)(a1 + 80) = v18[2];
            return (unsigned int)ValidateRGBBitFields((__int128 *)(a1 + 64)) != 0 ? 1 : -18;
          }
          return 4294967278LL;
        }
        v10 = 256;
      }
    }
    if ( v16.m128i_i8[1] != 1 )
    {
      return 4294967276LL;
    }
    if ( v16.m128i_i8[2] >= 3u )
    {
      if ( v16.m128i_i8[3] > 5u )
      {
        return 4294967273LL;
      }
      if ( v18 )
      {
        if ( v16.m128i_i32[2] <= v10 && v16.m128i_i32[2] )
        {
          if ( v16.m128i_i32[1] != 255 )
          {
            return 4294967274LL;
          }
          return (unsigned int)ValidateRGBBitFields((__int128 *)(a1 + 64)) != 0 ? 1 : -18;
        }
        return 4294967276LL;
      }
      return 4294967278LL;
    }
    return 4294967272LL;
  }
  v3 = 1;
  v4 = a2 - 1;
  if ( v4 )
  {
    if ( v4 == 1 )
    {
      v5 = *(_QWORD *)(a1 + 32);
      if ( v5 )
      {
        if ( *(_BYTE *)(v5 + 10) != 1 )
        {
          return (unsigned int)-10;
        }
      }
    }
    return v3;
  }
  v7 = *(_QWORD *)(a1 + 40);
  if ( !v7 )
  {
    return 4294967259LL;
  }
  *(_QWORD *)(a1 + 56) = 0LL;
  if ( *(_BYTE *)(v7 + 10) == 1
    || *(_BYTE *)(v7 + 10) == 2
    || *(_BYTE *)(v7 + 10) == 5
    || *(_BYTE *)(v7 + 10) == 6
    || *(unsigned __int8 *)(v7 + 10) == 252
    || *(unsigned __int8 *)(v7 + 10) == 253 )
  {
    return v3;
  }
  if ( *(unsigned __int8 *)(v7 + 10) == 254 )
  {
    v15 = *(__int128 **)(v7 + 32);
    if ( v15 )
    {
      v19 = *((_QWORD *)v15 + 2);
      v17 = *v15;
      if ( v19 )
      {
        if ( *(_QWORD *)((char *)&v17 + 4) == 0x100000000FFLL && BYTE2(v17) == 1 && !(_BYTE)v17 )
        {
          *(_QWORD *)(a1 + 56) = v19;
        }
      }
    }
    return v3;
  }
  if ( *(unsigned __int8 *)(v7 + 10) == 255 )
  {
    return v3;
  }
  return 4294967285LL;
}
