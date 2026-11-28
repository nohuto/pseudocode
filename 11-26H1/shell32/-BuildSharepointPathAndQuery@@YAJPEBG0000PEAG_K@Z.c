/*
 * XREFs of ?BuildSharepointPathAndQuery@@YAJPEBG0000PEAG_K@Z @ 0x18059D538
 * Callers:
 *     ?_Navigate@CSharePointView@@AEAAJXZ @ 0x18049CA0C (-_Navigate@CSharePointView@@AEAAJXZ.c)
 *     ?BuildDavVerifySendBuffer@@YAJPEAU_DAV_HTTP_SEND_BUFFER@@KPEBG1UURL_COMPONENTSW@@PEAK@Z @ 0x18059D174 (-BuildDavVerifySendBuffer@@YAJPEAU_DAV_HTTP_SEND_BUFFER@@KPEBG1UURL_COMPONENTSW@@PEAK@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180014970 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18002B170 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     _alloca_probe @ 0x1805CB9F0 (_alloca_probe.c)
 */

__int64 __fastcall BuildSharepointPathAndQuery(
        WCHAR *a1,
        WCHAR *a2,
        const unsigned __int16 *a3,
        WCHAR *a4,
        unsigned __int16 *a5,
        unsigned __int16 *a6,
        unsigned __int64 a7)
{
  HRESULT v10; // edi
  HRESULT v11; // ebx
  HRESULT v12; // eax
  WCHAR *v13; // rcx
  WCHAR *v14; // r9
  bool v15; // zf
  WCHAR *v16; // rax
  __int64 result; // rax
  PCWSTR v18; // rdi
  HRESULT v19; // eax
  unsigned __int16 *v20; // r8
  DWORD pcchEscaped; // [rsp+30h] [rbp-D0h] BYREF
  DWORD v22; // [rsp+34h] [rbp-CCh] BYREF
  DWORD v23; // [rsp+38h] [rbp-C8h] BYREF
  DWORD v24; // [rsp+3Ch] [rbp-C4h] BYREF
  PCWSTR pszUrl; // [rsp+40h] [rbp-C0h]
  WCHAR pszEscaped[2088]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR v27[2088]; // [rsp+10A0h] [rbp+FA0h] BYREF
  WCHAR v28[2088]; // [rsp+20F0h] [rbp+1FF0h] BYREF

  pszUrl = a3;
  memset_0(pszEscaped, 0, 0x1048uLL);
  pcchEscaped = 2084;
  v10 = UrlEscapeW(a1, pszEscaped, &pcchEscaped, 0x40000u);
  memset_0(v28, 0, 0x1048uLL);
  v22 = 2084;
  v11 = UrlEscapeW(a2, v28, &v22, 0x42000u);
  memset_0(v27, 0, 0x1048uLL);
  v23 = 2084;
  v12 = UrlEscapeW(a4, v27, &v23, 0x42000u);
  v13 = v27;
  v14 = pszEscaped;
  v15 = v12 < 0;
  v16 = v28;
  if ( v15 )
    v13 = a4;
  if ( v11 < 0 )
    v16 = a2;
  if ( v10 < 0 )
    v14 = a1;
  result = StringCchPrintfW(a6, a7, L"%s/_vti_bin/owssvr.dll?dialogview=%s&FileDialogFilterValue=%s", v14, v16, v13);
  if ( (int)result >= 0 )
  {
    if ( !a5 || (int)StringCchCatW(a6, a7, L"&") < 0 || (result = StringCchCatW(a6, a7, a5), (int)result >= 0) )
    {
      result = StringCchCatW(a6, a7, L"&location=");
      if ( (int)result >= 0 )
      {
        v18 = pszUrl;
        v24 = 2084;
        v19 = UrlEscapeW(pszUrl, pszEscaped, &v24, 0x42000u);
        v20 = pszEscaped;
        if ( v19 < 0 )
          v20 = (unsigned __int16 *)v18;
        return StringCchCatW(a6, a7, v20);
      }
    }
  }
  return result;
}
