/*
 * XREFs of ?SmHighMemPriorityWatchdogTimerCallback@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAU_KTIMER2@@PEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     SmQueueExWorkItem
 */

void __fastcall SMKM_STORE_MGR<SM_TRAITS>::SmHighMemPriorityWatchdogTimerCallback(__int64 a1, __int64 a2)
{
  __int64 v3; // [rsp+38h] [rbp+10h] BYREF

  v3 = 0LL;
  if ( (int)guard_dispatch_icall_no_overrides(a2, &v3, 7LL) >= 0 )
  {
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 2104), a2 + 2080, 0LL) )
    {
      guard_dispatch_icall_no_overrides(a2, 0LL, 8LL);
    }
    else
    {
      SmQueueExWorkItem((__int64 *)(a2 + 2080), NormalWorkQueue, v3);
    }
  }
}
