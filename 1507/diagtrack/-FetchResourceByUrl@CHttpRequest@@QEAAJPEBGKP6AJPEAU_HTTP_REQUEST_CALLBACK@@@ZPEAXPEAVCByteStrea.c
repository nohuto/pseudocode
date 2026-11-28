/*
 * XREFs of ?FetchResourceByUrl@CHttpRequest@@QEAAJPEBGKP6AJPEAU_HTTP_REQUEST_CALLBACK@@@ZPEAXPEAVCByteStream@@_K0H@Z @ 0x1800C8A60
 * Callers:
 *     ?DownloadSettingsForNamespace@CSettingsManager@Diagnostics@Microsoft@@AEAAJPEBG0_NAEB_KW4SettingsType@23@1AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEA_N@Z @ 0x1800202F8 (-DownloadSettingsForNamespace@CSettingsManager@Diagnostics@Microsoft@@AEAAJPEBG0_NAEB_KW4Setting.c)
 * Callees:
 *     WPP_SF_ @ 0x1800C572C (WPP_SF_.c)
 *     WPP_SF_D @ 0x1800C5750 (WPP_SF_D.c)
 *     ?FetchResource@CHttpRequest@@QEAAJPEBG0KP6AJPEAU_HTTP_REQUEST_CALLBACK@@@ZPEAXG_K0H@Z @ 0x1800C8940 (-FetchResource@CHttpRequest@@QEAAJPEBG0KP6AJPEAU_HTTP_REQUEST_CALLBACK@@@ZPEAXG_K0H@Z.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800DE072 (memset_0.c)
 */

__int64 __fastcall CHttpRequest::FetchResourceByUrl(
        CHttpRequest *this,
        LPCWSTR pwszUrl,
        __int16 a3,
        int (*a4)(struct _HTTP_REQUEST_CALLBACK *),
        void *a5,
        struct CByteStream *a6,
        unsigned __int64 a7,
        unsigned __int16 *a8)
{
  __int16 v8; // di
  signed int v12; // ebx
  signed int LastError; // eax
  int (*v15)(struct _HTTP_REQUEST_CALLBACK *); // [rsp+20h] [rbp-E0h]
  void *v16; // [rsp+28h] [rbp-D8h]
  unsigned __int64 v17; // [rsp+38h] [rbp-C8h]
  struct $BC2FB811D417144E831EE3AEA4A279C8 UrlComponents; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 v19[264]; // [rsp+C0h] [rbp-40h] BYREF
  unsigned __int16 v20[520]; // [rsp+2D0h] [rbp+1D0h] BYREF

  HIBYTE(v8) = 0;
  UrlComponents.dwStructSize = 0;
  memset_0(&UrlComponents.lpszScheme, 0, 0x60uLL);
  if ( pwszUrl )
  {
    v20[0] = 0;
    UrlComponents.lpszHostName = (LPSTR)v19;
    v19[0] = 0;
    UrlComponents.lpszUrlPath = (LPSTR)v20;
    UrlComponents.dwStructSize = 104;
    UrlComponents.dwHostNameLength = 260;
    UrlComponents.dwUrlPathLength = 520;
    if ( WinHttpCrackUrl(pwszUrl, 0, 0x80000000, &UrlComponents) )
    {
      LOBYTE(v8) = UrlComponents.nScheme == INTERNET_SCHEME_GOPHER;
      return (unsigned int)CHttpRequest::FetchResource(
                             this,
                             (const WCHAR *)v19,
                             (WCHAR *)v20,
                             a3 & 0xFFFEu | v8,
                             v15,
                             v16,
                             UrlComponents.nPort,
                             v17,
                             a8);
    }
    else
    {
      LastError = GetLastError();
      v12 = (unsigned __int16)LastError | 0x80070000;
      if ( LastError <= 0 )
        v12 = LastError;
      if ( v12 >= 0 )
        v12 = -2147467259;
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
        WPP_SF_D(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x76u,
          (__int64)&WPP_0fe41829fd32e9754aef2e0047f5fe26_Traceguids,
          v12);
    }
  }
  else
  {
    v12 = -2147024809;
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x75u, (__int64)&WPP_0fe41829fd32e9754aef2e0047f5fe26_Traceguids);
  }
  return (unsigned int)v12;
}
