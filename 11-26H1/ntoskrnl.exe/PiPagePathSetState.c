/*
 * XREFs of PiPagePathSetState
 * Callers:
 *     CmpVolumeContextCleanup
 *     CmpVolumeContextSendDeviceUsageNotification
 *     IoIsPagingFileUsable
 *     MiCreatePagingFile
 *     MiDeletePagefile
 *     PpPagePathAssign
 * Callees:
 *     IofCallDriver
 *     IoGetDeviceAttachmentBaseRefWithTag
 *     IoGetRelatedDeviceObject
 *     IoGetRelatedTargetDevice
 *     IoQueueThreadIrp
 *     KeWaitForSingleObject
 *     memset_0
 *     ObfDereferenceObject
 *     ObfDereferenceObjectWithTag
 *     PpDevNodeLockTree
 *     PpDevNodeUnlockTree
 *     PpIrpAllocateDeviceUsageNotification
 *     PsReferenceSiloContext
 */

__int64 __fastcall PiPagePathSetState(struct _FILE_OBJECT *Object, char a2)
{
  IRP *DeviceUsageNotification; // rax
  IRP *v5; // rbx
  NTSTATUS v7; // ebx
  _QWORD *DeviceAttachmentBaseRefWithTag; // rax
  void *v9; // r8
  __int64 v10; // rdx
  int v11; // eax
  PDEVICE_OBJECT DeviceObject; // [rsp+30h] [rbp-48h] BYREF
  int v13; // [rsp+38h] [rbp-40h]
  char v14; // [rsp+3Ch] [rbp-3Ch]
  struct _FILE_OBJECT *v15; // [rsp+40h] [rbp-38h]
  NTSTATUS v16; // [rsp+48h] [rbp-30h]
  _BYTE Objecta[32]; // [rsp+58h] [rbp-20h] BYREF
  PVOID v18; // [rsp+A0h] [rbp+28h] BYREF

  memset_0(&DeviceObject, 0, 0x40uLL);
  v18 = 0LL;
  PsReferenceSiloContext(Object);
  DeviceObject = IoGetRelatedDeviceObject(Object);
  v13 = 1;
  v14 = a2;
  v15 = Object;
  DeviceUsageNotification = PpIrpAllocateDeviceUsageNotification((__int64)&DeviceObject);
  v5 = DeviceUsageNotification;
  if ( DeviceUsageNotification )
  {
    IoQueueThreadIrp(DeviceUsageNotification);
    PpDevNodeLockTree(1);
    v7 = IofCallDriver(DeviceObject, v5);
    if ( v7 == STATUS_PENDING )
    {
      KeWaitForSingleObject(Objecta, Executive, 0, 0, 0LL);
      v7 = v16;
    }
    if ( v7 >= 0 && (int)IoGetRelatedTargetDevice(Object, &v18) >= 0 )
    {
      DeviceAttachmentBaseRefWithTag = IoGetDeviceAttachmentBaseRefWithTag(v18, 'dDoP');
      v9 = DeviceAttachmentBaseRefWithTag;
      if ( DeviceAttachmentBaseRefWithTag )
      {
        v10 = *(_QWORD *)(DeviceAttachmentBaseRefWithTag[39] + 40LL);
        if ( v10 )
        {
          v11 = *(_DWORD *)(v10 + 768);
          if ( a2 )
          {
            *(_DWORD *)(v10 + 768) = v11 + 1;
          }
          else
          {
            *(_DWORD *)(v10 + 768) = v11 - 1;
          }
        }
      }
      ObfDereferenceObjectWithTag(v9, 'dDoP');
      ObfDereferenceObject(v18);
    }
    PpDevNodeUnlockTree(1);
    return (unsigned int)v7;
  }
  else
  {
    ObfDereferenceObject(Object);
    return 3221225495LL;
  }
}
