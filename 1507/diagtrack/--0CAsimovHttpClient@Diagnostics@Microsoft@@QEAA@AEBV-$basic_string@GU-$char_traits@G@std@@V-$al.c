/*
 * XREFs of ??0CAsimovHttpClient@Diagnostics@Microsoft@@QEAA@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180074C28
 * Callers:
 *     ??0CAsimovUploader@Diagnostics@Microsoft@@QEAA@IIIIAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800600F4 (--0CAsimovUploader@Diagnostics@Microsoft@@QEAA@IIIIAEBV-$basic_string@GU-$char_traits@G@std@@V-$.c)
 * Callees:
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800053AC (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x180005928 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x180005CC0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x180006DA8 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     ?AddRequestHeader@CAsimovHttpClient@Diagnostics@Microsoft@@CAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV45@1@Z @ 0x180075574 (-AddRequestHeader@CAsimovHttpClient@Diagnostics@Microsoft@@CAXAEAV-$basic_string@GU-$char_traits.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800DE072 (memset_0.c)
 */

// Hidden C++ exception states: #wind=15
WCHAR *__fastcall Microsoft::Diagnostics::CAsimovHttpClient::CAsimovHttpClient(WCHAR *a1, WCHAR *pwszUrl)
{
  char *v4; // rsi
  const WCHAR *v5; // rcx
  const char *v6; // r9
  int v7; // eax
  HANDLE EventW; // rdi
  const char *v9; // r9
  void *v10; // rcx
  signed int LastError; // eax
  unsigned __int64 v12; // rcx
  $BC2FB811D417144E831EE3AEA4A279C8 UrlComponents; // [rsp+38h] [rbp-99h] BYREF
  void *v15[2]; // [rsp+A8h] [rbp-29h] BYREF
  __int64 v16; // [rsp+B8h] [rbp-19h]
  unsigned __int64 v17; // [rsp+C0h] [rbp-11h]
  void *v18[2]; // [rsp+C8h] [rbp-9h] BYREF
  __int64 v19; // [rsp+D8h] [rbp+7h]
  unsigned __int64 v20; // [rsp+E0h] [rbp+Fh]
  wil::details::in1diag3 *retaddr; // [rsp+130h] [rbp+5Fh]

  *((_QWORD *)a1 + 3) = 7LL;
  *((_QWORD *)a1 + 2) = 0LL;
  *a1 = 0;
  *((_QWORD *)a1 + 7) = 7LL;
  *((_QWORD *)a1 + 6) = 0LL;
  a1[16] = 0;
  *((_QWORD *)a1 + 11) = 7LL;
  *((_QWORD *)a1 + 10) = 0LL;
  a1[32] = 0;
  v4 = (char *)(a1 + 52);
  *((_QWORD *)a1 + 16) = 7LL;
  *((_QWORD *)a1 + 15) = 0LL;
  a1[52] = 0;
  *((_QWORD *)a1 + 18) = 0LL;
  *((_QWORD *)a1 + 17) = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
  memset_0(&UrlComponents, 0, sizeof(UrlComponents));
  UrlComponents.dwStructSize = 104;
  UrlComponents.dwHostNameLength = 1;
  UrlComponents.dwUrlPathLength = 1;
  if ( *((_QWORD *)pwszUrl + 3) < 8uLL )
    v5 = pwszUrl;
  else
    v5 = *(const WCHAR **)pwszUrl;
  if ( !WinHttpCrackUrl(v5, *((_DWORD *)pwszUrl + 4), 0, &UrlComponents) )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x27,
      (__int64)"base\\diagnosis\\diagtrack\\matchengine\\asimovhttpclient.cpp",
      v6);
    __debugbreak();
  }
  std::wstring::assign((void **)a1 + 4, UrlComponents.lpszHostName, UrlComponents.dwHostNameLength);
  std::wstring::assign((void **)a1 + 8, UrlComponents.lpszUrlPath, UrlComponents.dwUrlPathLength);
  if ( a1 != pwszUrl )
    std::wstring::assign((void **)a1, (void **)pwszUrl, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
  v7 = 8;
  if ( UrlComponents.nScheme == INTERNET_SCHEME_GOPHER )
    v7 = 9;
  *((_DWORD *)a1 + 24) = v7;
  a1[50] = UrlComponents.nPort;
  v20 = 7LL;
  v19 = 0LL;
  LOWORD(v18[0]) = 0;
  std::wstring::assign(v18, (char *)L"application/json", 0x10uLL);
  v17 = 7LL;
  v16 = 0LL;
  LOWORD(v15[0]) = 0;
  std::wstring::assign(v15, (char *)L"Accept", 6uLL);
  Microsoft::Diagnostics::CAsimovHttpClient::AddRequestHeader(v4, v15, v18);
  if ( v17 >= 8 )
    operator delete(v15[0]);
  v17 = 7LL;
  v16 = 0LL;
  LOWORD(v15[0]) = 0;
  if ( v20 >= 8 )
    operator delete(v18[0]);
  v20 = 7LL;
  v19 = 0LL;
  LOWORD(v18[0]) = 0;
  std::wstring::assign(v18, (char *)L"gzip, deflate", 0xDuLL);
  v17 = 7LL;
  v16 = 0LL;
  LOWORD(v15[0]) = 0;
  std::wstring::assign(v15, (char *)L"Accept-Encoding", 0xFuLL);
  Microsoft::Diagnostics::CAsimovHttpClient::AddRequestHeader(v4, v15, v18);
  if ( v17 >= 8 )
    operator delete(v15[0]);
  v17 = 7LL;
  v16 = 0LL;
  LOWORD(v15[0]) = 0;
  if ( v20 >= 8 )
    operator delete(v18[0]);
  v20 = 7LL;
  v19 = 0LL;
  LOWORD(v18[0]) = 0;
  std::wstring::assign(v18, (char *)L"application/x-json-stream; charset=utf-8", 0x28uLL);
  v17 = 7LL;
  v16 = 0LL;
  LOWORD(v15[0]) = 0;
  std::wstring::assign(v15, (char *)L"Content-Type", 0xCuLL);
  Microsoft::Diagnostics::CAsimovHttpClient::AddRequestHeader(v4, v15, v18);
  if ( v17 >= 8 )
    operator delete(v15[0]);
  v17 = 7LL;
  v16 = 0LL;
  LOWORD(v15[0]) = 0;
  if ( v20 >= 8 )
    operator delete(v18[0]);
  v20 = 7LL;
  v19 = 0LL;
  LOWORD(v18[0]) = 0;
  std::wstring::assign(v18, (char *)L"no-cache", 8uLL);
  v17 = 7LL;
  v16 = 0LL;
  LOWORD(v15[0]) = 0;
  std::wstring::assign(v15, (char *)L"Cache-Control", 0xDuLL);
  Microsoft::Diagnostics::CAsimovHttpClient::AddRequestHeader(v4, v15, v18);
  if ( v17 >= 8 )
    operator delete(v15[0]);
  v17 = 7LL;
  v16 = 0LL;
  LOWORD(v15[0]) = 0;
  if ( v20 >= 8 )
    operator delete(v18[0]);
  v20 = 7LL;
  v19 = 0LL;
  LOWORD(v18[0]) = 0;
  std::wstring::assign(v18, (char *)L"deflate", 7uLL);
  v17 = 7LL;
  v16 = 0LL;
  LOWORD(v15[0]) = 0;
  std::wstring::assign(v15, (char *)L"Content-Encoding", 0x10uLL);
  Microsoft::Diagnostics::CAsimovHttpClient::AddRequestHeader(v4, v15, v18);
  if ( v17 >= 8 )
    operator delete(v15[0]);
  v17 = 7LL;
  v16 = 0LL;
  LOWORD(v15[0]) = 0;
  if ( v20 >= 8 )
    operator delete(v18[0]);
  EventW = CreateEventW(0LL, 0, 0, 0LL);
  if ( !EventW )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x46,
      (__int64)"base\\diagnosis\\diagtrack\\matchengine\\asimovhttpclient.cpp",
      v9);
    __debugbreak();
  }
  v10 = (void *)*((_QWORD *)a1 + 18);
  if ( v10 )
  {
    if ( !CloseHandle(v10) )
    {
      LastError = GetLastError();
      v12 = (unsigned __int16)LastError | 0x80070000;
      if ( LastError <= 0 )
        v12 = (unsigned int)LastError;
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)v12);
      __debugbreak();
    }
    *((_QWORD *)a1 + 18) = 0LL;
  }
  *((_QWORD *)a1 + 18) = EventW;
  return a1;
}
