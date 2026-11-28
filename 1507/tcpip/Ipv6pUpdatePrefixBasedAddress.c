/*
 * XREFs of Ipv6pUpdatePrefixBasedAddress @ 0x1C017B740
 * Callers:
 *     IppNotifyRouteChangeAtPassive @ 0x1C008BC90 (IppNotifyRouteChangeAtPassive.c)
 *     Ipv6pEnumRoutesAndAddPrefixBasedAddresses @ 0x1C017A444 (Ipv6pEnumRoutesAndAddPrefixBasedAddresses.c)
 * Callees:
 *     Ipv6pUpdateAutoConfiguredAddressesUnderLock @ 0x1C0038AF4 (Ipv6pUpdateAutoConfiguredAddressesUnderLock.c)
 *     IppTicksToSeconds @ 0x1C0161AE8 (IppTicksToSeconds.c)
 */

char __fastcall Ipv6pUpdatePrefixBasedAddress(__int64 a1, __int64 a2)
{
  _BYTE *v3; // rdx
  __int64 v4; // rax
  __int64 v5; // r9
  unsigned int v6; // eax
  char *v7; // rdx
  unsigned __int8 v8; // r8
  unsigned int v9; // r10d
  __int64 v10; // r11

  v3 = (_BYTE *)(a2 + 4);
  if ( *v3 != 0xFE || (LOBYTE(v4) = v3[1] & 0xC0, (_BYTE)v4 != 0x80) )
  {
    LOBYTE(v4) = *(_BYTE *)(a1 + 28);
    if ( (v4 & 2) != 0 && !*(_QWORD *)(a1 + 136) && (v4 & 8) != 0 )
    {
      v4 = *(_QWORD *)(*(_QWORD *)(a1 + 48) + 40LL);
      if ( *(unsigned __int8 *)(a2 + 20) + *(unsigned __int8 *)(v4 + 11) == 128 )
      {
        IppTicksToSeconds(*(_DWORD *)(a1 + 104));
        v6 = IppTicksToSeconds(*(_DWORD *)(v5 + 100));
        LOBYTE(v4) = Ipv6pUpdateAutoConfiguredAddressesUnderLock(v10, v7, v8, v6, v9, 1, (void *)&in6addr_any);
      }
    }
  }
  return v4;
}
