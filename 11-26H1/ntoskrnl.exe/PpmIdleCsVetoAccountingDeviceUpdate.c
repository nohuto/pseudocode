/*
 * XREFs of PpmIdleCsVetoAccountingDeviceUpdate
 * Callers:
 *     PopFxPlatformStateAvailable
 * Callees:
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     PpmIdleCsVetoAccountingUpdateBlock
 */

void __fastcall PpmIdleCsVetoAccountingDeviceUpdate(unsigned int a1, char a2)
{
  __int64 v2; // rbx
  KIRQL v4; // di

  v2 = a1;
  v4 = KeAcquireSpinLockRaiseToDpc(&PpmIdleVetoLock);
  PpmIdleCsVetoAccountingUpdateBlock(448 * v2 + PpmPlatformStates + 80, 1, a2);
  KeReleaseSpinLock(&PpmIdleVetoLock, v4);
}
