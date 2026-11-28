/*
 * XREFs of IppRemainingLifetime @ 0x140099CC0
 * Callers:
 *     Ipv6pUpdateRDNSS @ 0x1400953EC (Ipv6pUpdateRDNSS.c)
 *     IppRefreshSitePrefixLifetimeHelper @ 0x140099C28 (IppRefreshSitePrefixLifetimeHelper.c)
 *     Ipv6GetAllRouterInformation @ 0x14009AD90 (Ipv6GetAllRouterInformation.c)
 *     Ipv6pTraceRaDnsEvent @ 0x1400CBBFC (Ipv6pTraceRaDnsEvent.c)
 *     Ipv6pResetAutoConfiguredDnsSettings @ 0x1400CBC58 (Ipv6pResetAutoConfiguredDnsSettings.c)
 *     Ipv6pTraceRaPref64Event @ 0x14014FD5C (Ipv6pTraceRaPref64Event.c)
 *     Ipv6pFindLeastLifetimeDNSSLEntryUnderLock @ 0x1401A67EC (Ipv6pFindLeastLifetimeDNSSLEntryUnderLock.c)
 *     Ipv6pFindLeastLifetimeRDNSSEntryUnderLock @ 0x1401A6860 (Ipv6pFindLeastLifetimeRDNSSEntryUnderLock.c)
 *     Ipv6pResetAutoConfiguredPref64Settings @ 0x1401A7164 (Ipv6pResetAutoConfiguredPref64Settings.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IppRemainingLifetime(int a1, int a2, unsigned int a3)
{
  __int64 result; // rax
  unsigned int v4; // ecx

  if ( a3 == -1 )
    return 0xFFFFFFFFLL;
  v4 = a1 - a2;
  result = a3 - v4;
  if ( v4 >= a3 )
    return 0LL;
  return result;
}
