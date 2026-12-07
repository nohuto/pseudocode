/*
 * XREFs of Ipv6pRemoveRDNSSEntryUnderLock
 * Callers:
 *     Ipv6pResetAutoConfiguredDnsSettings
 *     Ipv6pRouterDnsTimeout
 *     Ipv6pUninitializeRouterContext
 *     Ipv6pUpdateRDNSS
 * Callees:
 *     TtStopTimer
 */

void __fastcall Ipv6pRemoveRDNSSEntryUnderLock(__int64 a1, _QWORD *a2)
{
  _QWORD *v3; // rdx
  __int64 v4; // rax
  _QWORD *v5; // rcx

  --*(_BYTE *)(a1 + 320);
  v3 = a2 + 3;
  if ( (_QWORD *)*v3 != v3 )
  {
    TtStopTimer(*(_QWORD *)(a1 + 360), (__int64)v3);
  }
  v4 = *a2;
  if ( *(_QWORD **)(*a2 + 8LL) != a2 || (v5 = (_QWORD *)a2[1], (_QWORD *)*v5 != a2) )
  {
    __fastfail(3u);
  }
  *v5 = v4;
  *(_QWORD *)(v4 + 8) = v5;
  ExFreePoolWithTag(a2, 'orPI');
}
