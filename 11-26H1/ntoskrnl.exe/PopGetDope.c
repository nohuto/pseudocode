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

__int64 __fastcall PopGetDope(PDEVICE_OBJECT a1)
{
  struct _DEVOBJ_EXTENSION *DeviceObjectExtension; // rdi
  _QWORD *Pool2; // rax
  struct _DEVICE_OBJECT_POWER_EXTENSION *v4; // rbx
  KIRQL v5; // al

  DeviceObjectExtension = a1->DeviceObjectExtension;
  if ( !DeviceObjectExtension->Dope )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x68uLL, 'EPOD');
    v4 = (struct _DEVICE_OBJECT_POWER_EXTENSION *)Pool2;
    if ( Pool2 )
    {
      Pool2[3] = a1;
      *(_QWORD *)((char *)Pool2 + 52) = 0LL;
      Pool2[5] = Pool2 + 4;
      Pool2[4] = Pool2 + 4;
      v5 = KeAcquireSpinLockRaiseToDpc(&PopDopeGlobalLock);
      if ( !DeviceObjectExtension->Dope )
      {
        DeviceObjectExtension->Dope = v4;
        v4 = 0LL;
      }
      KeReleaseSpinLock(&PopDopeGlobalLock, v5);
      if ( v4 )
      {
        ExFreePoolWithTag(v4, 'EPOD');
      }
    }
  }
  return (__int64)DeviceObjectExtension->Dope;
}
