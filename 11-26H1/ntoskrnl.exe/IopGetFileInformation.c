/*
 * XREFs of IopGetFileInformation
 * Callers:
 *     IopGetBasicInformationFile
 *     IopGetRelatedFileName
 *     IopGraftName
 *     IopQueryNameInternal
 * Callees:
 *     IofCallDriver
 *     IoGetRelatedDeviceObject
 *     IopAllocateIrpExReturn
 *     IopQueueThreadIrp
 *     KeInitializeEvent
 *     KeWaitForSingleObject
 *     ObfDereferenceObject
 *     PsReferenceSiloContext
 */

__int64 __fastcall IopGetFileInformation(struct _FILE_OBJECT *Object, int a2, int a3, struct _IRP *a4, _DWORD *a5)
{
  PDEVICE_OBJECT RelatedDeviceObject; // rsi
  _SLIST_ENTRY *Irp; // rax
  IRP *v11; // rbx
  _SLIST_ENTRY *v12; // rcx
  __int64 v13; // rax
  unsigned int v14; // edx
  __int128 v16; // [rsp+30h] [rbp-68h] BYREF
  _KEVENT Event; // [rsp+40h] [rbp-58h] BYREF

  memset(&Event, 0, sizeof(Event));
  v16 = 0LL;
  PsReferenceSiloContext(Object);
  KeInitializeEvent(&Event, SynchronizationEvent, 0);
  RelatedDeviceObject = IoGetRelatedDeviceObject(Object);
  Irp = IopAllocateIrpExReturn((__int64)RelatedDeviceObject, RelatedDeviceObject->StackSize, 0);
  v11 = (IRP *)Irp;
  if ( Irp )
  {
    Irp[12].Next = (_SLIST_ENTRY *)Object;
    v12 = Irp;
    *((_QWORD *)&Irp[9].Next + 1) = KeGetCurrentThread();
    Irp[5].Next = (_SLIST_ENTRY *)&Event;
    *((_QWORD *)&Irp[4].Next + 1) = &v16;
    v13 = *((_QWORD *)&Irp[11].Next + 1);
    v11->Flags = 4100;
    v11->RequestorMode = 0;
    v11->Overlay.AllocationSize.QuadPart = 0LL;
    *(_BYTE *)(v13 - 72) = 5;
    *(_QWORD *)(v13 - 24) = Object;
    v11->Flags |= 0x10u;
    v11->AssociatedIrp.MasterIrp = a4;
    *(_DWORD *)(v13 - 64) = a2;
    *(_DWORD *)(v13 - 56) = a3;
    IopQueueThreadIrp(v12);
    v14 = IofCallDriver(RelatedDeviceObject, v11);
    if ( v14 == 259 )
    {
      KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
      v14 = v16;
    }
    *a5 = DWORD2(v16);
    return v14;
  }
  else
  {
    ObfDereferenceObject(Object);
    return 3221225626LL;
  }
}
