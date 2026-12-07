/*
 * XREFs of IoReserveKsrPersistentMemoryEx
 * Callers:
 *     IoReserveKsrPersistentMemory
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     IoAddTriageDumpDataBlock
 *     memmove
 *     memset_0
 *     MmAllocatePagesForMdlEx
 *     MmFreePagesFromMdl
 *     MmMapLockedPagesSpecifyCache
 *     MmUnmapLockedPages
 *     PipGetDeviceObjectLocation
 *     PipGetDriverKsrGuid
 *     PipGetPersistentMemory
 */

NTSTATUS IoReserveKsrPersistentMemoryEx(
        PDRIVER_OBJECT DriverObject,
        PDEVICE_OBJECT PhysicalDeviceObject,
        PUNICODE_STRING PhysicalDeviceId,
        PUSHORT DataTag,
        ULONG DataVersion,
        SIZE_T Size,
        ULONG Flags,
        PVOID *DataHandle)
{
  struct _MDL *v8; // r15
  _DWORD *DeviceNode; // rax
  __int64 v11; // r8
  SIZE_T v12; // r9
  struct _DRIVER_OBJECT *v13; // rcx
  UNICODE_STRING *p_DriverName; // rcx
  __int64 v15; // r8
  SIZE_T v16; // r9
  struct _DEVOBJ_EXTENSION *DeviceObjectExtension; // rax
  _QWORD *v18; // rsi
  __int64 v19; // r8
  SIZE_T v20; // r9
  __int64 v21; // r8
  SIZE_T v22; // r9
  _WORD *v23; // rcx
  __int64 v24; // r8
  SIZE_T v25; // r9
  __int64 v26; // rax
  __int64 v27; // rcx
  __int64 v28; // r8
  SIZE_T v29; // r9
  PVOID v30; // r12
  NTSTATUS DriverKsrGuid; // ebx
  SIZE_T v32; // r9
  void *v33; // r13
  GUID *v34; // rsi
  _DWORD *v35; // r14
  unsigned int v36; // ecx
  ULONG v37; // eax
  int DeviceObjectLocation; // eax
  int v39; // r13d
  NTSTATUS PersistentMemory; // eax
  struct _MDL *PagesForMdl; // rax
  void *v42; // rdi
  PVOID v43; // rax
  _DWORD *Pool2; // rax
  GUID *v45; // rax
  void *v47; // rdx
  size_t v48; // r8
  PVOID v49; // rax
  ULONG_PTR BugCheckParameter4; // [rsp+20h] [rbp-A1h]
  ULONG v51; // [rsp+50h] [rbp-71h] BYREF
  unsigned int v52; // [rsp+54h] [rbp-6Dh] BYREF
  PVOID v53; // [rsp+58h] [rbp-69h]
  PVOID P; // [rsp+68h] [rbp-59h] BYREF
  void *Src; // [rsp+70h] [rbp-51h]
  size_t v56; // [rsp+78h] [rbp-49h]
  size_t v57; // [rsp+80h] [rbp-41h] BYREF
  const void **v58; // [rsp+88h] [rbp-39h]
  PUSHORT v59; // [rsp+90h] [rbp-31h]
  __int64 v60; // [rsp+98h] [rbp-29h] BYREF
  PVOID *v61; // [rsp+A0h] [rbp-21h]
  GUID v62; // [rsp+A8h] [rbp-19h] BYREF

  v8 = 0LL;
  v61 = DataHandle;
  v60 = 0LL;
  v57 = 0LL;
  v62 = 0LL;
  v52 = 0;
  v59 = DataTag;
  v58 = (const void **)PhysicalDeviceId;
  v56 = (size_t)DriverObject;
  if ( KeGetCurrentIrql() )
  {
    KeBugCheckEx(0x121u, 1uLL, KeGetCurrentIrql(), 0LL, 0LL);
  }
  if ( PhysicalDeviceObject )
  {
    DeviceNode = PhysicalDeviceObject->DeviceObjectExtension->DeviceNode;
    if ( !DeviceNode || (DeviceNode[99] & 0x20000) != 0 )
    {
      IoAddTriageDumpDataBlock(
        (__int64)PhysicalDeviceObject,
        (PVOID)PhysicalDeviceObject->Size,
        (__int64)PhysicalDeviceId,
        (SIZE_T)DataTag);
      v13 = PhysicalDeviceObject->DriverObject;
      if ( v13 )
      {
        IoAddTriageDumpDataBlock((__int64)v13, (PVOID)(unsigned int)v13->Size, v11, v12);
        p_DriverName = &PhysicalDeviceObject->DriverObject->DriverName;
        if ( p_DriverName->Length )
        {
          IoAddTriageDumpDataBlock((__int64)p_DriverName, (PVOID)2, v11, v12);
          IoAddTriageDumpDataBlock(
            (__int64)PhysicalDeviceObject->DriverObject->DriverName.Buffer,
            (PVOID)PhysicalDeviceObject->DriverObject->DriverName.Length,
            v15,
            v16);
        }
      }
      DeviceObjectExtension = PhysicalDeviceObject->DeviceObjectExtension;
      v18 = DeviceObjectExtension->DeviceNode;
      if ( v18 )
      {
        IoAddTriageDumpDataBlock((__int64)DeviceObjectExtension->DeviceNode, (PVOID)0x388, v11, v12);
        if ( *((_WORD *)v18 + 20) )
        {
          IoAddTriageDumpDataBlock((__int64)(v18 + 5), (PVOID)2, v19, v20);
          IoAddTriageDumpDataBlock(v18[6], (PVOID)*((unsigned __int16 *)v18 + 20), v21, v22);
        }
        v23 = (char *)PhysicalDeviceObject->DeviceObjectExtension->DeviceNode + 56;
        if ( *v23 )
        {
          IoAddTriageDumpDataBlock((__int64)v23, (PVOID)2, v19, v20);
          IoAddTriageDumpDataBlock(
            *((_QWORD *)PhysicalDeviceObject->DeviceObjectExtension->DeviceNode + 8),
            (PVOID)*((unsigned __int16 *)PhysicalDeviceObject->DeviceObjectExtension->DeviceNode + 28),
            v24,
            v25);
        }
        v26 = *((_QWORD *)PhysicalDeviceObject->DeviceObjectExtension->DeviceNode + 2);
        if ( v26 )
        {
          if ( *(_WORD *)(v26 + 56) )
          {
            IoAddTriageDumpDataBlock(v26 + 56, (PVOID)2, v19, v20);
            v27 = *((_QWORD *)PhysicalDeviceObject->DeviceObjectExtension->DeviceNode + 2);
            IoAddTriageDumpDataBlock(*(_QWORD *)(v27 + 64), (PVOID)*(unsigned __int16 *)(v27 + 56), v28, v29);
          }
        }
      }
      KeBugCheckEx(0xCAu, 2uLL, (ULONG_PTR)PhysicalDeviceObject, 0LL, 0LL);
    }
  }
  v30 = 0LL;
  P = 0LL;
  v51 = 0;
  if ( !PnpKsrEnabled )
  {
    return STATUS_NOT_SUPPORTED;
  }
  if ( Flags )
  {
    return STATUS_INVALID_PARAMETER_4;
  }
  DriverKsrGuid = PipGetDriverKsrGuid((__int64)DriverObject, &v62);
  if ( DriverKsrGuid < 0 )
  {
    return DriverKsrGuid;
  }
  v33 = 0LL;
  v34 = 0LL;
  v35 = 0LL;
  if ( !PhysicalDeviceObject )
  {
    Src = 0LL;
    v51 = 0;
LABEL_33:
    v39 = 1;
    v57 = 0LL;
    PersistentMemory = PipGetPersistentMemory(v56, (ULONG_PTR)PhysicalDeviceObject, v58, v59, 0LL, &v57, 0LL, 0LL, 1);
    DriverKsrGuid = 0;
    if ( PersistentMemory != STATUS_OBJECT_NAME_NOT_FOUND )
    {
      DriverKsrGuid = PersistentMemory;
    }
    if ( DriverKsrGuid < 0 )
    {
      goto LABEL_38;
    }
    v56 = (Size + 4103) & 0xFFFFFFFFFFFFF000uLL;
    PagesForMdl = MmAllocatePagesForMdlEx(0LL, (PHYSICAL_ADDRESS)-1LL, 0LL, v56, MmCached, 0x14u);
    v8 = PagesForMdl;
    if ( !PagesForMdl )
    {
      DriverKsrGuid = STATUS_INSUFFICIENT_RESOURCES;
LABEL_38:
      v33 = 0LL;
      goto LABEL_39;
    }
    v43 = MmMapLockedPagesSpecifyCache(PagesForMdl, 0, MmCached, 0LL, 0, 0x40000020u);
    v53 = v43;
    if ( !v43 )
    {
      DriverKsrGuid = STATUS_INSUFFICIENT_RESOURCES;
      v33 = 0LL;
      goto LABEL_39;
    }
    memset_0(v43, 0, v56);
    LODWORD(P) = 2 * v51 + 24;
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, (unsigned int)P, 'apnP');
    v35 = Pool2;
    if ( Pool2 )
    {
      *(_WORD *)Pool2 = 2;
      *((_QWORD *)Pool2 + 1) = Size;
      Pool2[5] = DataVersion;
      if ( v59 )
      {
        *((_WORD *)Pool2 + 8) = *v59;
      }
      v45 = (GUID *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x38uLL, 'apnP');
      v34 = v45;
      if ( v45 )
      {
        v45[1] = v62;
        if ( PhysicalDeviceObject )
        {
          v47 = Src;
          v48 = 2 * v51;
          v35[1] = 2 * v51;
          memmove(v35 + 6, v47, v48);
          v39 = 2;
        }
        v34->Data1 = v39;
        KsrMdlToMemoryRuns((__int64)v8, 0LL, 0LL, (__int64)&v52);
        v49 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 8LL * v52, 'apnP');
        v42 = v49;
        if ( v49 )
        {
          DriverKsrGuid = KsrMdlToMemoryRuns((__int64)v8, (__int64)v49, v52, (__int64)&v52);
          if ( DriverKsrGuid >= 0 )
          {
            LODWORD(BugCheckParameter4) = (_DWORD)P;
            DriverKsrGuid = KsrPersistMemoryWithMetadata(
                              (__int64)&v62,
                              (__int64)v42,
                              v52,
                              (__int64)v35,
                              BugCheckParameter4,
                              (__int64)&v60);
            if ( DriverKsrGuid >= 0 )
            {
              v33 = 0LL;
              *(_QWORD *)v34[2].Data4 = v53;
              *(_QWORD *)&v34[3].Data1 = v35;
              v35 = 0LL;
              *(_QWORD *)v34->Data4 = v8;
              v8 = 0LL;
              *(_QWORD *)&v34[2].Data1 = v60;
              *v61 = v34;
              v34 = 0LL;
              goto LABEL_49;
            }
          }
        }
        else
        {
          DriverKsrGuid = STATUS_INSUFFICIENT_RESOURCES;
        }
        goto LABEL_48;
      }
      DriverKsrGuid = STATUS_INSUFFICIENT_RESOURCES;
    }
    v42 = 0LL;
LABEL_48:
    v33 = v53;
    goto LABEL_49;
  }
  if ( v58 )
  {
    Src = (void *)v58[1];
    if ( !Src )
    {
      return STATUS_INVALID_PARAMETER;
    }
    v36 = *(unsigned __int16 *)v58;
    if ( !(_WORD)v36 )
    {
      return STATUS_INVALID_PARAMETER;
    }
    v37 = v36 >> 1;
    goto LABEL_28;
  }
  DeviceObjectLocation = PipGetDeviceObjectLocation((ULONG_PTR)PhysicalDeviceObject, &v51, &P, v32);
  v30 = P;
  DriverKsrGuid = DeviceObjectLocation;
  if ( DeviceObjectLocation >= 0 )
  {
    v37 = v51;
    Src = P;
LABEL_28:
    v51 = v37;
    goto LABEL_33;
  }
LABEL_39:
  v42 = 0LL;
LABEL_49:
  if ( v30 )
  {
    ExFreePoolWithTag(v30, 'apnP');
  }
  if ( v42 )
  {
    ExFreePoolWithTag(v42, 'apnP');
  }
  if ( v8 )
  {
    if ( v33 )
    {
      MmUnmapLockedPages(v33, v8);
    }
    MmFreePagesFromMdl(v8);
    ExFreePoolWithTag(v8, 'apnP');
  }
  if ( v35 )
  {
    ExFreePoolWithTag(v35, 'apnP');
  }
  if ( v34 )
  {
    ExFreePoolWithTag(v34, 'apnP');
  }
  return DriverKsrGuid;
}
