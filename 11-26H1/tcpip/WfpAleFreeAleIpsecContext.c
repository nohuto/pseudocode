/*
 * XREFs of WfpAleFreeAleIpsecContext @ 0x1400F19B0
 * Callers:
 *     WfpAlepAuthorizeReceiveCompletion @ 0x1400F1930 (WfpAlepAuthorizeReceiveCompletion.c)
 * Callees:
 *     WfpAlepFreePeerTokenInformation @ 0x1400C9494 (WfpAlepFreePeerTokenInformation.c)
 *     WfpAleDereferencePeerInformation @ 0x1400ED75C (WfpAleDereferencePeerInformation.c)
 *     WfpNamedPoolFree @ 0x1400ED840 (WfpNamedPoolFree.c)
 *     IpSecAleDestroyExtensibleContext @ 0x14019D0C0 (IpSecAleDestroyExtensibleContext.c)
 */

void __fastcall WfpAleFreeAleIpsecContext(__int64 a1, char a2)
{
  __int64 v4; // rcx

  if ( *(_QWORD *)(a1 + 104) )
  {
    WfpNamedPoolFree(0x52537049u, (PVOID *)(a1 + 104));
    *(_QWORD *)(a1 + 104) = 0LL;
    *(_DWORD *)(a1 + 96) = 0;
  }
  if ( *(_QWORD *)(a1 + 80) )
    WfpAlepFreePeerTokenInformation((void **)(a1 + 80));
  v4 = *(_QWORD *)(a1 + 88);
  if ( v4 )
    WfpAleDereferencePeerInformation(v4);
  if ( *(_QWORD *)a1 )
    IpSecAleDestroyExtensibleContext(a1);
  if ( a2 )
    _InterlockedDecrement(&gAleASyncCount);
}
