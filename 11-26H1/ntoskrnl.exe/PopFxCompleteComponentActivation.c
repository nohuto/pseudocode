/*
 * XREFs of PopFxCompleteComponentActivation
 * Callers:
 *     PopFxActivateComponentWorker
 *     PopFxIdleWorkerTail
 *     PopFxProcessWork
 * Callees:
 *     KeSetEvent
 *     PopFxActivateComponentDependents
 *     PopFxDeviceCriticalRegionEnter
 *     PopFxDeviceCriticalRegionLeave
 *     PopFxIdleComponent
 */

void __fastcall PopFxCompleteComponentActivation(ULONG_PTR BugCheckParameter2, __int64 a2, char a3)
{
  __int64 v6; // rdx

  PopFxDeviceCriticalRegionEnter(BugCheckParameter2);
  _InterlockedOr((volatile signed __int32 *)(v6 + 88), 0x80000000);
  KeSetEvent((PRKEVENT)(v6 + 104), 0, 0);
  if ( a3 )
  {
    PopFxActivateComponentDependents(a2);
  }
  PopFxIdleComponent(BugCheckParameter2, *(unsigned int *)(a2 + 16));
  _InterlockedDecrement((volatile signed __int32 *)(BugCheckParameter2 + 304));
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(BugCheckParameter2 + 244), 0xFFFFFFFF) == 1 )
  {
    KeSetEvent((PRKEVENT)(BugCheckParameter2 + 248), 0, 0);
  }
  PopFxDeviceCriticalRegionLeave(BugCheckParameter2);
}
