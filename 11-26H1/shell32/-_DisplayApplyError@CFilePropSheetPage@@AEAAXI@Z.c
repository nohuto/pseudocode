/*
 * XREFs of ?_DisplayApplyError@CFilePropSheetPage@@AEAAXI@Z @ 0x1803CF118
 * Callers:
 *     ?_ApplyRename@CFilePropSheetPage@@AEAAHH@Z @ 0x1803CEC90 (-_ApplyRename@CFilePropSheetPage@@AEAAHH@Z.c)
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180019530 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x1800546F0 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@.c)
 *     ShellConstructMessageStringW @ 0x1800912B0 (ShellConstructMessageStringW.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     MessageBoxHelper::ShellMessageBoxTextScaled_unsigned_short____1 @ 0x1803CCD80 (MessageBoxHelper--ShellMessageBoxTextScaled_unsigned_short____1.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CFilePropSheetPage::_DisplayApplyError(CFilePropSheetPage *this)
{
  const char *v2; // r9
  char *v3; // rdx
  const WCHAR *v4; // rbx
  const WCHAR *v5; // rsi
  LPWSTR FileNameW; // rax
  __int64 v7; // rax
  __int64 v8; // rcx
  HMODULE v9; // r8
  void *v10; // rbx
  __int64 v11; // [rsp+20h] [rbp-2E8h]
  LPWSTR pszPath[2]; // [rsp+30h] [rbp-2D8h] BYREF
  WCHAR v13[80]; // [rsp+40h] [rbp-2C8h] BYREF
  WCHAR Buffer[264]; // [rsp+E0h] [rbp-228h] BYREF

  if ( LoadStringW(g_hinst, 0x18B7u, Buffer, 260) )
  {
    v3 = (char *)&pszStart;
    if ( *((_QWORD *)this + 3) )
      v3 = (char *)*((_QWORD *)this + 3);
    wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
      pszPath,
      v3,
      0xFFFFFFFFFFFFFFFFuLL,
      v2);
    v4 = pszPath[0];
    if ( pszPath[0] )
    {
      PathRemoveExtensionW(pszPath[0]);
      v5 = (const WCHAR *)((unsigned __int64)v13 & -(__int64)(LoadStringW(g_hinst, 0x1704u, v13, 80) != 0));
      FileNameW = PathFindFileNameW(v4);
      v7 = ShellConstructMessageStringW((__int64)g_hinst, 6020LL, Buffer, FileNameW);
      v10 = (void *)v7;
      if ( v7 )
      {
        MessageBoxHelper::ShellMessageBoxTextScaled_unsigned_short____1(v8, *((HWND *)this + 2), v9, v5, v11, v7);
        LocalFree(v10);
      }
    }
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)pszPath);
  }
}
