/*
 * XREFs of ??_L@YAXPEAX_KHP6AX0@Z2@Z @ 0x1800DDD3C
 * Callers:
 *     ??0CThrottleMonitor@Diagnostics@Microsoft@@QEAA@XZ @ 0x18002D018 (--0CThrottleMonitor@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0EventStoreThrottleData@CThrottleMonitor@Diagnostics@Microsoft@@QEAA@XZ @ 0x18002E740 (--0EventStoreThrottleData@CThrottleMonitor@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0CTriggerListener@Diagnostics@Microsoft@@QEAA@XZ @ 0x180039540 (--0CTriggerListener@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0CRingBufferEventStore@Diagnostics@Microsoft@@QEAA@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@KII@Z @ 0x18005ECF0 (--0CRingBufferEventStore@Diagnostics@Microsoft@@QEAA@AEBV-$basic_string@GU-$char_traits@G@std@@V.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A90 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ?__ArrayUnwind@@YAXPEAX_KHP6AX0@Z@Z @ 0x1800DD554 (-__ArrayUnwind@@YAXPEAX_KHP6AX0@Z@Z.c)
 */

void __fastcall `eh vector constructor iterator'(char *a1, __int64 a2, int a3, void (__fastcall *a4)(char *))
{
  int i; // ebx

  for ( i = 0; i < a3; ++i )
  {
    a4(a1);
    a1 += a2;
  }
}
