/*
 * XREFs of IppFindIpsClientInServiceChain @ 0x14011A24C
 * Callers:
 *     IppIndicatePacketsToIpsServiceChain @ 0x140060060 (IppIndicatePacketsToIpsServiceChain.c)
 *     IpIpsProviderSetInterfaceContext @ 0x140119E80 (IpIpsProviderSetInterfaceContext.c)
 *     IpIpsProviderQueryNextHopInformation @ 0x14011A150 (IpIpsProviderQueryNextHopInformation.c)
 *     IppRemoveIpsClientFromServiceChain @ 0x140155A80 (IppRemoveIpsClientFromServiceChain.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall IppFindIpsClientInServiceChain(_QWORD *a1, __int64 a2)
{
  _QWORD *result; // rax

  for ( result = (_QWORD *)*a1; result != a1; result = (_QWORD *)*result )
  {
    if ( result[2] == a2 )
      return result;
  }
  return 0LL;
}
