/*
 * XREFs of ?KiEnableGroupScheduling@@YAXXZ
 * Callers:
 *     KeInsertSchedulingGroup
 * Callees:
 *     KeAcquireInStackQueuedSpinLock
 *     KeReleaseInStackQueuedSpinLock
 *     KeUpdateGroupSchedulingConstants
 */

void KiEnableGroupScheduling(void)
{
  __int64 v0; // rdx
  unsigned int v1; // r8d
  __int64 v2; // rcx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock(&KiSchedulingGroupLock, &LockHandle);
  if ( !KiGroupSchedulingEnabled )
  {
    KiSchedulingGroupList.Blink = &KiSchedulingGroupList;
    KiSchedulingGroupList.Flink = &KiSchedulingGroupList;
    KeUpdateGroupSchedulingConstants(1);
    v0 = 0LL;
    v1 = KeNumberProcessors_0;
    for ( KiGenerationEndTick = SharedUserData.TickCountQuad + (unsigned int)KiGenerationTicks;
          (unsigned int)v0 < v1;
          *(_QWORD *)(v2 + 35992) = KiGenerationEndTick )
    {
      v2 = KiProcessorBlock[v0];
      v0 = (unsigned int)(v0 + 1);
      *(_QWORD *)(v2 + 35664) = v2 + 35656;
      *(_QWORD *)(v2 + 35656) = v2 + 35656;
      *(_QWORD *)(v2 + 35680) = v2 + 35672;
      *(_QWORD *)(v2 + 35672) = v2 + 35672;
      *(_DWORD *)(v2 + 216) = 464 * *(_DWORD *)(v2 + 36) + 128;
    }
    KiGroupSchedulingEnabled = 1;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
