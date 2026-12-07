/*
 * XREFs of IoGetDmaAdapter
 * Callers:
 *     DifIoGetDmaAdapterWrapper
 *     VfGetDmaAdapter
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     IoAddTriageDumpDataBlock
 *     IoGetDeviceProperty
 *     memmove
 *     memset_0
 *     PiGetDmaAdapterFromBusInterface
 */

struct _DMA_ADAPTER *__stdcall IoGetDmaAdapter(
        PDEVICE_OBJECT PhysicalDeviceObject,
        struct _DEVICE_DESCRIPTION *DeviceDescription,
        PULONG NumberOfMapRegisters)
{
  __int64 v6; // r8
  SIZE_T v7; // r9
  struct _DMA_ADAPTER *DmaAdapterFromBusInterface; // rsi
  _DWORD *DeviceNode; // rax
  size_t v10; // r8
  NTSTATUS DeviceProperty; // eax
  int v12; // edx
  __int64 v14; // r8
  SIZE_T v15; // r9
  struct _DRIVER_OBJECT *DriverObject; // rcx
  UNICODE_STRING *p_DriverName; // rcx
  __int64 v18; // r8
  SIZE_T v19; // r9
  struct _DEVOBJ_EXTENSION *DeviceObjectExtension; // rax
  _QWORD *v21; // rdi
  __int64 v22; // r8
  SIZE_T v23; // r9
  __int64 v24; // r8
  SIZE_T v25; // r9
  _WORD *v26; // rcx
  __int64 v27; // r8
  SIZE_T v28; // r9
  __int64 v29; // rax
  __int64 v30; // rcx
  __int64 v31; // r8
  SIZE_T v32; // r9
  ULONG ResultLength[4]; // [rsp+30h] [rbp-88h] BYREF
  _BYTE v34[20]; // [rsp+40h] [rbp-78h] BYREF
  int PropertyBuffer[11]; // [rsp+54h] [rbp-64h] BYREF

  memset_0(v34, 0, 0x40uLL);
  ResultLength[0] = 0;
  DmaAdapterFromBusInterface = 0LL;
  if ( PhysicalDeviceObject )
  {
    DeviceNode = PhysicalDeviceObject->DeviceObjectExtension->DeviceNode;
    if ( !DeviceNode || (DeviceNode[99] & 0x20000) != 0 )
    {
      IoAddTriageDumpDataBlock((__int64)PhysicalDeviceObject, (PVOID)PhysicalDeviceObject->Size, v6, v7);
      DriverObject = PhysicalDeviceObject->DriverObject;
      if ( DriverObject )
      {
        IoAddTriageDumpDataBlock((__int64)DriverObject, (PVOID)(unsigned int)DriverObject->Size, v14, v15);
        p_DriverName = &PhysicalDeviceObject->DriverObject->DriverName;
        if ( p_DriverName->Length )
        {
          IoAddTriageDumpDataBlock((__int64)p_DriverName, (PVOID)2, v14, v15);
          IoAddTriageDumpDataBlock(
            (__int64)PhysicalDeviceObject->DriverObject->DriverName.Buffer,
            (PVOID)PhysicalDeviceObject->DriverObject->DriverName.Length,
            v18,
            v19);
        }
      }
      DeviceObjectExtension = PhysicalDeviceObject->DeviceObjectExtension;
      v21 = DeviceObjectExtension->DeviceNode;
      if ( v21 )
      {
        IoAddTriageDumpDataBlock((__int64)DeviceObjectExtension->DeviceNode, (PVOID)0x388, v14, v15);
        if ( *((_WORD *)v21 + 20) )
        {
          IoAddTriageDumpDataBlock((__int64)(v21 + 5), (PVOID)2, v22, v23);
          IoAddTriageDumpDataBlock(v21[6], (PVOID)*((unsigned __int16 *)v21 + 20), v24, v25);
        }
        v26 = (char *)PhysicalDeviceObject->DeviceObjectExtension->DeviceNode + 56;
        if ( *v26 )
        {
          IoAddTriageDumpDataBlock((__int64)v26, (PVOID)2, v22, v23);
          IoAddTriageDumpDataBlock(
            *((_QWORD *)PhysicalDeviceObject->DeviceObjectExtension->DeviceNode + 8),
            (PVOID)*((unsigned __int16 *)PhysicalDeviceObject->DeviceObjectExtension->DeviceNode + 28),
            v27,
            v28);
        }
        v29 = *((_QWORD *)PhysicalDeviceObject->DeviceObjectExtension->DeviceNode + 2);
        if ( v29 && *(_WORD *)(v29 + 56) )
        {
          IoAddTriageDumpDataBlock(v29 + 56, (PVOID)2, v22, v23);
          v30 = *((_QWORD *)PhysicalDeviceObject->DeviceObjectExtension->DeviceNode + 2);
          IoAddTriageDumpDataBlock(*(_QWORD *)(v30 + 64), (PVOID)*(unsigned __int16 *)(v30 + 56), v31, v32);
        }
      }
      KeBugCheckEx(0xCAu, 2uLL, (ULONG_PTR)PhysicalDeviceObject, 0LL, 0LL);
    }
    guard_dispatch_icall_no_overrides((__int64)KeGetCurrentThread(), PhysicalDeviceObject);
    if ( ((DeviceDescription->InterfaceType + 1) & 0xFFFFFFEF) == 0 )
    {
      if ( DeviceDescription->Version >= 3 )
      {
        v10 = 0LL;
        if ( DeviceDescription->Version == 3 )
        {
          v10 = 64LL;
        }
      }
      else
      {
        v10 = 40LL;
      }
      memmove(v34, DeviceDescription, v10);
      DeviceProperty = IoGetDeviceProperty(
                         PhysicalDeviceObject,
                         DevicePropertyLegacyBusType,
                         4u,
                         PropertyBuffer,
                         ResultLength);
      v12 = PropertyBuffer[0];
      DeviceDescription = (struct _DEVICE_DESCRIPTION *)v34;
      if ( DeviceProperty < 0 )
      {
        v12 = 1;
      }
      PropertyBuffer[0] = v12;
    }
    DmaAdapterFromBusInterface = (struct _DMA_ADAPTER *)PiGetDmaAdapterFromBusInterface(
                                                          (ULONG_PTR)PhysicalDeviceObject,
                                                          (__int64)DeviceDescription,
                                                          (__int64)NumberOfMapRegisters);
    guard_dispatch_icall_no_overrides((__int64)KeGetCurrentThread(), 0LL);
  }
  return DmaAdapterFromBusInterface;
}
