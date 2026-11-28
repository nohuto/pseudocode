/*
 * XREFs of Ipv6pSendRedirect @ 0x1401A73A0
 * Callers:
 *     <none>
 * Callees:
 *     Ipv6pSendRedirectHelper @ 0x1401A73D0 (Ipv6pSendRedirectHelper.c)
 */

__int64 __fastcall Ipv6pSendRedirect(__int64 a1)
{
  return Ipv6pSendRedirectHelper(*(void **)(a1 + 248));
}
