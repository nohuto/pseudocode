/*
 * XREFs of IppGetAddressSet @ 0x140097FB0
 * Callers:
 *     IppGetAllLocalAddressParameters @ 0x14008917C (IppGetAllLocalAddressParameters.c)
 *     IppFindOrCreateLocalAddress @ 0x140097C60 (IppFindOrCreateLocalAddress.c)
 *     IppRemoveLocalAddressUnderLock @ 0x1400CF3B8 (IppRemoveLocalAddressUnderLock.c)
 *     IppEnumerateAllAddresses @ 0x140100490 (IppEnumerateAllAddresses.c)
 *     IpFlcReturnNetworkAddressList @ 0x140131790 (IpFlcReturnNetworkAddressList.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IppGetAddressSet(__int64 a1, int a2)
{
  __int64 result; // rax
  __int64 v3; // rcx

  if ( a2 == 1 )
    return a1 + 592;
  if ( a2 == 2 )
    return a1 + 616;
  result = a1 + 640;
  v3 = a1 + 664;
  if ( a2 != 4 )
    return v3;
  return result;
}
