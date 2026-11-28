/*
 * XREFs of Ipv6pResetAutoConfiguredAddresses @ 0x1400CC1A4
 * Callers:
 *     Ipv6pResetAutoConfiguredSettings @ 0x1400CC498 (Ipv6pResetAutoConfiguredSettings.c)
 * Callees:
 *     IppEnumerateAdaptiveTableEntry @ 0x14008A600 (IppEnumerateAdaptiveTableEntry.c)
 *     IppHandleAddressLifetimeTimeout @ 0x140097130 (IppHandleAddressLifetimeTimeout.c)
 *     IppRefreshAddressLifetimes @ 0x140097380 (IppRefreshAddressLifetimes.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

PVOID *__fastcall Ipv6pResetAutoConfiguredAddresses(__int64 a1, unsigned int a2, int a3)
{
  PVOID *result; // rax
  PVOID **v6; // r15
  unsigned __int64 v7; // rsi
  PVOID *v8; // rbx
  _OWORD v9[2]; // [rsp+20h] [rbp-68h] BYREF

  memset(v9, 0, 28);
  result = 0LL;
  if ( (*(_BYTE *)(a1 + 392) & 2) == 0 )
  {
    v6 = (PVOID **)(a1 + 592);
    memset(v9, 0, sizeof(v9));
    v7 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
    while ( 1 )
    {
      result = IppEnumerateAdaptiveTableEntry(v6, (ULONG *)v9);
      v8 = result;
      if ( !result )
        break;
      if ( (int)(*((_DWORD *)result - 3) << 24) >> 28 == 4 )
      {
        IppRefreshAddressLifetimes(v7, (_DWORD *)result - 18, a3);
        if ( TcpipPortTrackerMode != 2 && (TcpipPortTrackerMode != 1 || TcpipProductType != 194) )
        {
          if ( a2 < *((_DWORD *)v8 + 25) )
            *((_DWORD *)v8 + 25) = a2;
          if ( a2 < *((_DWORD *)v8 + 26) )
            *((_DWORD *)v8 + 26) = a2;
        }
        IppHandleAddressLifetimeTimeout((__int64)(v8 - 9), v7);
      }
    }
  }
  return result;
}
