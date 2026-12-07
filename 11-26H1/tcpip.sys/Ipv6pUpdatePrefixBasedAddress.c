/*
 * XREFs of Ipv6pUpdatePrefixBasedAddress
 * Callers:
 *     IppNotifyRouteChangeAtPassive
 *     Ipv6pEnumRoutesAndAddPrefixBasedAddresses
 * Callees:
 *     IN6_IS_ADDR_LINKLOCAL
 *     IppTicksToSeconds
 *     Ipv6pUpdateAutoConfiguredAddressesUnderLock
 */

void __fastcall Ipv6pUpdatePrefixBasedAddress(__int64 a1, __int64 a2, char a3)
{
  __int64 v4; // rdx
  __int64 v5; // r9
  char v6; // al
  __int64 v7; // r9
  unsigned int v8; // eax
  __int64 v9; // rdx
  unsigned __int8 v10; // r8
  unsigned int v11; // r10d
  __int64 v12; // r11

  if ( !IN6_IS_ADDR_LINKLOCAL((const IN6_ADDR *)(a2 + 4)) )
  {
    v6 = *(_BYTE *)(v5 + 28);
    if ( (v6 & 2) != 0
      && !*(_QWORD *)(v5 + 160)
      && (v6 & 8) != 0
      && *(unsigned __int8 *)(v4 + 20) + *(unsigned __int8 *)(*(_QWORD *)(*(_QWORD *)(v5 + 56) + 48LL) + 3LL) == 128 )
    {
      IppTicksToSeconds(*(_DWORD *)(v5 + 116));
      v8 = IppTicksToSeconds(*(_DWORD *)(v7 + 112));
      Ipv6pUpdateAutoConfiguredAddressesUnderLock(v12, (IN6_ADDR *)(v9 + 4), v10, v8, v11, 1, (void *)&in6addr_any, a3);
    }
  }
}
