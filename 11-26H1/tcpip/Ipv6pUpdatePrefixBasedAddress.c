/*
 * XREFs of Ipv6pUpdatePrefixBasedAddress @ 0x1401A7E00
 * Callers:
 *     IppNotifyRouteChangeAtPassive @ 0x14018BD50 (IppNotifyRouteChangeAtPassive.c)
 *     Ipv6pEnumRoutesAndAddPrefixBasedAddresses @ 0x1401A66C4 (Ipv6pEnumRoutesAndAddPrefixBasedAddresses.c)
 * Callees:
 *     Ipv6pUpdateAutoConfiguredAddressesUnderLock @ 0x14008A49C (Ipv6pUpdateAutoConfiguredAddressesUnderLock.c)
 *     IppTicksToSeconds @ 0x14009B0F0 (IppTicksToSeconds.c)
 *     IN6_IS_ADDR_LINKLOCAL @ 0x1400ED460 (IN6_IS_ADDR_LINKLOCAL.c)
 */

char __fastcall Ipv6pUpdatePrefixBasedAddress(__int64 a1, __int64 a2, int a3)
{
  __int64 v4; // rax
  __int64 v5; // rdx
  __int64 v6; // r9
  __int64 v7; // r9
  int v8; // eax
  __int64 v9; // rdx
  unsigned __int8 v10; // r8
  int v11; // r10d
  _BYTE *v12; // r11

  LOBYTE(v4) = IN6_IS_ADDR_LINKLOCAL((const IN6_ADDR *)(a2 + 4));
  if ( !(_BYTE)v4 )
  {
    LOBYTE(v4) = *(_BYTE *)(v6 + 28);
    if ( (v4 & 2) != 0 && !*(_QWORD *)(v6 + 160) && (v4 & 8) != 0 )
    {
      v4 = *(_QWORD *)(*(_QWORD *)(v6 + 56) + 48LL);
      if ( *(unsigned __int8 *)(v5 + 20) + *(unsigned __int8 *)(v4 + 3) == 128 )
      {
        IppTicksToSeconds(*(_DWORD *)(v6 + 116));
        v8 = IppTicksToSeconds(*(_DWORD *)(v7 + 112));
        LOBYTE(v4) = Ipv6pUpdateAutoConfiguredAddressesUnderLock(
                       v12,
                       (IN6_ADDR *)(v9 + 4),
                       v10,
                       v8,
                       v11,
                       1,
                       (void *)&in6addr_any,
                       a3);
      }
    }
  }
  return v4;
}
