/*
 * XREFs of VfGetDmaAdapter
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     IoGetDevicePropertyData
 *     IoGetDmaAdapter
 *     VF_ASSERT_IRQL
 *     VfIsPCIBus
 *     VfReleaseInactiveDmaAdapter
 *     ViHookDmaAdapter
 */

struct _DMA_ADAPTER *__fastcall VfGetDmaAdapter(
        PDEVICE_OBJECT PhysicalDeviceObject,
        struct _DEVICE_DESCRIPTION *DeviceDescription,
        PULONG NumberOfMapRegisters)
{
  int v6; // eax
  char v7; // bp
  _WORD *v8; // rax
  __int64 v9; // rsi
  __int64 v10; // rdi
  ULONG Type; // [rsp+40h] [rbp-48h] BYREF
  ULONG RequiredSize[17]; // [rsp+44h] [rbp-44h] BYREF
  __int64 retaddr; // [rsp+88h] [rbp+0h]
  int Data; // [rsp+A8h] [rbp+20h] BYREF

  Data = 0;
  RequiredSize[0] = 0;
  Type = 0;
  if ( !ViVerifyDma || (unsigned int)VfIsPCIBus(PhysicalDeviceObject) )
  {
    return IoGetDmaAdapter(PhysicalDeviceObject, DeviceDescription, NumberOfMapRegisters);
  }
  if ( (MmVerifierData & 0x20000) == 0 )
  {
    VF_ASSERT_IRQL(0);
  }
  if ( PhysicalDeviceObject )
  {
    VfReleaseInactiveDmaAdapter((struct _LIST_ENTRY *)PhysicalDeviceObject);
  }
  if ( ViDoubleBufferDma && *NumberOfMapRegisters > 0x20 )
  {
    *NumberOfMapRegisters = 32;
  }
  v6 = guard_dispatch_icall_no_overrides((__int64)KeGetCurrentThread());
  if ( v6 < 0 )
  {
    if ( v6 != -1073741275 )
    {
      return 0LL;
    }
    v7 = 1;
  }
  else
  {
    v7 = 0;
  }
  v8 = (_WORD *)guard_dispatch_icall_no_overrides(
                  (__int64)PhysicalDeviceObject,
                  DeviceDescription,
                  NumberOfMapRegisters);
  v9 = (__int64)v8;
  if ( !v8 )
  {
    return 0LL;
  }
  v10 = ViHookDmaAdapter(
          v8,
          (__int64)DeviceDescription,
          *NumberOfMapRegisters,
          (__int64)PhysicalDeviceObject,
          retaddr,
          v7);
  if ( !v10 )
  {
    guard_dispatch_icall_no_overrides(v9);
    return 0LL;
  }
  if ( PhysicalDeviceObject
    && IoGetDevicePropertyData(PhysicalDeviceObject, &DEVPKEY_Device_Capabilities, 0, 0, 4u, &Data, RequiredSize, &Type) >= 0
    && (Data & 0x400) != 0 )
  {
    *(_BYTE *)(v10 + 75) = 1;
  }
  return (struct _DMA_ADAPTER *)(v10 + 16);
}
