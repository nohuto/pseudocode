/*
 * XREFs of RaidFreezeUnitQueue
 * Callers:
 *     RaidUnitTestDeviceQueue
 *     RaUnitAsyncError
 * Callees:
 *     RaUnitLockForwardIo
 *     RiDisableDeviceQueueFastPath
 */

void __fastcall RaidFreezeUnitQueue(__int64 a1)
{
  __int64 v2; // rcx

  v2 = a1 + 720;
  *(_BYTE *)(v2 + 36) = 1;
  RiDisableDeviceQueueFastPath((_EX_RUNDOWN_REF *)v2, 0);
  RaUnitLockForwardIo(a1, 3);
}
