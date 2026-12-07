/*
 * XREFs of ?TrimWhiteSpaceFromString@CDesktopSpotlightOpenContextMenuVerb@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V23@@Z
 * Callers:
 *     ?ReadPropertyBagFromDesktopSpotlightCLSIDRegistryAndUpdateFormCode@CDesktopSpotlightOpenContextMenuVerb@@AEAAJXZ
 * Callees:
 *     ??$_Traits_find_first_not_of@U?$char_traits@G@std@@@std@@YA_KQEBG_K101@Z
 *     ??$_Traits_find_last_not_of@U?$char_traits@G@std@@@std@@YA_KQEBG_K101@Z
 *     ?_Check_offset@?$_String_val@U?$_Simple_types@G@std@@@std@@QEBAX_K@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?resize@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_KG@Z
 *     __security_check_cookie
 *     memmove_0
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDesktopSpotlightOpenContextMenuVerb::TrimWhiteSpaceFromString(
        __int64 a1,
        __int64 a2,
        __m128i *a3,
        __int64 a4)
{
  char *v6; // rcx
  unsigned __int64 v7; // rdi
  __int64 v8; // r8
  __int64 v9; // r9
  unsigned __int64 v10; // rsi
  __m128i *v11; // rcx
  unsigned __int64 v12; // rsi
  __m128i *v13; // rcx
  unsigned __int64 v14; // rax

  if ( a3[1].m128i_i64[1] <= 7uLL )
  {
    v6 = (char *)a3;
  }
  else
  {
    v6 = (char *)a3->m128i_i64[0];
  }
  v7 = std::_Traits_find_first_not_of<std::char_traits<unsigned short>>(v6, a3[1].m128i_i64[0], (__int64)a3, a4, 4uLL);
  if ( v7 != -1LL )
  {
    std::_String_val<std::_Simple_types<unsigned short>>::_Check_offset((__int64)a3, 0LL);
    v10 = a3[1].m128i_u64[0];
    if ( v10 < v7 )
    {
      v7 = a3[1].m128i_u64[0];
    }
    if ( a3[1].m128i_i64[1] <= 7uLL )
    {
      v11 = a3;
    }
    else
    {
      v11 = (__m128i *)a3->m128i_i64[0];
    }
    v12 = v10 - v7;
    memmove_0(v11, (char *)v11 + 2 * v7, 2 * v12 + 2);
    a3[1].m128i_i64[0] = v12;
  }
  if ( a3[1].m128i_i64[1] <= 7uLL )
  {
    v13 = a3;
  }
  else
  {
    v13 = (__m128i *)a3->m128i_i64[0];
  }
  v14 = std::_Traits_find_last_not_of<std::char_traits<unsigned short>>(v13, a3[1].m128i_i64[0], v8, v9, 4uLL);
  std::wstring::resize(a3, v14 + 1);
  *(_OWORD *)a2 = 0LL;
  *(_QWORD *)(a2 + 16) = 0LL;
  *(_QWORD *)(a2 + 24) = 0LL;
  *(__m128i *)a2 = *a3;
  *(__m128i *)(a2 + 16) = a3[1];
  a3[1].m128i_i64[0] = 0LL;
  a3[1].m128i_i64[1] = 7LL;
  a3->m128i_i16[0] = 0;
  std::wstring::_Tidy_deallocate((char **)a3);
  return a2;
}
