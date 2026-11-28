/*
 * XREFs of Ipv6pResetAutoConfiguredAddresses @ 0x1C008A644
 * Callers:
 *     Ipv6pHandleRouterAdvertisement @ 0x1C0036C38 (Ipv6pHandleRouterAdvertisement.c)
 *     Ipv6pRouterSolicitationTimeout @ 0x1C008AEC8 (Ipv6pRouterSolicitationTimeout.c)
 *     IppResetAutoConfiguredSettings @ 0x1C008DB98 (IppResetAutoConfiguredSettings.c)
 *     Ipv6pRemovePotentialRouter @ 0x1C017AC94 (Ipv6pRemovePotentialRouter.c)
 *     Ipv6pStartAdvertising @ 0x1C017B580 (Ipv6pStartAdvertising.c)
 *     Ipv6pStopAdvertising @ 0x1C017B630 (Ipv6pStopAdvertising.c)
 * Callees:
 *     IppHandleAddressLifetimeTimeout @ 0x1C0083C88 (IppHandleAddressLifetimeTimeout.c)
 *     IppRefreshAddressLifetimes @ 0x1C0085730 (IppRefreshAddressLifetimes.c)
 *     IppEnumerateAdaptiveTableEntry @ 0x1C008AAF0 (IppEnumerateAdaptiveTableEntry.c)
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     memset @ 0x1C00B4400 (memset.c)
 */

unsigned __int64 __fastcall Ipv6pResetAutoConfiguredAddresses(__int64 a1, unsigned int a2)
{
  unsigned __int64 result; // rax
  unsigned __int64 v5; // rdi
  _DWORD *v6; // rbx
  _BYTE v7[32]; // [rsp+20h] [rbp-48h] BYREF

  result = 0x624DD2F1A9FBE77LL * (MEMORY[0xFFFFF78000000008] / 0x2710uLL);
  v5 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
  if ( (*(_BYTE *)(a1 + 392) & 2) == 0 )
  {
    memset(v7, 0, sizeof(v7));
    while ( 1 )
    {
      result = IppEnumerateAdaptiveTableEntry(a1 + 592, v7);
      if ( !result )
        break;
      v6 = (_DWORD *)(result - 72);
      if ( (*(_DWORD *)(result - 72 + 60) & 0xF0) == 0x40 )
      {
        IppRefreshAddressLifetimes(v5, v6);
        if ( a2 < v6[35] )
          v6[35] = a2;
        if ( a2 < v6[36] )
          v6[36] = a2;
        IppHandleAddressLifetimeTimeout((__int64)v6, v5);
      }
    }
    *(_DWORD *)(a1 + 504) = 0;
  }
  return result;
}
