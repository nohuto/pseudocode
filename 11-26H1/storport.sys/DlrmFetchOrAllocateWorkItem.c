/*
 * XREFs of DlrmFetchOrAllocateWorkItem
 * Callers:
 *     DlrmCheckAndScheduleScaleDown
 *     DlrmCheckAndScheduleScaleUp
 *     DlrmEffectivePowerModeCallback
 *     DlrmProcessReadWriteRequest
 *     StorPortAdapterActiveCondition
 *     StorPortAdapterIdleCondition
 *     StorProcessDripsCallbackForDlrm
 * Callees:
 *     RaidAllocatePool
 */

_DWORD *__fastcall DlrmFetchOrAllocateWorkItem(__int64 a1)
{
  __int64 v1; // rbx
  _DWORD *result; // rax

  if ( a1 )
  {
    v1 = *(_QWORD *)(a1 + 16);
    result = ExInterlockedRemoveHeadList((PLIST_ENTRY)(a1 + 120), (PKSPIN_LOCK)(a1 + 136));
    if ( result )
    {
LABEL_5:
      result[4] = 0;
      return result;
    }
    result = RaidAllocatePool(POOL_FLAG_NON_PAGED, 0x18uLL, 0x4D4C6152u, *(void **)(v1 + 8));
    if ( result )
    {
      *((_BYTE *)result + 20) |= 1u;
      goto LABEL_5;
    }
  }
  return 0LL;
}
