/*
 * XREFs of ?_ChoosePreferredResult@CAdjacentDisplacementHandler@@AEAA?AUDisplaceResult@1@AEBV?$CCoSimpleArray@UDisplaceResult@CAdjacentDisplacementHandler@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UDisplaceResult@CAdjacentDisplacementHandler@@@@@@AEBUCRect@Geometry@@@Z @ 0x1805C9CE8
 * Callers:
 *     ?DisplaceItemsFromRect@CAdjacentDisplacementHandler@@UEAAJAEBUCRect@Geometry@@0@Z @ 0x1805C99E0 (-DisplaceItemsFromRect@CAdjacentDisplacementHandler@@UEAAJAEBUCRect@Geometry@@0@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ??8Geometry@@YA_NAEBUCRect@0@0@Z @ 0x1805C9794 (--8Geometry@@YA_NAEBUCRect@0@0@Z.c)
 */

__int64 __fastcall CAdjacentDisplacementHandler::_ChoosePreferredResult(__int64 a1, __int64 a2, _QWORD *a3, _DWORD *a4)
{
  unsigned __int64 v5; // r8
  __int64 v6; // r10
  __int64 v8; // r11
  __m128i v9; // xmm0
  __int128 v10; // xmm1
  __int128 v12; // [rsp+30h] [rbp-28h] BYREF

  *(_DWORD *)(a2 + 4) = 0;
  *(_DWORD *)(a2 + 8) = 0;
  v5 = 0LL;
  *(_DWORD *)(a2 + 16) = 0;
  v6 = a2;
  *(_DWORD *)(a2 + 20) = 0;
  *(_DWORD *)(a2 + 24) = 0;
  *(_DWORD *)(a2 + 28) = 0;
  *(_BYTE *)a2 = 0;
  if ( a3[1] )
  {
    v8 = 0LL;
    do
    {
      v9 = *(__m128i *)(*a3 + v8);
      v10 = *(_OWORD *)(*a3 + v8 + 16);
      v12 = v10;
      if ( (unsigned __int8)_mm_cvtsi128_si32(v9) )
      {
        if ( (*(_BYTE *)(a1 + 72) & 8) != 0 && a4[2] - *a4 > 0 && a4[3] - a4[1] > 0 && Geometry::operator==(&v12, a4) )
        {
          *(__m128i *)v6 = v9;
          *(_OWORD *)(v6 + 16) = v10;
          return v6;
        }
        if ( (*(_BYTE *)(a1 + 72) & 1) != 0 )
        {
          if ( !*(_BYTE *)v6 )
            goto LABEL_13;
          if ( _mm_srli_si128(v9, 8).m128i_i32[1] < *(_DWORD *)(v6 + 12) )
          {
            *(__m128i *)v6 = v9;
LABEL_14:
            *(_OWORD *)(v6 + 16) = v10;
          }
        }
        else if ( !*(_BYTE *)v6 )
        {
LABEL_13:
          *(__m128i *)v6 = v9;
          goto LABEL_14;
        }
      }
      ++v5;
      v8 += 32LL;
    }
    while ( v5 < a3[1] );
  }
  return v6;
}
