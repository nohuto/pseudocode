/*
 * XREFs of ?MultiByteStringToWideString@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@5@I@Z @ 0x18001212C
 * Callers:
 *     ?DecodeStringFromBase64@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18000F6BC (-DecodeStringFromBase64@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@GU-$char_traits@G@std.c)
 *     ?UploaderThreadProc@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800610EC (-UploaderThreadProc@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?UploadBufferAndCalculateWaitTime@CAsimovUploader@Diagnostics@Microsoft@@AEAAI_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$vector@EV?$allocator@E@std@@@5@IW4NetworkCost@@PEAU_HTTP_REQUEST_PROXY_CONFIGURATION@@0AEA_N@Z @ 0x180061C0C (-UploadBufferAndCalculateWaitTime@CAsimovUploader@Diagnostics@Microsoft@@AEAAI_NAEBV-$basic_stri.c)
 * Callees:
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800053AC (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z @ 0x18000AAF0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@_KG@Z @ 0x18001E26C (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@_KG@Z.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall Microsoft::Diagnostics::Utils::MultiByteStringToWideString(_QWORD *a1, __int64 *a2)
{
  const CHAR *v2; // rdi
  const CHAR *v4; // r8
  int v5; // eax
  int cchWideChar; // esi
  WCHAR *lpWideCharStr; // rax
  __int64 v8; // rcx
  const char *v9; // r9
  LPWSTR v11[3]; // [rsp+40h] [rbp-48h] BYREF
  unsigned __int64 v12; // [rsp+58h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  v2 = (const CHAR *)a2;
  if ( a2[2] )
  {
    if ( (unsigned __int64)a2[3] < 0x10 )
      v4 = (const CHAR *)a2;
    else
      v4 = (const CHAR *)*a2;
    v5 = MultiByteToWideChar(0xFDE9u, 0, v4, *((_DWORD *)a2 + 4), 0LL, 0);
    cchWideChar = v5;
    if ( v5 <= 0 )
    {
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0xD63,
        (__int64)"base\\diagnosis\\diagtrack\\common\\utils.cpp",
        (const char *)retaddr);
      __debugbreak();
    }
    std::wstring::wstring(v11, v5);
    lpWideCharStr = (WCHAR *)v11;
    if ( v12 >= 8 )
      lpWideCharStr = v11[0];
    v8 = *((_QWORD *)v2 + 2);
    if ( *((_QWORD *)v2 + 3) >= 0x10uLL )
      v2 = *(const CHAR **)v2;
    if ( MultiByteToWideChar(0xFDE9u, 0, v2, v8, lpWideCharStr, cchWideChar) <= 0 )
    {
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0xD68,
        (__int64)"base\\diagnosis\\diagtrack\\common\\utils.cpp",
        v9);
      __debugbreak();
    }
    std::wstring::wstring(a1, v11);
    if ( v12 >= 8 )
      operator delete(v11[0]);
  }
  else
  {
    a1[3] = 7LL;
    a1[2] = 0LL;
    *(_WORD *)a1 = 0;
  }
  return a1;
}
