/*
 * XREFs of PopFxActivateComponentWorker
 * Callers:
 *     PopFxActivateComponent
 *     PopFxIdleWorkerTail
 * Callees:
 *     KeSetEvent
 *     memset_0
 *     PopFxActivateComponentDependencies
 *     PopFxBugCheck
 *     PopFxCompleteComponentActivation
 *     PopFxDeviceCriticalRegionEnter
 *     PopFxDeviceCriticalRegionLeave
 *     PopFxProcessWork
 *     PopPepProcessEvent
 *     PopPluginNotifyActive
 */

void __fastcall PopFxActivateComponentWorker(ULONG_PTR BugCheckParameter2, __int64 a2, char a3, void *a4)
{
  __int64 v8; // rcx
  char v9; // r8
  bool v10; // al
  __int64 v11; // rbp
  __int64 v12; // rsi
  char v13; // al
  __int64 v14; // [rsp+20h] [rbp-38h]

  PopFxDeviceCriticalRegionEnter(BugCheckParameter2);
  _InterlockedIncrement((volatile signed __int32 *)(v8 + 244));
  if ( *(_BYTE *)(v8 + 240) )
  {
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v8 + 244), 0xFFFFFFFF) == 1 )
    {
      KeSetEvent((PRKEVENT)(v8 + 248), 0, 0);
    }
    PopFxBugCheck(0x607uLL, BugCheckParameter2, 0xFFFFFFFFC0000056uLL, 0LL);
  }
  _InterlockedIncrement((volatile signed __int32 *)(v8 + 304));
  v10 = PopFxActivateComponentDependencies(a2, v9);
  if ( a3 )
  {
    PopFxCompleteComponentActivation(BugCheckParameter2, a2, 0);
  }
  else if ( v10 )
  {
    v11 = *(unsigned int *)(a2 + 16);
    if ( a4 )
    {
      memset_0(a4, 0, 0x40uLL);
    }
    v12 = *(_QWORD *)(BugCheckParameter2 + 56);
    if ( *(_BYTE *)(v12 + 124) )
    {
      PopPluginNotifyActive(*(_QWORD *)(v12 + 32), v11, 1);
    }
    v13 = PopPepProcessEvent(v12, v12 + 208 * v11 + 192, 6u, 2u, v14, (__int64)a4);
    if ( v13 )
    {
      if ( !a4 )
      {
        PopFxBugCheck(0x612uLL, 0LL, 0LL, 0LL);
      }
      if ( v13 == 1 )
      {
        PopFxProcessWork(0LL, (unsigned int *)a4);
      }
    }
  }
  PopFxDeviceCriticalRegionLeave(BugCheckParameter2);
}
