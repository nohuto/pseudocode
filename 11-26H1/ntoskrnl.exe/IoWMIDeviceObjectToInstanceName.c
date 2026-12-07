/*
 * XREFs of IoWMIDeviceObjectToInstanceName
 * Callers:
 *     IoWMIHandleToInstanceName
 * Callees:
 *     ExAllocatePool2
 *     ExFreePool
 *     IoGetDeviceAttachmentBaseRef
 *     ObfDereferenceObject
 *     RtlStringCbPrintfW
 *     WmipGetGuidObjectInstanceInfo
 */

NTSTATUS __stdcall IoWMIDeviceObjectToInstanceName(
        PVOID DataBlockObject,
        PDEVICE_OBJECT DeviceObject,
        PUNICODE_STRING InstanceName)
{
  PDEVICE_OBJECT DeviceAttachmentBaseRef; // rbp
  NTSTATUS GuidObjectInstanceInfo; // ebx
  SIZE_T v7; // rdx
  wchar_t *Pool2; // rax
  __int64 v9; // rax
  __int128 v11; // [rsp+30h] [rbp-38h] BYREF
  int v12; // [rsp+88h] [rbp+20h] BYREF

  v12 = 0;
  v11 = 0LL;
  DeviceAttachmentBaseRef = IoGetDeviceAttachmentBaseRef(DeviceObject);
  GuidObjectInstanceInfo = WmipGetGuidObjectInstanceInfo(
                             (__int64)DataBlockObject,
                             (ULONG_PTR)DeviceAttachmentBaseRef,
                             (__int64)&v11,
                             (SIZE_T)&v12);
  if ( GuidObjectInstanceInfo >= 0 )
  {
    v7 = (unsigned __int16)(v11 + 32);
    InstanceName->MaximumLength = v7;
    Pool2 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, v7, 'IimW');
    InstanceName->Buffer = Pool2;
    if ( Pool2 )
    {
      RtlStringCbPrintfW(Pool2, InstanceName->MaximumLength, L"%ws_%d", *((_QWORD *)&v11 + 1), v12);
      v9 = -1LL;
      do
      {
        ++v9;
      }
      while ( InstanceName->Buffer[v9] );
      GuidObjectInstanceInfo = 0;
      InstanceName->Length = 2 * v9;
    }
    else
    {
      GuidObjectInstanceInfo = STATUS_INSUFFICIENT_RESOURCES;
    }
    if ( *((_QWORD *)&v11 + 1) )
    {
      ExFreePool(*((PVOID *)&v11 + 1));
    }
  }
  ObfDereferenceObject(DeviceAttachmentBaseRef);
  return GuidObjectInstanceInfo;
}
