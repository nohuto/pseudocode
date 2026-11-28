/*
 * XREFs of WfpAleFreeAleIpsecContext @ 0x1C0141390
 * Callers:
 *     WfpAlepAuthorizeReceiveCompletion @ 0x1C0146A50 (WfpAlepAuthorizeReceiveCompletion.c)
 * Callees:
 *     WfpNamedPoolFree @ 0x1C00916D8 (WfpNamedPoolFree.c)
 *     WfpAlepFreePeerTokenInformation @ 0x1C01484B0 (WfpAlepFreePeerTokenInformation.c)
 *     WfpAleDereferencePeerInformation @ 0x1C014900C (WfpAleDereferencePeerInformation.c)
 *     IpSecAleDestroyExtensibleContext @ 0x1C0172AC0 (IpSecAleDestroyExtensibleContext.c)
 */

__int64 __fastcall WfpAleFreeAleIpsecContext(__int64 a1, char a2)
{
  __int64 result; // rax
  __int64 v5; // rcx

  if ( *(_QWORD *)(a1 + 104) )
  {
    result = WfpNamedPoolFree(0x52537049u, (PVOID *)(a1 + 104));
    *(_DWORD *)(a1 + 96) = 0;
  }
  if ( *(_QWORD *)(a1 + 80) )
    result = WfpAlepFreePeerTokenInformation(a1 + 80);
  v5 = *(_QWORD *)(a1 + 88);
  if ( v5 )
    result = WfpAleDereferencePeerInformation(v5);
  if ( *(_QWORD *)a1 )
    result = IpSecAleDestroyExtensibleContext(a1);
  if ( a2 )
    _InterlockedDecrement(&gAleASyncCount);
  return result;
}
