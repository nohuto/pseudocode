/*
 * XREFs of IppUpdateInterfaceMtuUnderLock @ 0x140123E38
 * Callers:
 *     IpFlcUpdateSubInterface @ 0x140022550 (IpFlcUpdateSubInterface.c)
 *     Ipv6pHandleRouterAdvertisement @ 0x1400B1328 (Ipv6pHandleRouterAdvertisement.c)
 *     IppCommitSetAllSubInterfaceParameters @ 0x140189230 (IppCommitSetAllSubInterfaceParameters.c)
 * Callees:
 *     <none>
 */

__int64 *__fastcall IppUpdateInterfaceMtuUnderLock(__int64 a1)
{
  unsigned int v1; // edx
  __int64 *result; // rax

  v1 = 0;
  for ( result = *(__int64 **)(a1 + 352); result != (__int64 *)(a1 + 352); result = (__int64 *)*result )
  {
    if ( !v1 || *((_DWORD *)result + 5) < v1 )
      v1 = *((_DWORD *)result + 5);
  }
  *(_DWORD *)(a1 + 368) = v1;
  return result;
}
