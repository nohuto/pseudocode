/*
 * XREFs of ?GetViewTypesString@TextUIViewInfo@KeyboardHosting@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ
 * Callers:
 *     ?InitializeIds@TextUIViewInfo@KeyboardHosting@@QEAAXXZ
 * Callees:
 *     ??$?0PEAG$0A@@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEAG0AEBV?$allocator@G@1@@Z
 *     ??$_UIntegral_to_buff@GI@std@@YAPEAGPEAGI@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@@Z
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall KeyboardHosting::TextUIViewInfo::GetViewTypesString(__int64 a1, _QWORD *a2)
{
  int v3; // esi
  unsigned int *v4; // rdi
  unsigned int *v5; // rbp
  _WORD *v6; // rax
  _QWORD v8[9]; // [rsp+30h] [rbp-78h] BYREF
  _WORD v9[3]; // [rsp+7Ah] [rbp-2Eh] BYREF

  *(_OWORD *)a2 = 0LL;
  a2[2] = 0LL;
  a2[3] = 7LL;
  *(_WORD *)a2 = 0;
  v3 = 1;
  v4 = *(unsigned int **)(a1 + 24);
  v5 = *(unsigned int **)(a1 + 32);
  while ( v4 != v5 )
  {
    if ( a2[2] )
    {
      std::wstring::append((__int64)a2, (__int64)L",");
    }
    v6 = std::_UIntegral_to_buff<unsigned short,unsigned int>(v9, *v4);
    std::wstring::wstring((__int64)v8, v6, v9);
    v3 |= 6u;
    std::wstring::append(a2, v8);
    std::wstring::_Tidy_deallocate((__int64)v8);
    ++v4;
  }
  return a2;
}
