/*
 * XREFs of AdtpBuildSockAddrString
 * Callers:
 *     AdtpPackageParameters
 * Callees:
 *     AdtpBuildIPv4Strings
 *     AdtpBuildIPv6Strings
 *     AdtpBuildMacStrings
 *     RtlInitUnicodeString
 */

__int64 __fastcall AdtpBuildSockAddrString(
        const struct in_addr *a1,
        UNICODE_STRING *a2,
        _BYTE *a3,
        UNICODE_STRING *a4,
        _BYTE *a5)
{
  USHORT s_w1; // ax

  if ( a3 )
  {
    *a3 = 0;
  }
  if ( a5 )
  {
    *a5 = 0;
  }
  s_w1 = a1->S_un.S_un_w.s_w1;
  if ( a1->S_un.S_un_w.s_w1 == 2 )
  {
    return AdtpBuildIPv4Strings(a1, (__int64)a2, a3, (__int64)a4, a5);
  }
  if ( s_w1 == 23 )
  {
    return AdtpBuildIPv6Strings((__int64)a1, (__int64)a2, a3, (__int64)a4, a5);
  }
  if ( s_w1 == 33 )
  {
    return AdtpBuildMacStrings((__int64)a1, (__int64)a2, a3);
  }
  if ( a2 && a3 )
  {
    RtlInitUnicodeString(a2, L"-");
    *a3 = 0;
  }
  if ( a4 )
  {
    if ( a5 )
    {
      RtlInitUnicodeString(a4, L"-");
      *a5 = 0;
    }
  }
  return 0LL;
}
