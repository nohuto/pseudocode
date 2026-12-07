/*
 * XREFs of PopGetDope
 * Callers:
 *     PopAssociatePowerLimitRequest
 *     PopAssociateThermalRequest
 *     PopDeactiveThermalRequest
 *     PopFreePowerLimitRequest
 *     PopOrphanCoolingExtension
 *     PopOrphanPowerLimitExtension
 *     PoRegisterDeviceForIdleDetection
 *     PoVolumeDevice
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 */

__int64 __fastcall PopGetDope(__int64 a1)
{
  __int64 v1; // rdi
  _QWORD *Pool2; // rax
  void *v4; // rbx
  KIRQL v5; // al

  v1 = *(_QWORD *)(a1 + 312);
  if ( !*(_QWORD *)(v1 + 24) )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x68uLL, 'EPOD');
    v4 = Pool2;
    if ( Pool2 )
    {
      Pool2[3] = a1;
      *(_QWORD *)((char *)Pool2 + 52) = 0LL;
      Pool2[5] = Pool2 + 4;
      Pool2[4] = Pool2 + 4;
      v5 = KeAcquireSpinLockRaiseToDpc(&PopDopeGlobalLock);
      if ( !*(_QWORD *)(v1 + 24) )
      {
        *(_QWORD *)(v1 + 24) = v4;
        v4 = 0LL;
      }
      KeReleaseSpinLock(&PopDopeGlobalLock, v5);
      if ( v4 )
      {
        ExFreePoolWithTag(v4, 'EPOD');
      }
    }
  }
  return *(_QWORD *)(v1 + 24);
}
