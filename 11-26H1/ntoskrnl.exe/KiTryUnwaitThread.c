/*
 * XREFs of KiTryUnwaitThread
 * Callers:
 *     ExpCommitWakeFastResource
 *     ExpCommitWakeResourceShared
 *     ExpReleaseFastResourceExclusiveSlow
 *     ExReleaseFastMutexUnsafe
 *     FsRtlReleaseHeaderMutex
 *     IopReleaseFileObjectLock
 *     KeDeleteMutant
 *     KePulseEvent
 *     KeReleaseGuardedMutex
 *     KeReleaseMutantEx
 *     KeReleaseSemaphore
 *     KeReleaseSemaphoreEx
 *     KeRundownQueueCommon
 *     KeSetEvent
 *     KeSetEventBoostPriorityEx
 *     KeSetProcess
 *     KeSignalGate
 *     KeTerminateThread
 *     KeTimeOutQueueWaiters
 *     KeWakeWaitChain
 *     KiExpireTimer2
 *     KiResumeThread
 *     KiRundownMutants
 *     KiTimerWaitTest
 *     MiReleaseControlAreaWaiters
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiSignalThread
 *     KiWaitSatisfyMutant
 */

char __fastcall KiTryUnwaitThread(__int64 a1, __int64 a2, __int64 a3, __int64 *a4)
{
  __int64 v4; // rbx
  char v5; // bp
  unsigned int v6; // edi
  int *v12; // rcx

  v4 = *(_QWORD *)(a2 + 24);
  v5 = 0;
  v6 = 0;
  while ( _interlockedbittestandset64((volatile signed __int32 *)(v4 + 64), 0LL) )
  {
    do
    {
      if ( (++v6 & HvlLongSpinCountMask) == 0
        && (HvlEnlightenments & 0x40) != 0
        && KiCheckVpBackingLongSpinWaitHypercall() )
      {
        HvlNotifyLongSpinWait(v6);
      }
      else
      {
        _mm_pause();
      }
    }
    while ( *(_QWORD *)(v4 + 64) );
  }
  if ( *(_BYTE *)(v4 + 388) == 5 )
  {
    v5 = KiSignalThread(a1, v4, a3, a2);
    if ( v5 )
    {
      if ( a4 )
      {
        *a4 = v4;
        v12 = *(int **)(a2 + 32);
        if ( (*(_BYTE *)v12 & 0x7F) == 2 )
        {
          KiWaitSatisfyMutant(v12, v4, a1);
        }
      }
    }
  }
  *(_QWORD *)(v4 + 64) = 0LL;
  ++*(_BYTE *)(a2 + 17);
  return v5;
}
