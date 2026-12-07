/*
 * XREFs of ?AreEquivalentPinSources@@YA_NV?$shared_ptr@VPinRequestContext@@@std@@0@Z
 * Callers:
 *     ?AreEquivalentPinOperations@@YA_NV?$shared_ptr@VPinOperationContext@@@std@@0@Z
 *     ?IsPinOperationBlocked@PinHistory@@QEBA_NV?$shared_ptr@VPinOperationContext@@@std@@@Z
 * Callees:
 *     ??$_Traits_equal@U?$char_traits@G@std@@@std@@YA_NQEBG_K01@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?RequestorImagePath@PinRequestContext@@QEBA?AV?$basic_string_view@GU?$char_traits@G@std@@@std@@XZ
 *     ?RequestorPackageAppId@PinRequestContext@@QEBA?AV?$basic_string_view@GU?$char_traits@G@std@@@std@@XZ
 *     ?RequestorProcessAppId@PinRequestContext@@QEBA?AV?$basic_string_view@GU?$char_traits@G@std@@@std@@XZ
 *     ?RequestorWindowAppId@PinRequestContext@@QEBA?AV?$basic_string_view@GU?$char_traits@G@std@@@std@@XZ
 */

char __fastcall AreEquivalentPinSources(__int64 *a1, __int64 *a2)
{
  __m128i v4; // xmm1
  _OWORD *v5; // rax
  std::_Ref_count_base *v6; // rcx
  std::_Ref_count_base *v7; // rcx
  std::_Ref_count_base *v9; // rcx
  std::_Ref_count_base *v10; // rcx
  __m128i v11; // xmm1
  _OWORD *v12; // rax
  bool v13; // al
  std::_Ref_count_base *v14; // rcx
  bool v15; // si
  std::_Ref_count_base *v16; // rcx
  __int128 v17; // [rsp+20h] [rbp-20h] BYREF
  __int128 v18; // [rsp+30h] [rbp-10h] BYREF

  v4 = *(__m128i *)PinRequestContext::RequestorImagePath(*a2, &v17);
  v5 = PinRequestContext::RequestorImagePath(*a1, &v18);
  if ( std::_Traits_equal<std::char_traits<unsigned short>>(
         *(const wchar_t **)v5,
         *((_QWORD *)v5 + 1),
         (const wchar_t *)v4.m128i_i64[0],
         _mm_srli_si128(v4, 8).m128i_i64[0]) )
  {
    v6 = (std::_Ref_count_base *)a1[1];
    if ( v6 )
    {
      std::_Ref_count_base::_Decref(v6);
    }
    v7 = (std::_Ref_count_base *)a2[1];
    if ( v7 )
    {
      std::_Ref_count_base::_Decref(v7);
    }
    return 1;
  }
  if ( *((_QWORD *)PinRequestContext::RequestorPackageAppId((__int64 *)*a1, &v18) + 1)
    || *((_QWORD *)PinRequestContext::RequestorPackageAppId((__int64 *)*a2, &v18) + 1) )
  {
    v11 = *(__m128i *)PinRequestContext::RequestorPackageAppId((__int64 *)*a2, &v18);
    v12 = PinRequestContext::RequestorPackageAppId((__int64 *)*a1, &v17);
  }
  else if ( *((_QWORD *)PinRequestContext::RequestorWindowAppId(*a1, &v18) + 1)
         || *((_QWORD *)PinRequestContext::RequestorWindowAppId(*a2, &v18) + 1) )
  {
    v11 = *(__m128i *)PinRequestContext::RequestorWindowAppId(*a2, &v18);
    v12 = PinRequestContext::RequestorWindowAppId(*a1, &v17);
  }
  else
  {
    if ( !*((_QWORD *)PinRequestContext::RequestorProcessAppId(*a1, &v18) + 1)
      && !*((_QWORD *)PinRequestContext::RequestorProcessAppId(*a2, &v18) + 1) )
    {
      v9 = (std::_Ref_count_base *)a1[1];
      if ( v9 )
      {
        std::_Ref_count_base::_Decref(v9);
      }
      v10 = (std::_Ref_count_base *)a2[1];
      if ( v10 )
      {
        std::_Ref_count_base::_Decref(v10);
      }
      return 0;
    }
    v11 = *(__m128i *)PinRequestContext::RequestorProcessAppId(*a2, &v18);
    v12 = PinRequestContext::RequestorProcessAppId(*a1, &v17);
  }
  v13 = std::_Traits_equal<std::char_traits<unsigned short>>(
          *(const wchar_t **)v12,
          *((_QWORD *)v12 + 1),
          (const wchar_t *)v11.m128i_i64[0],
          _mm_srli_si128(v11, 8).m128i_i64[0]);
  v14 = (std::_Ref_count_base *)a1[1];
  v15 = v13;
  if ( v14 )
  {
    std::_Ref_count_base::_Decref(v14);
  }
  v16 = (std::_Ref_count_base *)a2[1];
  if ( v16 )
  {
    std::_Ref_count_base::_Decref(v16);
  }
  return v15;
}
