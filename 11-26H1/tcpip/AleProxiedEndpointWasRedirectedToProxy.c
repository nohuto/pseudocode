/*
 * XREFs of AleProxiedEndpointWasRedirectedToProxy @ 0x14013AAA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall AleProxiedEndpointWasRedirectedToProxy(__int64 a1, _DWORD *a2)
{
  *a2 = 0;
  if ( (*(_DWORD *)(a1 + 52) & 0x2000) != 0 )
    *a2 = 1;
  return 0LL;
}
