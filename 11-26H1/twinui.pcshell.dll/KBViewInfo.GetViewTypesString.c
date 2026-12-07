/*
 * XREFs of ?GetViewTypesString@KBViewInfo@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ
 * Callers:
 *     ?InitializeIds@KBViewInfo@@QEAAXXZ
 * Callees:
 *     ??$_Integral_to_string@GI@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@I@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@@Z
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall KBViewInfo::GetViewTypesString(__int64 a1, _QWORD *a2)
{
  int v4; // ebp
  __int64 **v5; // rdi
  __int64 *i; // rbx
  _QWORD v8[4]; // [rsp+30h] [rbp-38h] BYREF

  std::wstring::wstring((__int64)a2);
  v4 = 1;
  v5 = *(__int64 ***)(a1 + 48);
  for ( i = *v5; i != (__int64 *)v5; i = (__int64 *)*i )
  {
    if ( a2[2] )
    {
      std::wstring::append((__int64)a2, (__int64)L",");
    }
    std::_Integral_to_string<unsigned short,unsigned int>((__int64)v8, *((_DWORD *)i + 4));
    v4 |= 2u;
    std::wstring::append(a2, v8);
    std::wstring::_Tidy_deallocate((__int64)v8);
  }
  return a2;
}
