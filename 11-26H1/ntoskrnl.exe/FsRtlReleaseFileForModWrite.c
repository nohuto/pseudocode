/*
 * XREFs of FsRtlReleaseFileForModWrite
 * Callers:
 *     MiGatherMappedPages
 *     MiWriteComplete
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     ExAllocatePool2
 *     ExReleaseResourceLite
 *     FsFilterCtrlFree
 *     FsFilterPerformCallbacks
 *     FsFilterPerformCompletionCallbacks
 *     IoGetBaseFileSystemDeviceObject
 *     IoGetDeviceAttachmentBaseRefWithTag
 *     IoGetRelatedDeviceObject
 *     KeWaitForSingleObject
 *     memset_0
 *     ObfDereferenceObjectWithTag
 */

void __fastcall FsRtlReleaseFileForModWrite(PFILE_OBJECT FileObject, PERESOURCE Resource)
{
  _ERESOURCE *v2; // r12
  char v4; // si
  PDEVICE_OBJECT RelatedDeviceObject; // rbx
  PVOID v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r15
  __int64 v9; // rdi
  char v10; // al
  int *v11; // r14
  unsigned __int16 StackSize; // cx
  int v13; // eax
  signed int v14; // ebx
  _QWORD *DeviceAttachmentBaseRefWithTag; // rax
  char v16; // r12
  __int64 v17; // rax
  PVOID Pool2; // rbx
  int v19; // eax
  _QWORD *v20; // rbx
  __int16 *v21; // rcx
  int v22; // [rsp+30h] [rbp-D0h] BYREF
  PVOID Object; // [rsp+38h] [rbp-C8h]
  PERESOURCE v24; // [rsp+40h] [rbp-C0h]
  int v25; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int8 v26; // [rsp+54h] [rbp-ACh]
  PVOID v27; // [rsp+58h] [rbp-A8h]
  struct _FILE_OBJECT *v28; // [rsp+60h] [rbp-A0h]
  __int128 v29; // [rsp+68h] [rbp-98h]
  __int128 v30; // [rsp+78h] [rbp-88h]
  __int64 v31; // [rsp+88h] [rbp-78h]
  int v32; // [rsp+90h] [rbp-70h]
  __int16 v33; // [rsp+98h] [rbp-68h]
  __int16 v34; // [rsp+9Ah] [rbp-66h]
  _BYTE *v35; // [rsp+A0h] [rbp-60h]
  _BYTE v36[488]; // [rsp+A8h] [rbp-58h] BYREF

  v2 = Resource;
  v24 = Resource;
  memset_0(&v25, 0, 0x238uLL);
  v4 = 0;
  v22 = 0;
  RelatedDeviceObject = IoGetRelatedDeviceObject(FileObject);
  Object = IoGetBaseFileSystemDeviceObject(FileObject);
  v6 = Object;
  v7 = *((_QWORD *)Object + 1);
  v8 = *(_QWORD *)(v7 + 80);
  v9 = *(_QWORD *)(*(_QWORD *)(v7 + 48) + 48LL);
  if ( v9 && *(_DWORD *)v9 >= 0x60u && *(_QWORD *)(v9 + 88)
    || (v10 = 0, v9) && *(_DWORD *)v9 >= 0x68u && *(_QWORD *)(v9 + 96) )
  {
    v10 = 1;
  }
  if ( RelatedDeviceObject == Object && !v10 )
  {
    v14 = 0;
    v11 = 0LL;
    goto LABEL_38;
  }
  v27 = RelatedDeviceObject;
  v32 = 0;
  v26 = -4;
  v25 = 64;
  v11 = &v25;
  v28 = FileObject;
  v29 = 0LL;
  v31 = 0LL;
  v30 = 0LL;
  StackSize = RelatedDeviceObject->StackSize;
  v33 = StackSize;
  v34 = 0;
  if ( (unsigned __int8)StackSize <= 0xFu )
  {
    v35 = v36;
    memset_0(v36, 0, 0x1E0uLL);
    v33 = 15;
    goto LABEL_10;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 32LL * StackSize, 'gmSF');
  if ( !Pool2 )
  {
    if ( v26 != 250 )
    {
      if ( v26 == 251 )
      {
        goto LABEL_54;
      }
      if ( v26 != 252 )
      {
        if ( v26 == 253 )
        {
          goto LABEL_54;
        }
        if ( v26 != 254 )
        {
          if ( v26 != 255 )
          {
            v20 = 0LL;
            v21 = 0LL;
LABEL_56:
            KeWaitForSingleObject(v21, Executive, 0, 0, 0LL);
            *v20 = KeGetCurrentThread();
            Pool2 = v20 + 1;
            memset_0(Pool2, 0, 0x3C8uLL);
            v19 = v32 | 2;
            goto LABEL_35;
          }
LABEL_54:
          v20 = AcquireOpsReservePool;
          v21 = &AcquireOpsEvent;
          goto LABEL_56;
        }
      }
    }
    v20 = (_QWORD *)ReleaseOpsReservePool;
    v21 = &ReleaseOpsEvent;
    goto LABEL_56;
  }
  v19 = v32;
LABEL_35:
  v35 = Pool2;
  v32 = v19 | 1;
LABEL_10:
  *(_QWORD *)&v29 = v2;
  v13 = FsFilterPerformCallbacks((__int64)&v25, 0, 1, &v22);
  v14 = v13;
  if ( v13 < 0 )
  {
    v4 = v22;
    goto LABEL_52;
  }
  if ( !v13 )
  {
    FileObject = v28;
    if ( (v32 & 4) != 0 )
    {
      DeviceAttachmentBaseRefWithTag = IoGetDeviceAttachmentBaseRefWithTag(v27, 'tlfD');
      v4 = v22;
      v6 = DeviceAttachmentBaseRefWithTag;
      Object = DeviceAttachmentBaseRefWithTag;
      v16 = 1;
      v17 = DeviceAttachmentBaseRefWithTag[1];
      v8 = *(_QWORD *)(v17 + 80);
      v9 = *(_QWORD *)(*(_QWORD *)(v17 + 48) + 48LL);
      goto LABEL_14;
    }
    v4 = v22;
    v6 = Object;
LABEL_38:
    v16 = 0;
LABEL_14:
    if ( !v9 || (*(_DWORD *)v9 < 0x60u || !*(_QWORD *)(v9 + 88)) && (*(_DWORD *)v9 < 0x68u || !*(_QWORD *)(v9 + 96)) )
    {
      if ( v8 && *(_DWORD *)v8 >= 0xD0u && *(_QWORD *)(v8 + 200) )
      {
        v14 = guard_dispatch_icall_no_overrides((__int64)FileObject, v24, v6);
      }
      else
      {
        v14 = -1073741808;
      }
      v4 |= 1u;
    }
    if ( v16 )
    {
      ObfDereferenceObjectWithTag(Object, 'tlfD');
    }
    if ( v14 >= 0 )
    {
LABEL_27:
      if ( !v11 )
      {
        return;
      }
      goto LABEL_28;
    }
    v2 = v24;
LABEL_52:
    if ( (v4 & 1) != 0 )
    {
      ExReleaseResourceLite(v2);
      v14 = 0;
    }
    goto LABEL_27;
  }
  if ( v13 == 294 )
  {
    v14 = 0;
  }
LABEL_28:
  if ( *((_WORD *)v11 + 37) )
  {
    FsFilterPerformCompletionCallbacks((__int64)&v25, v14);
  }
  FsFilterCtrlFree((__int64)&v25);
}
