/*
 * XREFs of LoadEtwStackLocation
 * Callers:
 *     DpiDispatchInternalIoctl
 *     DpiDispatchIoctl
 *     DpiDispatchPnp
 *     DpiDispatchPower
 *     DpiDispatchSystemControl
 * Callees:
 *     memset
 */

_BYTE *__fastcall LoadEtwStackLocation(_BYTE *a1, __int64 a2)
{
  __m128i *v4; // rax
  __m128i v5; // xmm1
  __m128i v6; // xmm2
  __int64 v7; // xmm3_8
  __int64 v8; // rcx
  __m128i v9; // xmm0
  unsigned __int64 v10; // r8
  char v11; // dl
  unsigned __int64 v12; // rax
  __m128i v14; // [rsp+30h] [rbp-40h]

  memset(a1, 0, 0x48uLL);
  v4 = *(__m128i **)(a2 + 184);
  v5 = *v4;
  v6 = v4[2];
  v7 = v4[4].m128i_i64[0];
  v8 = v4->m128i_i64[0];
  v14 = v4[1];
  v9 = v4[3];
  v10 = (unsigned __int64)v4->m128i_i64[0] >> 8;
  v11 = _mm_cvtsi128_si32(*v4);
  v12 = (unsigned __int64)v4->m128i_i64[0] >> 16;
  *((_QWORD *)a1 + 6) = v9.m128i_i64[0];
  *((_QWORD *)a1 + 7) = _mm_srli_si128(v9, 8).m128i_u64[0];
  *a1 = v11;
  a1[1] = v10;
  a1[2] = v12;
  a1[3] = BYTE3(v8);
  *((_QWORD *)a1 + 8) = v7;
  *((_QWORD *)a1 + 5) = _mm_srli_si128(v6, 8).m128i_u64[0];
  if ( v11 != 27 )
  {
    return a1;
  }
  if ( (unsigned __int8)v10 > 0xCu )
  {
    switch ( (unsigned __int8)v10 )
    {
      case 0xFu:
      case 0x10u:
        *((_DWORD *)a1 + 2) = v5.m128i_i32[2];
        *((_QWORD *)a1 + 2) = v14.m128i_i64[0];
        *((_DWORD *)a1 + 6) = v14.m128i_i32[2];
        *((_DWORD *)a1 + 7) = v6.m128i_i32[0];
        return a1;
      case 0x12u:
        a1[8] = v5.m128i_i8[8];
        return a1;
      case 0x13u:
LABEL_19:
        *((_DWORD *)a1 + 2) = v5.m128i_i32[2];
        return a1;
    }
    if ( (unsigned __int8)v10 != 22 )
    {
      return a1;
    }
    a1[8] = v5.m128i_i8[8];
LABEL_18:
    *((_DWORD *)a1 + 3) = v14.m128i_i32[0];
    return a1;
  }
  if ( (_BYTE)v10 == 12 )
  {
    *((_DWORD *)a1 + 2) = v5.m128i_i32[2];
    goto LABEL_18;
  }
  if ( !(_BYTE)v10 )
  {
    goto LABEL_19;
  }
  switch ( (unsigned __int8)v10 )
  {
    case 1u:
      *((_QWORD *)a1 + 1) = v5.m128i_i64[1];
      return a1;
    case 2u:
    case 3u:
      *((_DWORD *)a1 + 2) = v5.m128i_i32[2];
      *((_DWORD *)a1 + 3) = v14.m128i_i32[0];
      *((_DWORD *)a1 + 4) = v14.m128i_i32[2];
      *((_DWORD *)a1 + 5) = v14.m128i_i32[2];
      *((_DWORD *)a1 + 6) = v6.m128i_i32[0];
      return a1;
    case 7u:
      goto LABEL_19;
    case 8u:
      *((_QWORD *)a1 + 1) = v5.m128i_i64[1];
      *((_DWORD *)a1 + 4) = v14.m128i_i32[0];
      *((_QWORD *)a1 + 3) = v14.m128i_i64[1];
      *((_QWORD *)a1 + 4) = v6.m128i_i64[0];
      break;
  }
  return a1;
}
