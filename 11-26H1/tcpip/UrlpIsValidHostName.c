/*
 * XREFs of UrlpIsValidHostName @ 0x140261530
 * Callers:
 *     UrlpFeedAuthority @ 0x140260E2C (UrlpFeedAuthority.c)
 * Callees:
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

char __fastcall UrlpIsValidHostName(__int64 a1, unsigned int a2, _BYTE *a3)
{
  __int64 v4; // r9
  const WCHAR *v5; // rbx
  PCWSTR v7; // [rsp+20h] [rbp-28h] BYREF
  struct in6_addr v8; // [rsp+28h] [rbp-20h] BYREF

  *a3 = 0;
  v4 = a1 + 2LL * a2;
  if ( a2 < 2 )
  {
    if ( !a2 )
      return a1 == v4;
    do
    {
LABEL_9:
      if ( *(_WORD *)a1 == 64 )
        break;
      if ( *(_WORD *)a1 <= 0x1Fu )
        break;
      a1 += 2LL;
    }
    while ( a1 != v4 );
    return a1 == v4;
  }
  if ( *(_WORD *)a1 != 91 )
    goto LABEL_9;
  v5 = (const WCHAR *)(v4 - 2);
  if ( *(_WORD *)(v4 - 2) != 93 )
    goto LABEL_9;
  v7 = 0LL;
  v8 = 0LL;
  if ( RtlIpv6StringToAddressW((PCWSTR)(a1 + 2), &v7, &v8) < 0 || v7 != v5 )
    return 0;
  *a3 = 1;
  return 1;
}
