/*
 * XREFs of ??R_lambda_d8d5e2edaa6c10768996e24008ba8fd8_@@QEBAJPEBGPEAPEAG@Z
 * Callers:
 *     ?TryFallbackToFilePath@Common@ShellMRTHelper@@YAJPEAUHSTRING__@@00PEAPEAU3@@Z
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?TryGetStagedPackagePathByFullNameAlloc@Common@ShellMRTHelper@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@PEBG_N@Z
 *     __security_check_cookie
 */

__int64 __fastcall _lambda_d8d5e2edaa6c10768996e24008ba8fd8_::operator()(HSTRING *a1, const WCHAR *a2, PWSTR *a3)
{
  HSTRING v5; // rcx
  const WCHAR *v7; // rax
  int v8; // ebx
  __int64 v9; // rdx
  HSTRING v11; // rcx
  const WCHAR *StringRawBuffer; // r14
  unsigned __int8 v13; // bl
  const WCHAR *v14; // rax
  const WCHAR *v15; // rcx
  __int64 v16; // rdx
  HRESULT v17; // eax
  __int64 v18; // rdx
  void **v19; // rax
  HRESULT v20; // eax
  __int64 v21; // rdx
  void **v22; // rax
  PCWSTR pszPathIn; // [rsp+20h] [rbp-20h] BYREF
  int v24; // [rsp+28h] [rbp-18h] BYREF
  PWSTR pszPath; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+38h]

  *a3 = 0LL;
  v5 = *a1;
  if ( !v5 )
  {
    v11 = a1[1];
    if ( !v11 )
    {
      return 0LL;
    }
    v24 = 0;
    StringRawBuffer = WindowsGetStringRawBuffer(v11, 0LL);
    v8 = IsMrtResourceRedirectionEnabled((__int64)StringRawBuffer, (__int64)&v24);
    if ( v8 < 0 )
    {
      v9 = 272LL;
      goto LABEL_4;
    }
    v13 = v24 == 0;
    v14 = WindowsGetStringRawBuffer(a1[1], 0LL);
    ShellMRTHelper::Common::TryGetStagedPackagePathByFullNameAlloc((void **)&pszPath, v14, v13);
    v15 = pszPath;
    if ( pszPath )
    {
      if ( v24 )
      {
        v16 = -1LL;
        do
        {
          ++v16;
        }
        while ( pszPath[v16] );
        v17 = PathCchRemoveFileSpec(pszPath, v16 + 1);
        v8 = v17;
        if ( v17 < 0 )
        {
          v18 = 283LL;
LABEL_23:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            v18,
            (__int64)"ShellCommonDesktopBase\\Internal\\ShellCommonDesktopBase\\Inc\\tiles\\ShellMRTHelper.Common.h",
            (const char *)(unsigned int)v17);
          goto LABEL_24;
        }
        pszPathIn = 0LL;
        v19 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&pszPathIn);
        v20 = PathAllocCombine(pszPath, L"Resources", 1u, (PWSTR *)v19);
        v8 = v20;
        if ( v20 < 0 )
        {
          v21 = 285LL;
LABEL_17:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            v21,
            (__int64)"ShellCommonDesktopBase\\Internal\\ShellCommonDesktopBase\\Inc\\tiles\\ShellMRTHelper.Common.h",
            (const char *)(unsigned int)v20);
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&pszPathIn);
LABEL_24:
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&pszPath);
          return (unsigned int)v8;
        }
        v22 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&pszPath);
        v20 = PathAllocCombine(pszPathIn, StringRawBuffer, 1u, (PWSTR *)v22);
        v8 = v20;
        if ( v20 < 0 )
        {
          v21 = 286LL;
          goto LABEL_17;
        }
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&pszPathIn);
        v15 = pszPath;
      }
      v17 = PathAllocCombine(v15, a2, 1u, a3);
      v8 = v17;
      if ( v17 < 0 )
      {
        v18 = 289LL;
        goto LABEL_23;
      }
    }
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&pszPath);
    return 0LL;
  }
  v7 = WindowsGetStringRawBuffer(v5, 0LL);
  v8 = PathAllocCombine(v7, a2, 1u, a3);
  if ( v8 < 0 )
  {
    v9 = 263LL;
LABEL_4:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v9,
      (__int64)"ShellCommonDesktopBase\\Internal\\ShellCommonDesktopBase\\Inc\\tiles\\ShellMRTHelper.Common.h",
      (const char *)(unsigned int)v8);
    return (unsigned int)v8;
  }
  return 0LL;
}
