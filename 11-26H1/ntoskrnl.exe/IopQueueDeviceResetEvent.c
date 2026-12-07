/*
 * XREFs of IopQueueDeviceResetEvent
 * Callers:
 *     PiProcessDeviceResetAction
 * Callees:
 *     IoAddTriageDumpDataBlock
 *     IopMarkDeviceToBeReset
 *     PipSetDevNodeProblem
 *     PipSetDevNodeStateFlags
 *     PnpRequestDeviceRemoval
 */

__int64 __fastcall IopQueueDeviceResetEvent(
        struct _DEVICE_OBJECT *BugCheckParameter2,
        _BYTE *a2,
        __int64 a3,
        SIZE_T a4)
{
  __int64 DeviceNode; // rdi
  int v7; // eax
  __int64 result; // rax
  int v9; // ecx
  __int64 v10; // rdx
  __int64 v11; // r8
  SIZE_T v12; // r9
  __int64 v13; // r8
  SIZE_T v14; // r9
  __int64 DriverObject; // rcx
  UNICODE_STRING *p_DriverName; // rcx
  __int64 v17; // r8
  SIZE_T v18; // r9
  struct _DEVOBJ_EXTENSION *DeviceObjectExtension; // rax
  _QWORD *v20; // rdi
  __int64 v21; // r8
  SIZE_T v22; // r9
  __int64 v23; // r8
  SIZE_T v24; // r9
  _WORD *v25; // rcx
  __int64 v26; // r8
  SIZE_T v27; // r9
  __int64 v28; // rax
  __int64 v29; // rcx
  __int64 v30; // r8
  SIZE_T v31; // r9

  if ( !BugCheckParameter2 )
  {
    goto LABEL_26;
  }
  DeviceNode = (__int64)BugCheckParameter2->DeviceObjectExtension->DeviceNode;
  if ( !DeviceNode || (v7 = *(_DWORD *)(DeviceNode + 396), (v7 & 0x20000) != 0) )
  {
    IoAddTriageDumpDataBlock((__int64)BugCheckParameter2, (PVOID)BugCheckParameter2->Size, a3, a4);
    DriverObject = (__int64)BugCheckParameter2->DriverObject;
    if ( DriverObject )
    {
      IoAddTriageDumpDataBlock(DriverObject, (PVOID)(unsigned int)*(__int16 *)(DriverObject + 2), v13, v14);
      p_DriverName = &BugCheckParameter2->DriverObject->DriverName;
      if ( p_DriverName->Length )
      {
        IoAddTriageDumpDataBlock((__int64)p_DriverName, (PVOID)2, v13, v14);
        IoAddTriageDumpDataBlock(
          (__int64)BugCheckParameter2->DriverObject->DriverName.Buffer,
          (PVOID)BugCheckParameter2->DriverObject->DriverName.Length,
          v17,
          v18);
      }
    }
    DeviceObjectExtension = BugCheckParameter2->DeviceObjectExtension;
    v20 = DeviceObjectExtension->DeviceNode;
    if ( v20 )
    {
      IoAddTriageDumpDataBlock((__int64)DeviceObjectExtension->DeviceNode, (PVOID)0x388, v13, v14);
      if ( *((_WORD *)v20 + 20) )
      {
        IoAddTriageDumpDataBlock((__int64)(v20 + 5), (PVOID)2, v21, v22);
        IoAddTriageDumpDataBlock(v20[6], (PVOID)*((unsigned __int16 *)v20 + 20), v23, v24);
      }
      v25 = (char *)BugCheckParameter2->DeviceObjectExtension->DeviceNode + 56;
      if ( *v25 )
      {
        IoAddTriageDumpDataBlock((__int64)v25, (PVOID)2, v21, v22);
        IoAddTriageDumpDataBlock(
          *((_QWORD *)BugCheckParameter2->DeviceObjectExtension->DeviceNode + 8),
          (PVOID)*((unsigned __int16 *)BugCheckParameter2->DeviceObjectExtension->DeviceNode + 28),
          v26,
          v27);
      }
      v28 = *((_QWORD *)BugCheckParameter2->DeviceObjectExtension->DeviceNode + 2);
      if ( v28 && *(_WORD *)(v28 + 56) )
      {
        IoAddTriageDumpDataBlock(v28 + 56, (PVOID)2, v21, v22);
        v29 = *((_QWORD *)BugCheckParameter2->DeviceObjectExtension->DeviceNode + 2);
        IoAddTriageDumpDataBlock(*(_QWORD *)(v29 + 64), (PVOID)*(unsigned __int16 *)(v29 + 56), v30, v31);
      }
    }
LABEL_26:
    KeBugCheckEx(0xCAu, 2uLL, (ULONG_PTR)BugCheckParameter2, 0LL, 0LL);
  }
  *a2 = 0;
  if ( (v7 & 0x10) == 0 )
  {
    return 3221226166LL;
  }
  result = PipSetDevNodeStateFlags(BugCheckParameter2);
  if ( (int)result >= 0 && (_DWORD)result != 255 )
  {
    v9 = *(_DWORD *)(DeviceNode + 300);
    if ( (unsigned int)(v9 - 787) <= 1 )
    {
      PipSetDevNodeProblem(DeviceNode, 54, 0);
      return IopMarkDeviceToBeReset((ULONG_PTR)BugCheckParameter2, v10, v11, v12);
    }
    else if ( v9 == 785 )
    {
      return 259LL;
    }
    else
    {
      result = PnpRequestDeviceRemoval(DeviceNode, 0, 54, 0);
      if ( (int)result >= 0 )
      {
        *a2 = 1;
      }
    }
  }
  return result;
}
