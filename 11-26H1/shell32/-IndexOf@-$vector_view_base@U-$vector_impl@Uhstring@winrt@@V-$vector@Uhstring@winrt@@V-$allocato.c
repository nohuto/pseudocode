/*
 * XREFs of ?IndexOf@?$vector_view_base@U?$vector_impl@Uhstring@winrt@@V?$vector@Uhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@Usingle_threaded_collection_base@impl@2@@impl@winrt@@Uhstring@3@Ucollection_version@23@@winrt@@QEBA_NAEBUhstring@2@AEAI@Z @ 0x1805073A0
 * Callers:
 *     ?IndexOf@?$produce@U?$vector_impl@Uhstring@winrt@@V?$vector@Uhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@Usingle_threaded_collection_base@impl@2@@impl@winrt@@U?$IVector@Uhstring@winrt@@@Collections@Foundation@Windows@3@@impl@winrt@@UEAAHPEAXPEAIPEA_N@Z @ 0x1805072E0 (-IndexOf@-$produce@U-$vector_impl@Uhstring@winrt@@V-$vector@Uhstring@winrt@@V-$allocator@Uhstrin.c)
 *     ?IndexOf@?$produce@U?$vector_impl@Uhstring@winrt@@V?$vector@Uhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@Usingle_threaded_collection_base@impl@2@@impl@winrt@@U?$IVectorView@Uhstring@winrt@@@Collections@Foundation@Windows@3@@impl@winrt@@UEAAHPEAXPEAIPEA_N@Z @ 0x180507340 (-IndexOf@-$produce@U-$vector_impl@Uhstring@winrt@@V-$vector@Uhstring@winrt@@V-$allo_ea_180507340.c)
 * Callees:
 *     ??Bhstring@winrt@@QEBA?AV?$basic_string_view@GU?$char_traits@G@std@@@std@@XZ @ 0x1801B5884 (--Bhstring@winrt@@QEBA-AV-$basic_string_view@GU-$char_traits@G@std@@@std@@XZ.c)
 *     ??$_Traits_equal@U?$char_traits@G@std@@@std@@YA_NQEBG_K01@Z @ 0x1801F32D0 (--$_Traits_equal@U-$char_traits@G@std@@@std@@YA_NQEBG_K01@Z.c)
 */

bool __fastcall winrt::vector_view_base<winrt::impl::vector_impl<winrt::hstring,std::vector<winrt::hstring>,winrt::impl::single_threaded_collection_base>,winrt::hstring,winrt::impl::collection_version>::IndexOf(
        __int64 a1,
        __int64 *a2,
        _DWORD *a3)
{
  __int64 v3; // rsi
  __int64 v4; // rdi
  __int64 *v7; // rbp
  __int64 *i; // rbx
  __int64 *v9; // rax
  __int64 v10; // r9
  __int64 v11; // r10
  __int64 v12; // rbx
  __int64 v14; // [rsp+20h] [rbp-58h] BYREF
  _QWORD v15[9]; // [rsp+30h] [rbp-48h] BYREF

  v3 = a1 + 16;
  v4 = a1 + 8;
  if ( !a1 )
    v3 = 56LL;
  if ( !a1 )
    v4 = 48LL;
  v7 = *(__int64 **)v3;
  for ( i = *(__int64 **)v4; i != v7; ++i )
  {
    winrt::hstring::operator std::basic_string_view<unsigned short>(i, &v14);
    v9 = winrt::hstring::operator std::basic_string_view<unsigned short>(a2, v15);
    if ( std::_Traits_equal<std::char_traits<unsigned short>>(*v9, v9[1], v11, v10) )
      break;
  }
  v12 = ((__int64)i - *(_QWORD *)v4) >> 3;
  *a3 = v12;
  return (unsigned int)v12 < (unsigned int)((__int64)(*(_QWORD *)v3 - *(_QWORD *)v4) >> 3);
}
