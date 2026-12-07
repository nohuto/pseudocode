/*
 * XREFs of PpmIdleCsVetoAccountingResiliencyUpdate
 * Callers:
 *     <none>
 * Callees:
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     PpmIdleCsVetoAccountingUpdateBlock
 */

void __fastcall PpmIdleCsVetoAccountingResiliencyUpdate(char a1)
{
  KIRQL v2; // al
  __int64 v3; // r9
  unsigned int v4; // ebx
  KIRQL i; // di

  if ( PpmPlatformStates )
  {
    v2 = KeAcquireSpinLockRaiseToDpc(&PpmIdleVetoLock);
    v3 = PpmPlatformStates;
    v4 = 0;
    for ( i = v2; v4 < *(_DWORD *)PpmPlatformStates; ++v4 )
    {
      PpmIdleCsVetoAccountingUpdateBlock(448LL * v4 + v3 + 80, 2, a1);
      v3 = PpmPlatformStates;
    }
    KeReleaseSpinLock(&PpmIdleVetoLock, i);
  }
}
