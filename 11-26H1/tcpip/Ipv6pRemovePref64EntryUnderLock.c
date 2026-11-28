/*
 * XREFs of Ipv6pRemovePref64EntryUnderLock @ 0x14014FA20
 * Callers:
 *     Ipv6pRouterPref64Timeout @ 0x14014F27C (Ipv6pRouterPref64Timeout.c)
 *     Ipv6pUninitializeRouterContext @ 0x14014F520 (Ipv6pUninitializeRouterContext.c)
 *     Ipv6pUpdatePref64 @ 0x14014FAE0 (Ipv6pUpdatePref64.c)
 *     Ipv6pResetAutoConfiguredPref64Settings @ 0x1401A7164 (Ipv6pResetAutoConfiguredPref64Settings.c)
 * Callees:
 *     TtStopTimer @ 0x14001D53C (TtStopTimer.c)
 */

void __fastcall Ipv6pRemovePref64EntryUnderLock(__int64 a1, __int64 *a2)
{
  __int64 *v3; // rdx
  __int64 v4; // rax
  __int64 **v5; // rcx

  --*(_BYTE *)(a1 + 368);
  v3 = a2 + 3;
  if ( (__int64 *)*v3 != v3 )
    TtStopTimer(*(_QWORD *)(a1 + 392), v3);
  v4 = *a2;
  if ( *(__int64 **)(*a2 + 8) != a2 || (v5 = (__int64 **)a2[1], *v5 != a2) )
    __fastfail(3u);
  *v5 = (__int64 *)v4;
  *(_QWORD *)(v4 + 8) = v5;
  ExFreePoolWithTag(a2, 0x6F725049u);
}
