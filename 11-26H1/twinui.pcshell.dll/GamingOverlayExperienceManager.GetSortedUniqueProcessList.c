/*
 * XREFs of ?GetSortedUniqueProcessList@GamingOverlayExperienceManager@@AEAAXAEBV?$vector@U?$pair@KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@V?$allocator@U?$pair@KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@2@@std@@AEAV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@3@@Z
 * Callers:
 *     ?GetRelevantRunningProcessList@GamingOverlayExperienceManager@@UEAAJKPEAPEAU?$IVectorView@PEAUHSTRING__@@@Collections@Foundation@Windows@@@Z
 * Callees:
 *     ??$_Destroy_range@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@YAXPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@QEAV10@AEAV?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@0@@Z
 *     ??$_Emplace_one_at_back@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEAAAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@$$QEAV21@@Z
 *     ??$_Move_unchecked@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAV12@@std@@YAPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@PEAV10@00@Z
 *     ??$_Reallocate@$0A@@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEAAXAEA_K@Z
 *     ??$_Sort_unchecked@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$less@X@2@@std@@YAXPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@0_JU?$less@X@0@@Z
 *     ??$unique@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@std@@U?$equal_to@X@2@@std@@YA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@0@V10@0U?$equal_to@X@0@@Z
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z
 *     ??4?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ?_Tidy@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEAAXXZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?_Xlength@?$vector@U?$com_ptr@UIApplicationView@@@winrt@@V?$allocator@U?$com_ptr@UIApplicationView@@@winrt@@@std@@@std@@CAXXZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
void __fastcall GamingOverlayExperienceManager::GetSortedUniqueProcessList(
        __int64 a1,
        __int64 *a2,
        _QWORD *a3,
        __int64 a4)
{
  unsigned __int64 v6; // rax
  __int64 v7; // rbx
  __int64 v8; // rdi
  __m128i si128; // xmm6
  const wchar_t *v10; // rbx
  _OWORD *v11; // rbx
  wchar_t *v12; // [rsp+20h] [rbp-78h] BYREF
  __int128 v13; // [rsp+28h] [rbp-70h] BYREF
  __int64 v14; // [rsp+38h] [rbp-60h]
  _OWORD v15[2]; // [rsp+40h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  try
  {
    v13 = 0LL;
    v14 = 0LL;
    v6 = 0xCCCCCCCCCCCCCCCDuLL * ((a2[1] - *a2) >> 3);
    v12 = (wchar_t *)v6;
    if ( v6 )
    {
      if ( v6 > 0x7FFFFFFFFFFFFFFLL )
      {
        std::vector<winrt::com_ptr<IApplicationView>>::_Xlength();
      }
      std::vector<std::wstring>::_Reallocate<0>((__int64 *)&v13, (unsigned __int64 *)&v12);
    }
    v7 = *a2;
    v8 = a2[1];
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    while ( v7 != v8 )
    {
      v15[0] = 0LL;
      v15[1] = si128;
      LOWORD(v15[0]) = 0;
      std::wstring::operator=((char *)v15, (char *)(v7 + 8), (__int64)a3);
      std::vector<std::wstring>::_Emplace_one_at_back<std::wstring>((__int64 *)&v13, (__int64)v15);
      std::wstring::_Tidy_deallocate((__int64)v15);
      v7 += 40LL;
    }
    LOBYTE(a4) = 0;
    std::_Sort_unchecked<std::wstring *,std::less<void>>(
      (wchar_t *)v13,
      *((wchar_t **)&v13 + 1),
      (__int64)(*((_QWORD *)&v13 + 1) - v13) >> 5,
      a4);
    v10 = (const wchar_t *)*((_QWORD *)&v13 + 1);
    std::unique<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<std::wstring>>>,std::equal_to<void>>(
      (const wchar_t **)&v12,
      (const wchar_t *)v13,
      *((const wchar_t **)&v13 + 1));
    if ( v12 != v10 )
    {
      v11 = std::_Move_unchecked<std::wstring *,std::wstring *>((__int64)v10, *((__int64 *)&v13 + 1), v12);
      std::_Destroy_range<std::allocator<std::wstring>>((__int64)v11, *((__int64 *)&v13 + 1));
      *((_QWORD *)&v13 + 1) = v11;
    }
  }
  catch ( std::bad_alloc )
  {
    wil::details::in1diag3::Log_Hr(
      retaddr,
      2936LL,
      (__int64)"pcshell\\twinui\\gamingoverlayexperiencemanager\\lib\\GamingOverlayExperienceManager.cpp",
      (const char *)0x8007000ELL);
    goto LABEL_11;
  }
  std::vector<std::wstring>::operator=(a3, &v13);
LABEL_11:
  std::vector<std::wstring>::_Tidy((__int64)&v13);
}
