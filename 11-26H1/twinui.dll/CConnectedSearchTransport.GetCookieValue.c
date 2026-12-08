/*
 * XREFs of ?GetCookieValue@CConnectedSearchTransport@@QEAAJW4HttpEndpoint@1@PEBGPEAPEAG@Z
 * Callers:
 *     ?_FlushAndUploadErrors@CUploadQueueManager@@AEAAJXZ
 *     ?_FlushAndUploadUserEvents@CUploadQueueManager@@AEAAJXZ
 *     _lambda_5a12ce77cac226cc097894d01f19b331_::operator()
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?GetUrl@CConnectedEndpoint@CConnectedSearchTransport@@QEAAJPEAPEAG@Z
 */

__int64 __fastcall CConnectedSearchTransport::GetCookieValue(
        INTERNET_COOKIE2 *a1,
        DWORD a2,
        const WCHAR *a3,
        _QWORD *a4)
{
  int Url; // ebx
  signed int CookieEx2; // eax
  __int64 v8; // rdx
  __int64 v9; // rcx
  PCWSTR pcwszUrl; // [rsp+30h] [rbp-20h] BYREF
  __int64 v12; // [rsp+38h] [rbp-18h]
  __int64 v13; // [rsp+40h] [rbp-10h]
  INTERNET_COOKIE2 *ppCookies; // [rsp+70h] [rbp+20h] BYREF
  DWORD dwCookieCount; // [rsp+78h] [rbp+28h] BYREF

  dwCookieCount = a2;
  ppCookies = a1;
  *a4 = 0LL;
  pcwszUrl = 0LL;
  v12 = 0LL;
  v13 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pcwszUrl);
  v12 = -1LL;
  v13 = -1LL;
  Url = CConnectedSearchTransport::CConnectedEndpoint::GetUrl(
          (CConnectedSearchTransport::CConnectedEndpoint *)&unk_1804D89A8,
          (unsigned __int16 **)&pcwszUrl);
  if ( Url >= 0 )
  {
    dwCookieCount = 0;
    ppCookies = 0LL;
    CookieEx2 = InternetGetCookieEx2(pcwszUrl, a3, 0x1000u, &ppCookies, &dwCookieCount);
    Url = CookieEx2;
    if ( CookieEx2 > 0 )
    {
      Url = (unsigned __int16)CookieEx2 | 0x80070000;
    }
    if ( Url >= 0 )
    {
      if ( dwCookieCount )
      {
        Url = _AllocString<CTCoAllocPolicy>(v9, v8, ppCookies->pwszValue, (HSTRING_HEADER *)a4);
        InternetFreeCookies(ppCookies, dwCookieCount);
      }
      else
      {
        Url = -2147023728;
      }
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pcwszUrl);
  return (unsigned int)Url;
}
