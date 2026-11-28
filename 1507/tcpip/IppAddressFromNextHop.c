/*
 * XREFs of IppAddressFromNextHop @ 0x1C016C87C
 * Callers:
 *     IppUpdateBestSourceAddress @ 0x1C004F9E0 (IppUpdateBestSourceAddress.c)
 * Callees:
 *     <none>
 */

void *__fastcall IppAddressFromNextHop(__int64 a1)
{
  if ( *(_DWORD *)a1 == 1634496585 )
    return **(void ***)(a1 + 16);
  if ( *(_DWORD *)a1 == 1701736521 )
    return (void *)(a1 + 208);
  return &`IppAddressFromNextHop'::`2'::ZeroAddress;
}
