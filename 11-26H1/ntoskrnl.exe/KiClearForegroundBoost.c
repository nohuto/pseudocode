/*
 * XREFs of KiClearForegroundBoost
 * Callers:
 *     ?KiComputeNewPriorityNonStacking@@YAJPEAU_KTHREAD@@CE@Z
 *     ?KiComputeNewPriorityStacking@@YAJPEAU_KTHREAD@@CE@Z
 *     KeSetPriorityAndQuantumProcess
 *     KeYieldExecution
 *     KiDeferredReadySingleThread
 *     KiDirectSwitchThread
 *     KiQuantumEnd
 *     KiSetDisableBoostThread
 * Callees:
 *     <none>
 */

__int64 __fastcall KiClearForegroundBoost(__int64 a1)
{
  __int64 result; // rax

  if ( (*(_BYTE *)(a1 + 518) & 0xF) != 0 )
  {
    *(_DWORD *)(a1 + 872) = SharedUserData.TickCount.LowPart;
    result = 65520LL;
    *(_WORD *)(a1 + 518) &= 0xFFF0u;
  }
  return result;
}
