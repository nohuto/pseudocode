/*
 * XREFs of Ipv6pRemoveDNSSLEntryUnderLock @ 0x14014F648
 * Callers:
 *     Ipv6pRouterDnsTimeout @ 0x14001D720 (Ipv6pRouterDnsTimeout.c)
 *     Ipv6pUpdateDNSSL @ 0x1400CB3B8 (Ipv6pUpdateDNSSL.c)
 *     Ipv6pResetAutoConfiguredDnsSettings @ 0x1400CBC58 (Ipv6pResetAutoConfiguredDnsSettings.c)
 *     Ipv6pUninitializeRouterContext @ 0x14014F520 (Ipv6pUninitializeRouterContext.c)
 * Callees:
 *     TtStopTimer @ 0x14001D53C (TtStopTimer.c)
 */

void __fastcall Ipv6pRemoveDNSSLEntryUnderLock(__int64 a1, __int64 *a2)
{
  __int64 *v3; // rdx
  __int64 v4; // rax
  __int64 **v5; // rcx

  --*(_BYTE *)(a1 + 321);
  v3 = a2 + 3;
  if ( (__int64 *)*v3 != v3 )
    TtStopTimer(*(_QWORD *)(a1 + 360), v3);
  v4 = *a2;
  if ( *(__int64 **)(*a2 + 8) != a2 || (v5 = (__int64 **)a2[1], *v5 != a2) )
    __fastfail(3u);
  *v5 = (__int64 *)v4;
  *(_QWORD *)(v4 + 8) = v5;
  ExFreePoolWithTag(a2, 0x6F725049u);
}
