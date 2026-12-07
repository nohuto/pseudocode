/*
 * XREFs of PsBoostThreadOutstandingIoQoS
 * Callers:
 *     ?KiAbpProcessEntry@AutoBoost@@YAXPEAU_KTHREAD@@PEAU_AB_THREAD_ENTRY@1@PEAU_AB_BOOST_CONTEXT@1@@Z
 *     ?KiAbpProcessThreadState@AutoBoost@@YAXPEAU_KTHREAD@@PEAU_AB_THREAD_STATE@1@PEAU_AB_BOOST_CONTEXT@1@@Z
 *     ?KiAbProcessThreadLocks@LegacyAutoBoost@@YAXPEAU_KTHREAD@@T_KI_AB_BOOST_STRATEGY@1@PEAU_SINGLE_LIST_ENTRY@@22@Z
 *     ExpApplyPriorityBoost
 *     ExpBoostIoAfterAcquire
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExAcquireRundownProtection_0
 *     ExReleaseRundownProtection_0
 */

void __fastcall PsBoostThreadOutstandingIoQoS(__int64 a1)
{
  __int64 v2; // rbx

  if ( *(_DWORD *)(a1 + 1512) )
  {
    v2 = IopIoRateExtensionHost;
    if ( IopIoRateExtensionHost )
    {
      if ( ExAcquireRundownProtection_0((PEX_RUNDOWN_REF)(IopIoRateExtensionHost + 88)) )
      {
        if ( *(_QWORD *)(v2 + 96) )
        {
          guard_dispatch_icall_no_overrides(a1);
          ExReleaseRundownProtection_0((PEX_RUNDOWN_REF)(IopIoRateExtensionHost + 88));
        }
      }
    }
  }
}
