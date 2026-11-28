/*
 * XREFs of IppGetAddressSet @ 0x1C003D210
 * Callers:
 *     IppGetAllLocalAddressParameters @ 0x1C003CB1C (IppGetAllLocalAddressParameters.c)
 *     IppFindAddressInAddressSetUnderLock @ 0x1C005B004 (IppFindAddressInAddressSetUnderLock.c)
 *     IppFindOrCreateLocalAddress @ 0x1C0083D9C (IppFindOrCreateLocalAddress.c)
 *     IppRemoveLocalAddressUnderLock @ 0x1C008CB74 (IppRemoveLocalAddressUnderLock.c)
 *     IpFlcReturnNetworkAddressList @ 0x1C009C5B0 (IpFlcReturnNetworkAddressList.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IppGetAddressSet(__int64 a1, int a2)
{
  int v2; // edx
  int v4; // edx

  v2 = a2 - 1;
  if ( !v2 )
    return a1 + 592;
  v4 = v2 - 1;
  if ( !v4 )
    return a1 + 616;
  if ( v4 == 2 )
    return a1 + 640;
  return a1 + 664;
}
