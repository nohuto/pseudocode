/*
 * XREFs of PipProcessEnumeratedChildDevice
 * Callers:
 *     PipEnumerateCompleted
 * Callees:
 *     IoAddTriageDumpDataBlock
 *     ObfDereferenceObject
 *     PipAllocateDeviceNode
 *     PipSetDevNodeFlags
 *     PipSetDevNodeProblem
 *     PpDevNodeInsertIntoTree
 *     PpProfileCancelTransitioningDock
 */

void __fastcall PipProcessEnumeratedChildDevice(__int64 a1, PDEVICE_OBJECT a2, __int64 a3, SIZE_T a4)
{
  struct _DEVOBJ_EXTENSION *DeviceObjectExtension; // rsi
  __int64 v7; // rsi
  int v8; // edx
  int v9; // eax
  __int64 v10; // rsi
  int v11; // ebp
  __int64 v12; // r8
  SIZE_T v13; // r9
  struct _DRIVER_OBJECT *DriverObject; // rcx
  UNICODE_STRING *p_DriverName; // rcx
  __int64 v16; // r8
  SIZE_T v17; // r9
  struct _DEVOBJ_EXTENSION *v18; // rax
  _QWORD *DeviceNode; // rsi
  __int64 v20; // r8
  SIZE_T v21; // r9
  __int64 v22; // r8
  SIZE_T v23; // r9
  _WORD *v24; // rcx
  __int64 v25; // r8
  SIZE_T v26; // r9
  __int64 v27; // rax
  __int64 v28; // rcx
  __int64 v29; // r8
  SIZE_T v30; // r9
  __int64 v31; // [rsp+58h] [rbp+10h] BYREF

  DeviceObjectExtension = a2->DeviceObjectExtension;
  if ( (DeviceObjectExtension->ExtensionFlags & 2) != 0 )
  {
    IoAddTriageDumpDataBlock((__int64)a2, (PVOID)a2->Size, a3, a4);
    DriverObject = a2->DriverObject;
    if ( DriverObject )
    {
      IoAddTriageDumpDataBlock((__int64)DriverObject, (PVOID)(unsigned int)DriverObject->Size, v12, v13);
      p_DriverName = &a2->DriverObject->DriverName;
      if ( p_DriverName->Length )
      {
        IoAddTriageDumpDataBlock((__int64)p_DriverName, (PVOID)2, v12, v13);
        IoAddTriageDumpDataBlock(
          (__int64)a2->DriverObject->DriverName.Buffer,
          (PVOID)a2->DriverObject->DriverName.Length,
          v16,
          v17);
      }
    }
    v18 = a2->DeviceObjectExtension;
    DeviceNode = v18->DeviceNode;
    if ( DeviceNode )
    {
      IoAddTriageDumpDataBlock((__int64)v18->DeviceNode, (PVOID)0x388, v12, v13);
      if ( *((_WORD *)DeviceNode + 20) )
      {
        IoAddTriageDumpDataBlock((__int64)(DeviceNode + 5), (PVOID)2, v20, v21);
        IoAddTriageDumpDataBlock(DeviceNode[6], (PVOID)*((unsigned __int16 *)DeviceNode + 20), v22, v23);
      }
      v24 = (char *)a2->DeviceObjectExtension->DeviceNode + 56;
      if ( *v24 )
      {
        IoAddTriageDumpDataBlock((__int64)v24, (PVOID)2, v20, v21);
        IoAddTriageDumpDataBlock(
          *((_QWORD *)a2->DeviceObjectExtension->DeviceNode + 8),
          (PVOID)*((unsigned __int16 *)a2->DeviceObjectExtension->DeviceNode + 28),
          v25,
          v26);
      }
      v27 = *((_QWORD *)a2->DeviceObjectExtension->DeviceNode + 2);
      if ( v27 && *(_WORD *)(v27 + 56) )
      {
        IoAddTriageDumpDataBlock(v27 + 56, (PVOID)2, v20, v21);
        v28 = *((_QWORD *)a2->DeviceObjectExtension->DeviceNode + 2);
        IoAddTriageDumpDataBlock(*(_QWORD *)(v28 + 64), (PVOID)*(unsigned __int16 *)(v28 + 56), v29, v30);
      }
    }
    KeBugCheckEx(0xCAu, 4uLL, (ULONG_PTR)a2, 0LL, 0LL);
  }
  v7 = (__int64)DeviceObjectExtension->DeviceNode;
  v31 = v7;
  if ( v7 )
  {
    PipSetDevNodeFlags(v7, 0x10u);
    if ( *(_DWORD *)(v7 + 568) == 4 )
    {
      PpProfileCancelTransitioningDock(v7, v8);
    }
    goto LABEL_5;
  }
  v9 = PipAllocateDeviceNode(a2, (__int64)&v31);
  v10 = v31;
  v11 = v9;
  if ( !v31 )
  {
LABEL_5:
    ObfDereferenceObject(a2);
    return;
  }
  PipSetDevNodeFlags(v31, 0x10u);
  a2->Flags |= 0x1000u;
  PpDevNodeInsertIntoTree(a1, v10);
  if ( v11 == -1073740946 )
  {
    PipSetDevNodeProblem(v10, 49, -1073740946);
  }
}
