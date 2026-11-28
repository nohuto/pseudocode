/*
 * XREFs of ?OriginateErrorWithFormattedResourceStringArgsList@@YAXJPEAUHINSTANCE__@@IPEAPEAD@Z @ 0x180409C98
 * Callers:
 *     ?OriginateErrorWithFormattedResourceString@@YAXJPEAUHINSTANCE__@@IZZ @ 0x180409C6C (-OriginateErrorWithFormattedResourceString@@YAXJPEAUHINSTANCE__@@IZZ.c)
 *     ?CheckAndReportError@@YAXJIZZ @ 0x1804BA8E0 (-CheckAndReportError@@YAXJIZZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 */

void __fastcall OriginateErrorWithFormattedResourceStringArgsList(unsigned int a1, HINSTANCE a2, UINT a3, char **a4)
{
  HINSTANCE v5; // rcx
  WCHAR Buffer[520]; // [rsp+40h] [rbp-848h] BYREF
  WCHAR lpBuffer[520]; // [rsp+450h] [rbp-438h] BYREF

  v5 = (HINSTANCE)&_ImageBase;
  if ( a2 )
    v5 = a2;
  if ( LoadStringW(v5, a3, Buffer, 513) )
  {
    if ( FormatMessageW(0x400u, Buffer, 0, 0, lpBuffer, 0x201u, a4) )
      RoOriginateErrorW(a1, 0LL, lpBuffer);
  }
}
