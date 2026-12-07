/*
 * XREFs of PpmIdleStartCsVetoAccounting
 * Callers:
 *     PopCaptureSleepStudyStatistics
 * Callees:
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     PpmIdleCsVetoAccountingUpdateBlock
 */

void PpmIdleStartCsVetoAccounting()
{
  KIRQL v0; // al
  __int64 v1; // rdx
  unsigned int v2; // ebx
  KIRQL i; // di
  __int64 v4; // r9
  unsigned int j; // r8d
  __int64 v6; // rcx

  if ( PpmPlatformStates )
  {
    v0 = KeAcquireSpinLockRaiseToDpc(&PpmIdleVetoLock);
    v1 = PpmPlatformStates;
    v2 = 0;
    for ( i = v0; v2 < *(_DWORD *)PpmPlatformStates; ++v2 )
    {
      v4 = 448LL * v2;
      for ( j = 0; j < *(_DWORD *)(v4 + v1 + 108); *(_QWORD *)(*(_QWORD *)(v4 + v1 + 112) + (v6 << 6) + 56) = 0LL )
      {
        v6 = j++;
      }
      PpmIdleCsVetoAccountingUpdateBlock(v1 + 80 + v4, 4, 1);
      v1 = PpmPlatformStates;
    }
    KeReleaseSpinLock(&PpmIdleVetoLock, i);
  }
}
