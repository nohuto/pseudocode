/*
 * XREFs of IopRemoveDevice
 * Callers:
 *     PnpCancelRemoveLockedDeviceNode
 *     PnpDisableDevice
 *     PnpQueryRemoveLockedDeviceNode
 *     PnpRemoveLockedDeviceNode
 *     PnpSurpriseRemoveLockedDeviceNode
 * Callees:
 *     IopDecDisableableDepends
 *     IopDecrementDeviceObjectHandleCount
 *     IopInvalidateVolumesForDevice
 *     IopSynchronousCall
 *     IopUncacheInterfaceInformation
 *     memset_0
 *     ObfDereferenceObject
 *     PipClearDevNodeFlags
 *     PipClearDevNodeUserFlags
 *     PiPnpRtlBeginOperation
 *     PiPnpRtlEndOperation
 *     PiSwProcessParentRemoveIrp
 *     PiSwStopDestroy
 *     PnpFindMountableDevice
 *     PnpLockMountableDevice
 *     PnpMarkDeviceForRemove
 *     PnpUnlockMountableDevice
 *     PoFxAbandonDevice
 */

__int64 __fastcall IopRemoveDevice(PDEVICE_OBJECT DeviceObject, int a2)
{
  PVOID DeviceNode; // rsi
  int v5; // ebp
  PDEVICE_OBJECT v6; // r14
  int v7; // r14d
  __int64 v9; // rcx
  __int64 v10; // rax
  unsigned __int64 v11; // rax
  PVOID v12; // rbp
  PVOID Object[2]; // [rsp+30h] [rbp-78h] BYREF
  _BYTE v14[80]; // [rsp+40h] [rbp-68h] BYREF
  PVOID P; // [rsp+B0h] [rbp+8h] BYREF

  *(_OWORD *)Object = 0LL;
  if ( DeviceObject )
  {
    DeviceNode = DeviceObject->DeviceObjectExtension->DeviceNode;
  }
  else
  {
    DeviceNode = 0LL;
  }
  P = 0LL;
  PiPnpRtlBeginOperation((__int64 **)&P);
  if ( a2 == 2 )
  {
    IopUncacheInterfaceInformation(DeviceObject, 1);
  }
  memset_0(v14, 0, 0x48uLL);
  v14[0] = 27;
  v14[1] = a2;
  if ( PnpFindMountableDevice((__int64)DeviceObject) )
  {
    v5 = 1;
    PnpLockMountableDevice(DeviceObject);
    v6 = (PDEVICE_OBJECT)PnpMarkDeviceForRemove((ULONG_PTR)DeviceObject, 1, (ULONG_PTR *)Object);
    PnpUnlockMountableDevice((__int64)DeviceObject);
  }
  else
  {
    v5 = 0;
    v6 = DeviceObject;
  }
  if ( a2 == 23 || a2 == 2 )
  {
    if ( (*((_DWORD *)DeviceNode + 100) & 8) != 0 )
    {
      PipClearDevNodeUserFlags((__int64)DeviceNode, 8);
      IopDecDisableableDepends((__int64)DeviceNode);
    }
    if ( a2 == 2 )
    {
      PiSwProcessParentRemoveIrp((__int64)DeviceObject);
      PiSwStopDestroy(v9, *((const WCHAR **)DeviceNode + 6), *((_QWORD *)DeviceNode + 4));
    }
  }
  v7 = IopSynchronousCall(v6, (__int64)v14, STATUS_NOT_SUPPORTED, 0LL, 0LL);
  if ( v5 )
  {
    PnpLockMountableDevice(DeviceObject);
    if ( (unsigned int)(a2 - 2) <= 1 )
    {
      PnpMarkDeviceForRemove((ULONG_PTR)DeviceObject, 0, (ULONG_PTR *)Object);
    }
    v12 = Object[1];
    if ( Object[1] )
    {
      IopDecrementDeviceObjectHandleCount((ULONG_PTR)Object[1]);
      ObfDereferenceObject(v12);
    }
    PnpUnlockMountableDevice((__int64)DeviceObject);
    if ( (a2 != 1 || v7 < 0) && a2 != 23 )
    {
LABEL_11:
      if ( a2 != 2 )
      {
        goto LABEL_12;
      }
      goto LABEL_19;
    }
    v7 = IopInvalidateVolumesForDevice(DeviceObject);
  }
  if ( a2 != 23 )
  {
    goto LABEL_11;
  }
LABEL_19:
  PoFxAbandonDevice((__int64)DeviceNode);
  *((_DWORD *)DeviceNode + 39) = 0;
  if ( a2 == 2 )
  {
    PipClearDevNodeFlags((__int64)DeviceNode, 4104);
    v10 = *((_QWORD *)DeviceNode + 81);
    if ( v10 )
    {
      if ( (v10 & 1) != 0 )
      {
        v11 = v10 & 0xFFFFFFFFFFFFFFFEuLL;
        *((_QWORD *)DeviceNode + 81) = v11;
        --*(_DWORD *)(v11 + 656);
      }
    }
  }
LABEL_12:
  if ( P )
  {
    PiPnpRtlEndOperation((char *)P);
  }
  return (unsigned int)v7;
}
