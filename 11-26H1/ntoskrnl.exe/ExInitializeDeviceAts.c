/*
 * XREFs of ExInitializeDeviceAts
 * Callers:
 *     <none>
 * Callees:
 *     ?KiAbpSetEntryValue@AutoBoost@@YAXPECEEK@Z
 *     _guard_dispatch_icall_no_overrides
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     ExpPrepareNewAtsDevice
 *     IoQueryInterface
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     memset_0
 */

NTSTATUS ExInitializeDeviceAts(PDEVICE_OBJECT PhysicalDeviceObject, ULONG Flags)
{
  char v2; // r15
  NTSTATUS Interface; // r14d
  char v6; // si
  struct _KLOCK_ENTRIES *v7; // r9
  AutoBoost *v8; // rax
  volatile unsigned __int8 *v9; // rdx
  signed __int8 v10; // cf
  AutoBoost *v11; // rbx
  PVOID *v12; // rax
  struct _DEVICE_OBJECT *v13; // rdx
  PVOID *v14; // rcx
  _OWORD v15[3]; // [rsp+40h] [rbp-49h] BYREF
  USHORT v16; // [rsp+70h] [rbp-19h] BYREF
  __int64 v17; // [rsp+78h] [rbp-11h]
  PVOID *v18; // [rsp+F0h] [rbp+67h] BYREF

  v2 = Flags;
  memset(v15, 0, sizeof(v15));
  memset_0(&v16, 0, 0x50uLL);
  v18 = 0LL;
  if ( !PhysicalDeviceObject )
  {
    return STATUS_INVALID_PARAMETER;
  }
  Interface = IoQueryInterface(
                PhysicalDeviceObject,
                0,
                (ULONG_PTR)&GUID_IOMMU_BUS_INTERFACE,
                0x50u,
                1u,
                (struct _NAMED_PIPE_CREATE_PARAMETERS *)PhysicalDeviceObject,
                &v16);
  if ( Interface >= 0 )
  {
    v6 = 0;
    Interface = IoQueryInterface(
                  PhysicalDeviceObject,
                  0,
                  (ULONG_PTR)&GUID_PCI_ATS_INTERFACE,
                  0x30u,
                  1u,
                  (struct _NAMED_PIPE_CREATE_PARAMETERS *)PhysicalDeviceObject,
                  (USHORT *)v15);
    if ( Interface < 0 )
    {
LABEL_21:
      guard_dispatch_icall_no_overrides(v17);
      if ( v6 )
      {
        guard_dispatch_icall_no_overrides(*((__int64 *)&v15[0] + 1));
      }
      return Interface;
    }
    v8 = (AutoBoost *)KeAbPreAcquire((__int64)&ExpAtsSvmDeviceListLock, 0LL, 0LL, v7);
    v10 = _interlockedbittestandset64((volatile signed __int32 *)&ExpAtsSvmDeviceListLock, 0LL);
    v11 = v8;
    if ( v10 )
    {
      ExfAcquirePushLockExclusiveEx(&ExpAtsSvmDeviceListLock, v8, (struct _KTHREAD *)&ExpAtsSvmDeviceListLock);
    }
    if ( v11 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        LOBYTE(v9) = 2;
        AutoBoost::KiAbpSetEntryValue((AutoBoost *)((char *)v11 + 33), v9, 1);
      }
      else
      {
        *((_BYTE *)v11 + 10) = 1;
      }
    }
    v12 = (PVOID *)ExpAtsSvmDevices;
    if ( ExpAtsSvmDevices != &ExpAtsSvmDevices )
    {
      do
      {
        v13 = (struct _DEVICE_OBJECT *)v12[3];
        v14 = v12;
        v18 = v12;
        if ( v13 == PhysicalDeviceObject )
        {
          break;
        }
        v12 = (PVOID *)*v12;
      }
      while ( v12 != &ExpAtsSvmDevices );
      if ( v14 )
      {
        if ( v13 == PhysicalDeviceObject )
        {
          if ( *((_DWORD *)v14 + 9) )
          {
            KeBugCheckEx(0x1E9u, (ULONG_PTR)PhysicalDeviceObject, 0LL, 0LL, 0LL);
          }
          ++*((_DWORD *)v14 + 8);
          goto LABEL_18;
        }
        v18 = 0LL;
      }
    }
    Interface = ExpPrepareNewAtsDevice((__int64)PhysicalDeviceObject, v2, (__int64)&v16, (__int64)v15, (__int64)&v18);
LABEL_18:
    v6 = 1;
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&ExpAtsSvmDeviceListLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)&ExpAtsSvmDeviceListLock);
    }
    KeAbPostRelease((ULONG_PTR)&ExpAtsSvmDeviceListLock);
    goto LABEL_21;
  }
  return Interface;
}
