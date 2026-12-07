/*
 * XREFs of ?GetSearchBoxOnTaskbarClippingRegion@SearchBoxOnTaskbarSearchAppPositioner@@AEAAXAEBUtagRECT@@AEBUMonitorInfo@@_NPEAU2@AEAV?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@@Z
 * Callers:
 *     ?GetSearchBoxOnTaskbarAppRectAndClippingRegion@SearchBoxOnTaskbarSearchAppPositioner@@AEAA?AUSearchAppSizeAndBorderInfo@@AEBUMonitorInfo@@AEBUtagRECT@@_N@Z
 * Callees:
 *     ??$_Emplace_one_at_back@UtagRECT@@@?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@AEAAAEAUtagRECT@@$$QEAU2@@Z
 *     __security_check_cookie
 *     _anonymous_namespace_::GetInnerSearchBoxOffset
 */

char *__fastcall SearchBoxOnTaskbarSearchAppPositioner::GetSearchBoxOnTaskbarClippingRegion(
        __int64 a1,
        int *a2,
        __int64 a3,
        char a4,
        __int64 a5,
        __int64 a6)
{
  int v8; // ecx
  char *result; // rax
  __int128 v11; // xmm1
  __int64 v12; // xmm0_8
  __m128i v13; // xmm1
  int InnerSearchBoxOffset; // edx
  int v15; // ecx
  int v16; // edx
  int v17; // eax
  int v18; // eax
  _OWORD v19[5]; // [rsp+30h] [rbp-49h] BYREF
  __int64 v20; // [rsp+80h] [rbp+7h]
  __m128i v21; // [rsp+90h] [rbp+17h] BYREF

  v8 = a2[2] - *a2;
  result = (char *)(unsigned int)(a2[3] - a2[1]);
  *(_QWORD *)a5 = 0LL;
  *(_DWORD *)(a5 + 8) = v8;
  *(_DWORD *)(a5 + 12) = (_DWORD)result;
  if ( *(_DWORD *)(a3 + 80) == 2 )
  {
    v11 = *(_OWORD *)(a3 + 16);
    v19[0] = *(_OWORD *)a3;
    v19[2] = *(_OWORD *)(a3 + 32);
    v21 = *(__m128i *)(a3 + 64);
    v19[4] = v21;
    v12 = *(_QWORD *)(a3 + 80);
    v19[1] = v11;
    v13 = *(__m128i *)(a3 + 48);
    v20 = v12;
    v19[3] = v13;
    InnerSearchBoxOffset = anonymous_namespace_::GetInnerSearchBoxOffset((__int64)v19);
    if ( a4 )
    {
      if ( a2[2] == InnerSearchBoxOffset + _mm_cvtsi128_si32(_mm_srli_si128(v21, 4)) )
      {
        v15 = *a2;
        v21.m128i_i32[0] = 0;
LABEL_7:
        v16 = a2[1];
        v21.m128i_i32[1] = *(_DWORD *)(a3 + 64) - v16;
        if ( a4 )
        {
          v17 = *(_DWORD *)(a3 + 60);
        }
        else
        {
          v17 = a2[2];
        }
        v21.m128i_i32[2] = v17 - v15;
        v18 = *(_DWORD *)(a3 + 72) - v16;
        goto LABEL_12;
      }
    }
    else if ( InnerSearchBoxOffset + *a2 == _mm_cvtsi128_si32(_mm_srli_si128(v13, 12)) )
    {
      v15 = *a2;
      v21.m128i_i32[0] = *(_DWORD *)(a3 + 68) - *a2;
      goto LABEL_7;
    }
    v21.m128i_i32[1] = *(_DWORD *)(a3 + 64) - a2[1];
    v21.m128i_i32[2] = *(_DWORD *)(a3 + 60) - *a2;
    v21.m128i_i32[3] = *(_DWORD *)(a3 + 72) - a2[1];
    v21.m128i_i32[0] = 0;
    std::vector<tagRECT>::_Emplace_one_at_back<tagRECT>(a6, (__int128 *)v21.m128i_i8);
    v21.m128i_i32[0] = *(_DWORD *)(a3 + 68) - *a2;
    v21.m128i_i32[1] = *(_DWORD *)(a3 + 64) - a2[1];
    v21.m128i_i32[2] = a2[2] - *a2;
    v18 = *(_DWORD *)(a3 + 72) - a2[1];
LABEL_12:
    v21.m128i_i32[3] = v18;
    return std::vector<tagRECT>::_Emplace_one_at_back<tagRECT>(a6, (__int128 *)v21.m128i_i8);
  }
  return result;
}
