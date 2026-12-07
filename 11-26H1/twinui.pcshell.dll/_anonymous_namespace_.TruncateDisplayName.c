/*
 * XREFs of _anonymous_namespace_::TruncateDisplayName
 * Callers:
 *     _anonymous_namespace_::GetPromptText
 * Callees:
 *     ??$?0V?$basic_string_view@GU?$char_traits@G@std@@@std@@$0A@@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV?$basic_string_view@GU?$char_traits@G@std@@@1@AEBV?$allocator@G@1@@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?push_back@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXG@Z
 *     ?substr@?$basic_string_view@GU?$char_traits@G@std@@@std@@QEBA?AV12@_K_K@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall anonymous_namespace_::TruncateDisplayName(__int64 a1, __int64 *a2)
{
  _QWORD *v3; // rax
  void **v4; // rbx
  __int64 v6; // [rsp+28h] [rbp-40h] BYREF
  _BYTE v7[48]; // [rsp+38h] [rbp-30h] BYREF

  v6 = a1;
  if ( (unsigned __int64)a2[1] <= 0x19 )
  {
    std::wstring::wstring(a1, (__int64)a2);
  }
  else
  {
    v3 = std::basic_string_view<unsigned short>::substr(
           a2,
           &v6,
           0LL,
           ((unsigned __int16)(*(_WORD *)(*a2 + 44) + 9216) > 0x3FFu) + 21LL);
    v4 = (void **)std::wstring::wstring((__int64)v7, (__int64)v3);
    std::wstring::push_back(v4, 8230);
    std::wstring::wstring(a1, (__int64)v4);
    std::wstring::_Tidy_deallocate((__int64)v7);
  }
  return a1;
}
