/*
 * XREFs of IppReconnectAddresses @ 0x14011B0B8
 * Callers:
 *     IppReconnectSubInterface @ 0x14011AED4 (IppReconnectSubInterface.c)
 * Callees:
 *     IppEnumerateAdaptiveTableEntry @ 0x14008A600 (IppEnumerateAdaptiveTableEntry.c)
 *     IppRefreshAddressLifetimes @ 0x140097380 (IppRefreshAddressLifetimes.c)
 *     IppRestartDad @ 0x1400981C4 (IppRestartDad.c)
 *     IppReconnectMulticastAddress @ 0x14011B1D8 (IppReconnectMulticastAddress.c)
 *     IppRestartLinkLocalAddressConfiguration @ 0x14011B288 (IppRestartLinkLocalAddressConfiguration.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

PVOID *__fastcall IppReconnectAddresses(__int64 a1)
{
  unsigned __int64 v2; // rsi
  PVOID *v3; // rax
  PVOID *v4; // rbx
  PVOID *result; // rax
  __int128 v6; // [rsp+20h] [rbp-48h] BYREF
  __int128 v7; // [rsp+30h] [rbp-38h]

  v2 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
  IppRestartLinkLocalAddressConfiguration(a1);
  v6 = 0LL;
  v7 = 0LL;
  while ( 1 )
  {
    v3 = IppEnumerateAdaptiveTableEntry((PVOID **)(a1 + 592), (ULONG *)&v6);
    v4 = v3;
    if ( !v3 )
      break;
    IppRefreshAddressLifetimes(v2, (_DWORD *)v3 - 18, 6);
    if ( *((_DWORD *)v4 + 8) )
    {
      if ( *((_DWORD *)v4 + 25) )
        IppRestartDad((__int64)(v4 - 9), 1);
    }
  }
  v6 = 0LL;
  v7 = 0LL;
  while ( 1 )
  {
    result = IppEnumerateAdaptiveTableEntry((PVOID **)(a1 + 664), (ULONG *)&v6);
    if ( !result )
      break;
    IppReconnectMulticastAddress(result - 9);
  }
  return result;
}
