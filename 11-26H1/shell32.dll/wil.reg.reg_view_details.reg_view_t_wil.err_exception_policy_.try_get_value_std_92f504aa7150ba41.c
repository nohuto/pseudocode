/*
 * XREFs of ??$try_get_value@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$reg_view_t@Uerr_exception_policy@wil@@@reg_view_details@reg@wil@@QEBA?AV?$optional@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@PEBG0K@Z
 * Callers:
 *     ?ReadExtensionHistoryFromSubKey@DragTrayAppHistory@@AEBA?AV?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@@2@@std@@PEBGAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@3@@Z
 * Callees:
 *     ??$get_value_with_type@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@Uerr_returncode_policy@wil@@@?$reg_view_t@Uerr_exception_policy@wil@@@reg_view_details@reg@wil@@AEBAJPEBG0AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@Z
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall wil::reg::reg_view_details::reg_view_t<wil::err_exception_policy>::try_get_value<std::wstring>(
        HKEY *a1,
        __int64 a2,
        __int64 a3,
        const WCHAR *a4,
        unsigned int a5)
{
  __m128i si128; // xmm6
  int v7; // eax
  int v9; // [rsp+20h] [rbp-68h]
  __int128 v10; // [rsp+40h] [rbp-48h] BYREF
  __m128i v11; // [rsp+50h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  v10 = 0LL;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  v11 = si128;
  LOWORD(v10) = 0;
  v7 = wil::reg::reg_view_details::reg_view_t<wil::err_exception_policy>::get_value_with_type<std::wstring,wil::err_returncode_policy>(
         a1,
         a2,
         a4,
         &v10,
         a5);
  if ( v7 < 0 )
  {
    if ( (unsigned int)(v7 + 2147024894) > 1 )
    {
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        7335LL,
        (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\result_macros.h",
        (const char *)(unsigned int)v7,
        v9);
    }
    *(_BYTE *)(a2 + 32) = 0;
  }
  else
  {
    *(_QWORD *)(a2 + 16) = 0LL;
    *(_QWORD *)(a2 + 24) = 0LL;
    *(_OWORD *)a2 = v10;
    *(__m128i *)(a2 + 16) = v11;
    v11 = si128;
    LOWORD(v10) = 0;
    *(_BYTE *)(a2 + 32) = 1;
  }
  std::wstring::_Tidy_deallocate((char **)&v10);
  return a2;
}
