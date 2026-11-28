/*
 * XREFs of IppReconnectAddresses @ 0x1C008A73C
 * Callers:
 *     IppReconnectSubInterface @ 0x1C008B568 (IppReconnectSubInterface.c)
 * Callees:
 *     IppRefreshAddressLifetimes @ 0x1C0085730 (IppRefreshAddressLifetimes.c)
 *     IppRestartDad @ 0x1C00879E8 (IppRestartDad.c)
 *     IppEnumerateAdaptiveTableEntry @ 0x1C008AAF0 (IppEnumerateAdaptiveTableEntry.c)
 *     IppReconnectMulticastAddress @ 0x1C008AB5C (IppReconnectMulticastAddress.c)
 *     IppRestartLinkLocalAddressConfiguration @ 0x1C008B4F0 (IppRestartLinkLocalAddressConfiguration.c)
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     memset @ 0x1C00B4400 (memset.c)
 *     WPP_SF_Ds @ 0x1C0156E78 (WPP_SF_Ds.c)
 */

__int64 __fastcall IppReconnectAddresses(_DWORD *a1)
{
  __int64 v2; // rdx
  unsigned __int64 v3; // rsi
  __int64 v4; // rax
  __int64 v5; // rbx
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 result; // rax
  _BYTE v9[32]; // [rsp+30h] [rbp-38h] BYREF

  v2 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
  v3 = (v2 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v2) >> 1)) >> 8;
  if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
  {
    WPP_SF_Ds(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      22,
      (unsigned int)&WPP_6e13d73c971bcae7ca4e1942bf6439c0_Traceguids,
      a1[2],
      *(_QWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 120LL) + 8LL));
  }
  IppRestartLinkLocalAddressConfiguration(a1);
  memset(v9, 0, sizeof(v9));
  while ( 1 )
  {
    v4 = IppEnumerateAdaptiveTableEntry(a1 + 148, v9);
    if ( !v4 )
      break;
    v5 = v4 - 72;
    IppRefreshAddressLifetimes(v3, (_DWORD *)(v4 - 72));
    if ( *(_DWORD *)(v5 + 104) )
    {
      if ( *(_DWORD *)(v5 + 140) )
        IppRestartDad(v5, v6, v7);
    }
  }
  memset(v9, 0, sizeof(v9));
  while ( 1 )
  {
    result = IppEnumerateAdaptiveTableEntry(a1 + 166, v9);
    if ( !result )
      break;
    IppReconnectMulticastAddress(result - 72);
  }
  return result;
}
