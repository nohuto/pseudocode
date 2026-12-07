/*
 * XREFs of IppGetAddressSet
 * Callers:
 *     IpFlcReturnNetworkAddressList
 *     IppEnumerateAllAddresses
 *     IppFindOrCreateLocalAddress
 *     IppGetAllLocalAddressParameters
 *     IppRemoveLocalAddressUnderLock
 * Callees:
 *     <none>
 */

__int64 __fastcall IppGetAddressSet(__int64 a1, int a2)
{
  __int64 result; // rax
  __int64 v3; // rcx

  if ( a2 == 1 )
  {
    return a1 + 592;
  }
  if ( a2 == 2 )
  {
    return a1 + 616;
  }
  result = a1 + 640;
  v3 = a1 + 664;
  if ( a2 != 4 )
  {
    return v3;
  }
  return result;
}
