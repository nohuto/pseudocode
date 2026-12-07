/*
 * XREFs of ??$make_range@V?$iterator_t@V?$key_iterator_data@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@reg@wil@@@reg@wil@@@wil@@YA?AV?$pointer_range@V?$iterator_t@V?$key_iterator_data@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@reg@wil@@@reg@wil@@@details@0@V?$iterator_t@V?$key_iterator_data@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@reg@wil@@@reg@0@0@Z
 * Callers:
 *     ?ProcessAllRdpShellExtensions@RdpShellExtensionHost@@IEAAJXZ
 * Callees:
 *     ??0?$key_iterator_data@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@reg@wil@@QEAA@AEBV012@@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 */

__int64 __fastcall wil::make_range<wil::reg::iterator_t<wil::reg::key_iterator_data<std::wstring>>>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  _BYTE v7[56]; // [rsp+20h] [rbp-88h] BYREF
  _BYTE v8[80]; // [rsp+58h] [rbp-50h] BYREF

  wil::reg::key_iterator_data<std::wstring>::key_iterator_data<std::wstring>((__int64)v8, a3);
  wil::reg::key_iterator_data<std::wstring>::key_iterator_data<std::wstring>((__int64)v7, a2);
  wil::reg::key_iterator_data<std::wstring>::key_iterator_data<std::wstring>(a1, (__int64)v7);
  wil::reg::key_iterator_data<std::wstring>::key_iterator_data<std::wstring>(a1 + 56, (__int64)v8);
  std::wstring::_Tidy_deallocate((__int64)v7);
  std::wstring::_Tidy_deallocate((__int64)v8);
  std::wstring::_Tidy_deallocate(a2);
  std::wstring::_Tidy_deallocate(a3);
  return a1;
}
