/*
 * XREFs of Ipv4NsiReloadRegistryConfig
 * Callers:
 *     <none>
 * Callees:
 *     Ipv4ReloadRegistryConfig
 */

__int64 __fastcall Ipv4NsiReloadRegistryConfig(__int64 a1)
{
  if ( *(_DWORD *)(a1 + 56) || *(_DWORD *)(a1 + 60) )
  {
    return 3221225485LL;
  }
  Ipv4ReloadRegistryConfig();
  return 0LL;
}
