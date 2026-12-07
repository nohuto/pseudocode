/*
 * XREFs of FsRtlAcquireFileForModWriteEx
 * Callers:
 *     MiGatherMappedPages
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     ExAcquireResourceExclusiveLite
 *     ExAcquireSharedWaitForExclusive
 *     ExAllocatePool2
 *     ExConvertExclusiveToSharedLite
 *     ExReleaseResourceLite
 *     FsFilterCtrlFree
 *     FsFilterPerformCallbacks
 *     IoGetBaseFileSystemDeviceObject
 *     IoGetDeviceAttachmentBaseRefWithTag
 *     IoGetRelatedDeviceObject
 *     memset_0
 *     ObfDereferenceObjectWithTag
 */

__int64 __fastcall FsRtlAcquireFileForModWriteEx(PFILE_OBJECT FileObject, __int64 a2, __int64 a3)
{
  PFILE_OBJECT v3; // r12
  char v4; // si
  PDEVICE_OBJECT RelatedDeviceObject; // rbx
  PDEVICE_OBJECT BaseFileSystemDeviceObject; // rax
  __int64 v7; // r9
  PDEVICE_OBJECT v8; // r13
  struct _DRIVER_OBJECT *DriverObject; // rcx
  PFAST_IO_DISPATCH FastIoDispatch; // r15
  PDRIVER_ADD_DEVICE AddDevice; // rdi
  char v12; // al
  unsigned __int16 StackSize; // dx
  int *v14; // r14
  int v15; // eax
  unsigned int v16; // ebx
  unsigned __int16 v18; // ax
  char v19; // cl
  unsigned int v20; // edi
  __int64 v21; // r8
  bool v22; // zf
  _BYTE *Pool2; // rax
  PVOID FsContext; // rdi
  char v25; // dl
  _QWORD *v26; // r15
  __int64 v27; // rcx
  char v28; // si
  _ERESOURCE *v29; // rbx
  BOOLEAN v30; // al
  char v31; // cl
  char v32; // r12
  __int64 v33; // rcx
  struct _DEVICE_OBJECT *DeviceAttachmentBaseRefWithTag; // rax
  struct _DRIVER_OBJECT *v35; // rax
  _ERESOURCE *v36; // rcx
  int v37; // [rsp+30h] [rbp-D0h] BYREF
  PFILE_OBJECT v38; // [rsp+38h] [rbp-C8h]
  __int128 v39; // [rsp+40h] [rbp-C0h]
  int v40; // [rsp+50h] [rbp-B0h] BYREF
  char v41; // [rsp+54h] [rbp-ACh]
  PVOID Object; // [rsp+58h] [rbp-A8h]
  struct _FILE_OBJECT *v43; // [rsp+60h] [rbp-A0h]
  __int128 v44; // [rsp+68h] [rbp-98h]
  __int128 v45; // [rsp+78h] [rbp-88h]
  __int64 v46; // [rsp+88h] [rbp-78h]
  int v47; // [rsp+90h] [rbp-70h]
  __int16 v48; // [rsp+98h] [rbp-68h]
  unsigned __int16 v49; // [rsp+9Ah] [rbp-66h]
  _BYTE *v50; // [rsp+A0h] [rbp-60h]
  _BYTE v51[488]; // [rsp+A8h] [rbp-58h] BYREF

  *((_QWORD *)&v39 + 1) = a3;
  v3 = FileObject;
  *(_QWORD *)&v39 = a2;
  v38 = FileObject;
  memset_0(&v40, 0, 0x238uLL);
  v4 = 0;
  v37 = 0;
  RelatedDeviceObject = IoGetRelatedDeviceObject(v3);
  BaseFileSystemDeviceObject = IoGetBaseFileSystemDeviceObject(v3);
  v7 = 0LL;
  v8 = BaseFileSystemDeviceObject;
  DriverObject = BaseFileSystemDeviceObject->DriverObject;
  FastIoDispatch = DriverObject->FastIoDispatch;
  AddDevice = DriverObject->DriverExtension[1].AddDevice;
  if ( AddDevice && *(_DWORD *)AddDevice >= 0x50u && *((_QWORD *)AddDevice + 9)
    || (v12 = 0, AddDevice) && *(_DWORD *)AddDevice >= 0x58u && *((_QWORD *)AddDevice + 10) )
  {
    v12 = 1;
  }
  if ( RelatedDeviceObject == v8 && !v12 )
  {
    v33 = (__int64)v38;
    v16 = 0;
    v14 = 0LL;
    goto LABEL_45;
  }
  Object = RelatedDeviceObject;
  v47 = 0;
  v40 = 64;
  v41 = -3;
  v43 = v3;
  v44 = 0LL;
  v46 = 0LL;
  v45 = 0LL;
  StackSize = RelatedDeviceObject->StackSize;
  v48 = StackSize;
  v49 = 0;
  if ( (unsigned __int8)StackSize <= 0xFu )
  {
    v50 = v51;
    memset_0(v51, 0, 0x1E0uLL);
    v48 = 15;
LABEL_10:
    v44 = v39;
    v14 = &v40;
    v15 = FsFilterPerformCallbacks((__int64)&v40, 1, 1, &v37);
    v7 = 0LL;
    v16 = v15;
    if ( v15 < 0 )
    {
      v4 = v37;
      goto LABEL_12;
    }
    if ( v15 )
    {
      if ( v15 == 294 )
      {
        v16 = 0;
      }
      goto LABEL_15;
    }
    v33 = (__int64)v43;
    v38 = v43;
    if ( (v47 & 4) != 0 )
    {
      DeviceAttachmentBaseRefWithTag = (struct _DEVICE_OBJECT *)IoGetDeviceAttachmentBaseRefWithTag(Object, 'tlfD');
      v4 = v37;
      v8 = DeviceAttachmentBaseRefWithTag;
      v33 = (__int64)v38;
      v32 = 1;
      v7 = 0LL;
      v35 = DeviceAttachmentBaseRefWithTag->DriverObject;
      FastIoDispatch = v35->FastIoDispatch;
      AddDevice = v35->DriverExtension[1].AddDevice;
LABEL_46:
      if ( !AddDevice
        || (*(_DWORD *)AddDevice < 0x50u || !*((_QWORD *)AddDevice + 9))
        && (*(_DWORD *)AddDevice < 0x58u || !*((_QWORD *)AddDevice + 10)) )
      {
        if ( FastIoDispatch && FastIoDispatch->SizeOfFastIoDispatch >= 0x80 && FastIoDispatch->AcquireForModWrite )
        {
          v16 = guard_dispatch_icall_no_overrides(v33, v39, v8);
          v7 = 0LL;
        }
        else
        {
          v16 = -1073741808;
        }
        v4 |= 1u;
      }
      if ( v32 )
      {
        ObfDereferenceObjectWithTag(v8, 'tlfD');
        v7 = 0LL;
      }
      v3 = v38;
LABEL_12:
      if ( v16 != -1073741808 || (v4 & 1) == 0 )
      {
        goto LABEL_13;
      }
      FsContext = v3->FsContext;
      if ( !*((_QWORD *)FsContext + 1) )
      {
        **((_QWORD **)&v39 + 1) = 0LL;
        goto LABEL_43;
      }
      v25 = *((_BYTE *)FsContext + 4);
      v26 = (_QWORD *)v39;
      if ( (v25 & 8) == 0
        && ((v27 = *((_QWORD *)FsContext + 5), *(_QWORD *)v39 <= v27) || v27 == *((_QWORD *)FsContext + 4)) )
      {
        if ( (v25 & 0x10) == 0 )
        {
          v29 = (_ERESOURCE *)*((_QWORD *)FsContext + 2);
          if ( v29 )
          {
            v28 = 0;
LABEL_33:
            if ( !v28 )
            {
              v30 = ExAcquireSharedWaitForExclusive(v29, 0);
              goto LABEL_35;
            }
            while ( 1 )
            {
              v30 = ExAcquireResourceExclusiveLite(v29, 0);
LABEL_35:
              v7 = 0LL;
              if ( !v30 )
              {
                goto LABEL_36;
              }
              v31 = *((_BYTE *)FsContext + 4);
              if ( (v31 & 8) != 0 || *v26 > *((_QWORD *)FsContext + 5) )
              {
                if ( v28 )
                {
                  goto LABEL_77;
                }
              }
              else
              {
                if ( (v31 & 0x10) == 0 )
                {
                  v36 = (_ERESOURCE *)*((_QWORD *)FsContext + 2);
                  if ( !v36 || v29 == v36 )
                  {
                    if ( v28 )
                    {
LABEL_85:
                      ExConvertExclusiveToSharedLite(v29);
                      v7 = 0LL;
                    }
                  }
                  else
                  {
                    v29 = 0LL;
                    if ( ExAcquireSharedWaitForExclusive(v36, 0) )
                    {
                      v29 = (_ERESOURCE *)*((_QWORD *)FsContext + 2);
                    }
                    ExReleaseResourceLite(*((PERESOURCE *)FsContext + 1));
                    v7 = 0LL;
                    if ( !v29 )
                    {
LABEL_36:
                      v16 = -1073741608;
                      goto LABEL_13;
                    }
                  }
LABEL_77:
                  **((_QWORD **)&v39 + 1) = v29;
LABEL_43:
                  v16 = 0;
LABEL_13:
                  if ( !v14 )
                  {
                    return v16;
                  }
LABEL_15:
                  if ( *((_WORD *)v14 + 37) )
                  {
                    v18 = v49;
                    if ( v49 )
                    {
                      v19 = v41;
                      v20 = v16;
                      do
                      {
                        v21 = 32LL * v18;
                        if ( v19 == -7 )
                        {
                          HIDWORD(v45) = v20;
                        }
                        Object = *(PVOID *)&v50[v21 - 32];
                        v43 = *(struct _FILE_OBJECT **)&v50[v21 - 24];
                        guard_dispatch_icall_no_overrides((__int64)&v40, v20, *(_QWORD *)&v50[v21 - 16], v7);
                        v19 = v41;
                        if ( v41 == -7 )
                        {
                          v20 = HIDWORD(v45);
                        }
                        v22 = v49 == 1;
                        v18 = --v49;
                      }
                      while ( !v22 );
                    }
                  }
                  FsFilterCtrlFree((__int64)&v40);
                  return v16;
                }
                if ( v28 )
                {
                  goto LABEL_85;
                }
                if ( v29 == *((_ERESOURCE **)FsContext + 1) )
                {
                  goto LABEL_77;
                }
              }
              ExReleaseResourceLite(v29);
              v29 = (_ERESOURCE *)*((_QWORD *)FsContext + 1);
              v28 = 1;
            }
          }
        }
        v28 = 0;
      }
      else
      {
        v28 = 1;
      }
      v29 = (_ERESOURCE *)*((_QWORD *)FsContext + 1);
      goto LABEL_33;
    }
    v4 = v37;
LABEL_45:
    v32 = 0;
    goto LABEL_46;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 32LL * StackSize, 'gmSF');
  if ( Pool2 )
  {
    v47 |= 1u;
    v50 = Pool2;
    goto LABEL_10;
  }
  return 3221225626LL;
}
