/*
 * XREFs of ??0?$value_iterator_data@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@reg@wil@@QEAA@AEBV012@@Z
 * Callers:
 *     ??$make_range@V?$iterator_t@V?$value_iterator_data@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@reg@wil@@@reg@wil@@@wil@@YA?AV?$pointer_range@V?$iterator_t@V?$value_iterator_data@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@reg@wil@@@reg@wil@@@details@0@V?$iterator_t@V?$value_iterator_data@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@reg@wil@@@reg@0@0@Z
 *     ?AuditWebSearchExtensions@UndockedSearchAppExperienceManager@@CAXXZ
 * Callees:
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?copy_name@reg_iterator_details@reg@wil@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV45@_K@Z
 *     __security_check_cookie
 */

__int64 __fastcall wil::reg::value_iterator_data<std::wstring>::value_iterator_data<std::wstring>(
        __int64 a1,
        __int64 a2)
{
  __int64 v2; // rdi
  __int64 v5; // rax
  _BYTE v7[32]; // [rsp+20h] [rbp-38h] BYREF

  v2 = 0LL;
  *(_OWORD *)a1 = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 24) = 7LL;
  *(_WORD *)a1 = 0;
  *(_DWORD *)(a1 + 32) = 0;
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_DWORD *)(a1 + 48) = -1;
  *(_QWORD *)(a1 + 56) = 0LL;
  v5 = wil::reg::reg_iterator_details::copy_name((__int64)v7, (char *)a2, *(_QWORD *)(a2 + 56));
  std::wstring::operator=((_OWORD *)a1, v5);
  std::wstring::_Tidy_deallocate((__int64)v7);
  *(_DWORD *)(a1 + 32) = *(_DWORD *)(a2 + 32);
  *(_QWORD *)(a1 + 40) = *(_QWORD *)(a2 + 40);
  *(_DWORD *)(a1 + 48) = *(_DWORD *)(a2 + 48);
  if ( *(_QWORD *)(a1 + 16) )
  {
    v2 = *(_QWORD *)(a2 + 56);
  }
  *(_QWORD *)(a1 + 56) = v2;
  return a1;
}
