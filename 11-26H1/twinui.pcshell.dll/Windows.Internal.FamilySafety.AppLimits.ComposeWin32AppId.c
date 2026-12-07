/*
 * XREFs of ?ComposeWin32AppId@AppLimits@FamilySafety@Internal@Windows@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBGAEBV56@1@Z
 * Callers:
 *     ?ComputeAppIdFromExePath@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBG@Z
 * Callees:
 *     ??$str_printf@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@wil@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBGZZ
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?find_last_path_segment@wil@@YAPEBGPEBG@Z
 *     ?PercentEncodeAndToLower@AppLimits@FamilySafety@Internal@Windows@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@PEBG@Z
 *     ?TrimWhitespaceAndLimit@AppLimits@FamilySafety@Internal@Windows@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV56@_K@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=4
_OWORD *__fastcall Windows::Internal::FamilySafety::AppLimits::ComposeWin32AppId(
        _OWORD *a1,
        __int64 a2,
        _QWORD *a3,
        _QWORD *a4)
{
  LPCWSTR v7; // rdx
  const unsigned __int16 *last_path_segment; // rax
  __int64 v9; // r8
  const char *v10; // r9
  __int64 v11; // r8
  const char *v12; // r9
  __int64 v13; // rax
  void **v14; // rdx
  __int64 v15; // rax
  void *v17; // [rsp+20h] [rbp-39h] BYREF
  int v18; // [rsp+28h] [rbp-31h]
  void *v19[2]; // [rsp+30h] [rbp-29h] BYREF
  void *Src[4]; // [rsp+40h] [rbp-19h] BYREF
  _BYTE v21[32]; // [rsp+60h] [rbp+7h] BYREF

  v19[1] = a1;
  std::wstring::wstring((__int64)a1);
  v18 = 1;
  last_path_segment = wil::find_last_path_segment(v7, v7);
  Windows::Internal::FamilySafety::AppLimits::PercentEncodeAndToLower(&v17, (__int64)last_path_segment, v9, v10);
  Windows::Internal::FamilySafety::AppLimits::TrimWhitespaceAndLimit(Src, a4);
  if ( a3[2] )
  {
    if ( a3[3] > 7uLL )
    {
      a3 = (_QWORD *)*a3;
    }
    v13 = wil::str_printf<std::wstring>((__int64)v21, L"win32:%s_%s", v17, a3);
    goto LABEL_10;
  }
  if ( !Src[2] )
  {
    v13 = wil::str_printf<std::wstring>((__int64)v21, L"win32:%s_", v17);
LABEL_10:
    std::wstring::operator=(a1, v13);
    std::wstring::_Tidy_deallocate((__int64)v21);
    goto LABEL_11;
  }
  v14 = Src;
  if ( Src[3] > (void *)7 )
  {
    v14 = (void **)Src[0];
  }
  Windows::Internal::FamilySafety::AppLimits::PercentEncodeAndToLower(v19, (__int64)v14, v11, v12);
  v15 = wil::str_printf<std::wstring>((__int64)v21, L"win32:%s_!dev=%s", v17, v19[0]);
  std::wstring::operator=(a1, v15);
  std::wstring::_Tidy_deallocate((__int64)v21);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(v19);
LABEL_11:
  std::wstring::_Tidy_deallocate((__int64)Src);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v17);
  return a1;
}
