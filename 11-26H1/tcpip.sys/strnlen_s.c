/*
 * XREFs of strnlen_s
 * Callers:
 *     Ipv6pCreateDNSSLEntry
 * Callees:
 *     <none>
 */

size_t __cdecl strnlen_s(const char *Str, size_t MaxCount)
{
  if ( Str )
  {
    return strnlen(Str, 0x100uLL);
  }
  else
  {
    return 0LL;
  }
}
