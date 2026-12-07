/*
 * XREFs of _lambda_3cc04e22584e81aa404be43849104faa_::operator()
 * Callers:
 *     NotifyDesktopStickerEditor$_ResumeCoro$1
 * Callees:
 *     __security_check_cookie
 *     memset_0
 */

_BOOL8 lambda_3cc04e22584e81aa404be43849104faa_::operator()()
{
  DWORD pcchOut[4]; // [rsp+30h] [rbp-128h] BYREF
  WCHAR pszOut[128]; // [rsp+40h] [rbp-118h] BYREF

  memset_0(pszOut, 0, sizeof(pszOut));
  pcchOut[0] = 128;
  return AssocQueryStringW(0x1000u, ASSOCSTR_PROGID, L"ms-stickereditor", 0LL, pszOut, pcchOut) >= 0;
}
