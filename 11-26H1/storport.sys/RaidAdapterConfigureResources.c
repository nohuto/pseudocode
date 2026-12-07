/*
 * XREFs of RaidAdapterConfigureResources
 * Callers:
 *     RaidAdapterStartDevice
 * Callees:
 *     RaidDeleteResourceList
 *     RaidInitializeDeferredQueue
 *     RaidInitializeResourceList
 *     RaInitializeBus
 */

__int64 __fastcall RaidAdapterConfigureResources(__int64 a1, unsigned int *a2, unsigned int *a3)
{
  PVOID *v3; // rbx
  __int64 result; // rax
  __int64 v8; // r8

  v3 = (PVOID *)(a1 + 360);
  RaidDeleteResourceList(a1 + 360);
  result = RaidInitializeResourceList(v3, a2, a3);
  if ( (int)result >= 0 )
  {
    if ( (unsigned int)RaInitializeBus((bool *)(a1 + 792), *(_DEVICE_OBJECT **)(a1 + 24)) != -1073741637
      || (*(_BYTE *)(a1 + 104) & 8) != 0 )
    {
      if ( *(char *)(a1 + 110) >= 0 )
      {
        RaidInitializeDeferredQueue(a1 + 1072, *(void **)(a1 + 8), v8, 0x50u, (__int64)RaidAdapterDeferredRoutine);
      }
      KeInitializeDpc((PRKDPC)(a1 + 1584), (PKDEFERRED_ROUTINE)RaidpAdapterTimerDpcRoutine, *(PVOID *)(a1 + 8));
      KeInitializeDpc((PRKDPC)(a1 + 1712), RaidPauseTimerDpcRoutine, *(PVOID *)(a1 + 8));
      KeInitializeDpc((PRKDPC)(a1 + 1912), RaidCompletionDpcRoutine, *(PVOID *)(a1 + 8));
      KeInitializeDpc((PRKDPC)(a1 + 4264), RaidPauseTimerDpcRoutine, *(PVOID *)(a1 + 8));
      KeInitializeDpc((PRKDPC)(a1 + 1976), RaidAdapterBusChangeDpcRoutine, *(PVOID *)(a1 + 8));
      KeInitializeDpc((PRKDPC)(a1 + 1776), RaidAdapterRestartDpcRoutine, *(PVOID *)(a1 + 8));
      KeInitializeDpc((PRKDPC)(a1 + 5528), RaidQueueWaitCheckDpcRoutine, *(PVOID *)(a1 + 8));
      return 0LL;
    }
    else
    {
      return 3221225659LL;
    }
  }
  return result;
}
