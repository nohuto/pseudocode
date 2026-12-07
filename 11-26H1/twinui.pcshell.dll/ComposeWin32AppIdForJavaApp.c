/*
 * XREFs of ?ComposeWin32AppIdForJavaApp@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBGAEBV?$basic_string_view@GU?$char_traits@G@std@@@2@@Z
 * Callers:
 *     ?GetAppIdForSpecialCategoryApp@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBGI@Z
 * Callees:
 *     ??$str_printf@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@wil@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBGZZ
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?find_last_path_segment@wil@@YAPEBGPEBG@Z
 *     ?GetCertSignerHashFromExe@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBG@Z
 *     ?PercentEncodeAndToLower@AppLimits@FamilySafety@Internal@Windows@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@PEBG@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=3
void *__fastcall ComposeWin32AppIdForJavaApp(void *a1, const void *a2, _QWORD *a3)
{
  const WCHAR *v6; // rdx
  __int64 v7; // r8
  const unsigned __int16 *last_path_segment; // rax
  __int64 v9; // r8
  const char *v10; // r9
  _QWORD *v11; // r9
  __int64 v12; // rax
  void *v14[2]; // [rsp+30h] [rbp-39h] BYREF
  _QWORD v15[4]; // [rsp+40h] [rbp-29h] BYREF
  _OWORD v16[2]; // [rsp+60h] [rbp-9h] BYREF
  _BYTE v17[32]; // [rsp+80h] [rbp+17h] BYREF

  v14[0] = a1;
  std::wstring::wstring((__int64)v16);
  if ( *(_QWORD *)(v7 + 8) )
  {
    last_path_segment = wil::find_last_path_segment(v6, v6);
    Windows::Internal::FamilySafety::AppLimits::PercentEncodeAndToLower(v14, (__int64)last_path_segment, v9, v10);
    GetCertSignerHashFromExe((unsigned __int16 *)v15, a2);
    if ( v15[2] )
    {
      v11 = v15;
      if ( v15[3] > 7uLL )
      {
        v11 = (_QWORD *)v15[0];
      }
      v12 = wil::str_printf<std::wstring>((__int64)v17, L"win32:%s_%s!java=%s", v14[0], v11, *a3);
    }
    else
    {
      v12 = wil::str_printf<std::wstring>((__int64)v17, L"win32:%s_!java=%s", v14[0], *a3);
    }
    std::wstring::operator=(v16, v12);
    std::wstring::_Tidy_deallocate((__int64)v17);
    std::wstring::wstring((__int64)a1, (__int64)v16);
    std::wstring::_Tidy_deallocate((__int64)v15);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(v14);
  }
  else
  {
    std::wstring::wstring((__int64)a1);
  }
  std::wstring::_Tidy_deallocate((__int64)v16);
  return a1;
}
