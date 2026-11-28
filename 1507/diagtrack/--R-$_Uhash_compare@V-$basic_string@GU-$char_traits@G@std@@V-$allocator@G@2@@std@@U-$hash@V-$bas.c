/*
 * XREFs of ??R?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@UCaseInsensitiveComparePredicate@Utils@Diagnostics@Microsoft@@@std@@QEBA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@0@Z @ 0x180027784
 * Callers:
 *     ??$_Insert@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@U_Iterator_base0@2@@2@@?$_Hash@V?$_Uset_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@UCaseInsensitiveComparePredicate@Utils@Diagnostics@Microsoft@@@2@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@std@@_N@1@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@U_Iterator_base0@2@@1@@Z @ 0x180027094 (--$_Insert@AEAV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$_List_unchecked_c.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x180005928 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ??RCaseInsensitiveComparePredicate@Utils@Diagnostics@Microsoft@@QEBA_NV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0@Z @ 0x180027E24 (--RCaseInsensitiveComparePredicate@Utils@Diagnostics@Microsoft@@QEBA_NV-$basic_string@GU-$char_t.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall std::_Uhash_compare<std::wstring,std::hash<std::wstring>,Microsoft::Diagnostics::Utils::CaseInsensitiveComparePredicate>::operator()(
        __int64 a1,
        void **a2,
        void **a3)
{
  __int64 v4; // rcx
  void *v6[4]; // [rsp+28h] [rbp-48h] BYREF
  void *v7[5]; // [rsp+48h] [rbp-28h] BYREF

  v6[3] = (void *)7;
  v6[2] = 0LL;
  LOWORD(v6[0]) = 0;
  std::wstring::assign(v6, a3, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
  v7[3] = (void *)7;
  v7[2] = 0LL;
  LOWORD(v7[0]) = 0;
  std::wstring::assign(v7, a2, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
  return (unsigned __int8)Microsoft::Diagnostics::Utils::CaseInsensitiveComparePredicate::operator()(v4, v7, v6) == 0;
}
