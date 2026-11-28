/*
 * XREFs of strnlen_s @ 0x1401A8240
 * Callers:
 *     Ipv6pCreateDNSSLEntry @ 0x1401A64D0 (Ipv6pCreateDNSSLEntry.c)
 * Callees:
 *     <none>
 */

size_t __cdecl strnlen_s(const char *Str, size_t MaxCount)
{
  if ( Str )
    return strnlen(Str, 0x100uLL);
  else
    return 0LL;
}
