/*
 * XREFs of ?_GenerateUrl@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z
 * Callers:
 *     ?GetUrlAlloc@CShellUrl@@UEAAJPEAPEAG@Z
 * Callees:
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?_IsFilePidl@CShellUrl@@AEAAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?DisplayNameOfAsString@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@KPEAPEAG@Z
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ
 *     ?swap@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAXAEAV12@@Z
 *     __security_check_cookie
 *     SHCleanupUrlForDisplay
 *     Str_SetPtrW
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CShellUrl::_GenerateUrl(LPWSTR *this, const ITEMIDLIST *a2)
{
  unsigned int v4; // edi
  void **v5; // rax
  int v6; // ebx
  void **v7; // rax
  void **v8; // rax
  const char *v9; // r9
  __int64 v10; // rax
  unsigned __int64 v11; // rax
  unsigned __int64 v12; // rsi
  WCHAR *v14; // [rsp+20h] [rbp-20h] BYREF
  PCWSTR psz1; // [rsp+28h] [rbp-18h] BYREF

  psz1 = 0LL;
  v4 = -2147024882;
  if ( (unsigned int)CShellUrl::_IsFilePidl((CShellUrl *)this, a2) )
  {
    v5 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&psz1);
    v6 = DisplayNameOfAsString(0LL, a2, 0x8000u, (unsigned __int16 **)v5);
    if ( v6 < 0 )
    {
      goto LABEL_16;
    }
    if ( StrCmpNW(psz1, L"::{", 3) )
    {
LABEL_15:
      Str_SetPtrW(this + 2, psz1);
      goto LABEL_16;
    }
    v7 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&psz1);
    v6 = DisplayNameOfAsString(0LL, a2, 0, (unsigned __int16 **)v7);
  }
  else
  {
    v8 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&psz1);
    v6 = DisplayNameOfAsString(0LL, a2, 0xC000u, (unsigned __int16 **)v8);
    if ( v6 < 0 )
    {
      goto LABEL_16;
    }
    v10 = -1LL;
    do
    {
      ++v10;
    }
    while ( psz1[v10] );
    v11 = v10 + 1;
    v12 = 2084LL;
    if ( v11 > 0x824 )
    {
      v12 = v11;
    }
    wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
      &v14,
      (char *)psz1,
      v12,
      v9);
    if ( v14 )
    {
      SHCleanupUrlForDisplay(v14, v12);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::swap(
        (LPVOID *)&psz1,
        (void **)&v14);
    }
    else
    {
      v6 = -2147024882;
    }
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v14);
  }
  if ( v6 >= 0 )
  {
    goto LABEL_15;
  }
LABEL_16:
  if ( !this[2] || (v4 = v6, v6 < 0) )
  {
    Str_SetPtrW(this + 2, 0LL);
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&psz1);
  return v4;
}
