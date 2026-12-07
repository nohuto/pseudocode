/*
 * XREFs of DlrmQueueWorkItemAndSignalEvent
 * Callers:
 *     DlrmCheckAndScheduleScaleDown
 *     DlrmCheckAndScheduleScaleUp
 *     DlrmEffectivePowerModeCallback
 *     DlrmProcessReadWriteRequest
 *     StorPortAdapterActiveCondition
 *     StorPortAdapterIdleCondition
 *     StorProcessDripsCallbackForDlrm
 * Callees:
 *     <none>
 */

LONG __fastcall DlrmQueueWorkItemAndSignalEvent(__int64 a1, _LIST_ENTRY *a2)
{
  LONG result; // eax
  signed __int32 v4[10]; // [rsp+0h] [rbp-28h] BYREF

  if ( a1 )
  {
    if ( a2 )
    {
      ExInterlockedInsertTailList((PLIST_ENTRY)(a1 + 144), a2, (PKSPIN_LOCK)(a1 + 160));
      _InterlockedOr(v4, 0);
      return KeSetEvent((PRKEVENT)(a1 + 88), 0, 0);
    }
  }
  return result;
}
