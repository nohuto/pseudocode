/*
 * XREFs of CmpFileFlushAndPurge
 * Callers:
 *     CmpFlushHive
 *     HvExtendHivePrimaryFileValidDataLength
 *     HvValidateOrInvalidatePrimaryFileHeader
 *     HvWriteHivePrimaryFile
 *     HvWriteLogFile
 * Callees:
 *     CmpFileFlush
 *     IoAllocateIrp
 *     IofCallDriver
 *     IoFreeIrp
 *     IoGetRelatedDeviceObject
 *     KeInitializeEvent
 *     KeWaitForSingleObject
 *     ObfDereferenceObject
 *     ObReferenceObjectByHandle
 */

__int64 __fastcall CmpFileFlushAndPurge(__int64 a1, unsigned int a2)
{
  __int64 v2; // rdi
  void *v4; // rcx
  NTSTATUS v5; // eax
  struct _FILE_OBJECT *v6; // rsi
  unsigned int Status; // edi
  PDEVICE_OBJECT RelatedDeviceObject; // rdi
  PIRP Irp; // rax
  PIRP v10; // rbx
  struct _IO_STACK_LOCATION *CurrentStackLocation; // rax
  struct _IO_STACK_LOCATION *v12; // rax
  _KEVENT v14; // [rsp+30h] [rbp-28h] BYREF
  PVOID Object; // [rsp+60h] [rbp+8h] BYREF

  v2 = a2;
  memset(&v14, 0, sizeof(v14));
  KeInitializeEvent(&v14, SynchronizationEvent, 0);
  if ( (*(_DWORD *)(a1 + 160) & 0x20000) != 0 && !(_DWORD)v2 )
  {
    return (unsigned int)CmpFileFlush(a1, 0);
  }
  else
  {
    v4 = *(void **)(a1 + 8 * v2 + 1544);
    if ( v4 )
    {
      if ( BYTE1(NlsMbOemCodePageTag) )
      {
        return (unsigned int)-1073741823;
      }
      else
      {
        Object = 0LL;
        v5 = ObReferenceObjectByHandle(v4, 2u, *(POBJECT_TYPE *)CmIoFileObjectType, 0, &Object, 0LL);
        v6 = (struct _FILE_OBJECT *)Object;
        Status = v5;
        if ( v5 < 0 )
        {
          v10 = 0LL;
        }
        else
        {
          RelatedDeviceObject = IoGetRelatedDeviceObject((PFILE_OBJECT)Object);
          Irp = IoAllocateIrp(RelatedDeviceObject->StackSize, 0);
          v10 = Irp;
          if ( Irp )
          {
            Irp->Tail.Overlay.OriginalFileObject = v6;
            Irp->Tail.Overlay.Thread = KeGetCurrentThread();
            CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
            v10->Tail.Overlay.AuxiliaryBuffer = 0LL;
            *(_WORD *)&v10->RequestorMode = 0;
            v10->Overlay.AllocationSize.QuadPart = 0LL;
            v10->Cancel = 0;
            v10->CancelRoutine = 0LL;
            *(_WORD *)&CurrentStackLocation[-1].MajorFunction = 265;
            CurrentStackLocation[-1].FileObject = v6;
            CurrentStackLocation[-1].DeviceObject = RelatedDeviceObject;
            v12 = v10->Tail.Overlay.CurrentStackLocation;
            v12[-1].CompletionRoutine = (PIO_COMPLETION_ROUTINE)&CmpCompleteFlushAndPurgeIrp;
            v12[-1].Context = &v14;
            v12[-1].Control = -32;
            Status = IofCallDriver(RelatedDeviceObject, v10);
            if ( Status == 259 )
            {
              KeWaitForSingleObject(&v14, Executive, 0, 0, 0LL);
              Status = v10->IoStatus.Status;
            }
          }
          else
          {
            Status = -1073741670;
          }
        }
        if ( v6 )
        {
          ObfDereferenceObject(v6);
        }
        if ( v10 )
        {
          IoFreeIrp(v10);
        }
      }
    }
    else
    {
      return 0;
    }
  }
  return Status;
}
