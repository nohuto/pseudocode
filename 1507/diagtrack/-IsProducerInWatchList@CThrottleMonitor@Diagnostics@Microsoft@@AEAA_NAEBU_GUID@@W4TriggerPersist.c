/*
 * XREFs of ?IsProducerInWatchList@CThrottleMonitor@Diagnostics@Microsoft@@AEAA_NAEBU_GUID@@W4TriggerPersistence@@@Z @ 0x18002D8E4
 * Callers:
 *     ?OnReceiveAtEventStore@CThrottleMonitor@Diagnostics@Microsoft@@QEAAXAEBVITrigger@23@@Z @ 0x18002DB28 (-OnReceiveAtEventStore@CThrottleMonitor@Diagnostics@Microsoft@@QEAAXAEBVITrigger@23@@Z.c)
 * Callees:
 *     memcmp_0 @ 0x1800DE066 (memcmp_0.c)
 */

bool __fastcall Microsoft::Diagnostics::CThrottleMonitor::IsProducerInWatchList(__int64 a1, const void *a2, char a3)
{
  __int64 *v4; // rbp
  __int64 *v5; // rdi
  __int64 *v6; // rbx

  v4 = *(__int64 **)(2616LL * a3 + a1 + 2632);
  v5 = v4;
  v6 = (__int64 *)v4[1];
  while ( !*((_BYTE *)v6 + 25) )
  {
    if ( memcmp_0(v6 + 4, a2, 0x10uLL) >= 0 )
    {
      v5 = v6;
      v6 = (__int64 *)*v6;
    }
    else
    {
      v6 = (__int64 *)v6[2];
    }
  }
  if ( v5 == v4 || memcmp_0(a2, v5 + 4, 0x10uLL) < 0 )
    v5 = v4;
  return v5 != v4;
}
