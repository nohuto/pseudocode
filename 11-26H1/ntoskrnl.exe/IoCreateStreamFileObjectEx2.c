/*
 * XREFs of IoCreateStreamFileObjectEx2
 * Callers:
 *     IoCreateStreamFileObject
 *     IoCreateStreamFileObjectEx
 *     IoCreateStreamFileObjectLite
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     IopDecrementDeviceObjectRef
 *     IopGetSetSpecificExtension
 *     IopIncrementDeviceObjectRefCount
 *     IopIncrementVpbRefCount
 *     KeInitializeEvent
 *     memset_0
 *     ObCloseHandle
 *     ObCreateObjectEx
 *     ObfDereferenceObject
 *     ObInsertObjectEx
 *     RtlpInterlockedPushEntrySList
 *     RtlRaiseStatus
 */

NTSTATUS IoCreateStreamFileObjectEx2(
        PIO_CREATE_STREAM_FILE_OPTIONS CreateOptions,
        PFILE_OBJECT FileObject,
        PDEVICE_OBJECT DeviceObject,
        PFILE_OBJECT *StreamFileObject,
        PHANDLE FileHandle)
{
  PHANDLE v5; // r14
  USHORT Flags; // bx
  PDEVICE_OBJECT v8; // rsi
  __int16 v10; // bx
  SIZE_T v11; // r9
  NTSTATUS SetSpecificExtension; // r15d
  _QWORD *v13; // rax
  NTSTATUS result; // eax
  __int64 v15; // r8
  SIZE_T v16; // r9
  struct _KPRCB *CurrentPrcb; // rcx
  _GENERAL_LOOKASIDE *P; // r8
  _SLIST_ENTRY *v19; // rdx
  ULONG_PTR Vpb; // rcx
  PVOID v21; // rcx
  int v22; // [rsp+20h] [rbp-60h]
  _BYTE v23[48]; // [rsp+50h] [rbp-30h] BYREF
  PVOID Object; // [rsp+C0h] [rbp+40h] BYREF
  HANDLE Handle; // [rsp+D8h] [rbp+58h] BYREF

  v5 = FileHandle;
  Flags = CreateOptions->Flags;
  Object = 0LL;
  Handle = 0LL;
  *StreamFileObject = 0LL;
  v8 = DeviceObject;
  memset(v23, 0, 44);
  if ( v5 )
  {
    *v5 = 0LL;
  }
  if ( CreateOptions->Size == 16 )
  {
    v10 = Flags & 2;
    if ( v10 && v5 )
    {
      if ( (CreateOptions->Flags & 1) == 0 )
      {
        return STATUS_INVALID_PARAMETER;
      }
    }
    else
    {
      if ( FileObject )
      {
        v8 = FileObject->DeviceObject;
LABEL_8:
        IopIncrementDeviceObjectRefCount((ULONG_PTR)v8, 1, (__int64)DeviceObject, (SIZE_T)StreamFileObject);
        *(_DWORD *)v23 = 48;
        *(_QWORD *)&v23[8] = 0LL;
        *(_DWORD *)&v23[24] = 512;
        *(_QWORD *)&v23[16] = 0LL;
        *(_OWORD *)&v23[32] = 0LL;
        LOWORD(FileHandle) = 1;
        SetSpecificExtension = ObCreateObjectEx(0, IoFileObjectType, v23, 0, v22, 216, 216, 0, &Object, &FileHandle);
        if ( SetSpecificExtension < 0 )
        {
          IopDecrementDeviceObjectRef((ULONG_PTR)v8, 0, 0LL, v11);
          if ( (CreateOptions->Flags & 1) != 0 )
          {
            RtlRaiseStatus(SetSpecificExtension);
          }
          return SetSpecificExtension;
        }
        memset_0(Object, 0, 0xD8uLL);
        *(_WORD *)Object = 5;
        *((_WORD *)Object + 1) = 216;
        *((_QWORD *)Object + 1) = v8;
        *((_DWORD *)Object + 20) = 256;
        KeInitializeEvent((PRKEVENT)((char *)Object + 152), SynchronizationEvent, 0);
        *((_QWORD *)Object + 23) = 0LL;
        v13 = (char *)Object + 192;
        *((_QWORD *)Object + 25) = (char *)Object + 192;
        *v13 = v13;
        if ( v10 )
        {
          CurrentPrcb = KeGetCurrentPrcb();
          P = CurrentPrcb->PPLookasideList[4].P;
          v19 = (_SLIST_ENTRY *)*((_QWORD *)Object - 2);
          ++P->TotalFrees;
          if ( LOWORD(P->ListHead.Alignment) < P->Depth
            || (++P->FreeMisses,
                P = CurrentPrcb->PPLookasideList[4].L,
                ++P->TotalFrees,
                LOWORD(P->ListHead.Alignment) < P->Depth) )
          {
            RtlpInterlockedPushEntrySList(&P->ListHead, v19);
          }
          else
          {
            ++P->FreeMisses;
            guard_dispatch_icall_no_overrides((__int64)v19);
          }
          *((_QWORD *)Object - 2) = 0LL;
        }
        else
        {
          result = ObInsertObjectEx(Object, 0LL, 1, 1, 0, (__int64)&Object, (__int64 *)&Handle);
          SetSpecificExtension = result;
          if ( result < 0 )
          {
            if ( (CreateOptions->Flags & 1) != 0 )
            {
              RtlRaiseStatus(result);
            }
            return result;
          }
        }
        *((_DWORD *)Object + 20) |= 0x40000u;
        Vpb = (ULONG_PTR)v8->Vpb;
        if ( Vpb )
        {
          IopIncrementVpbRefCount(Vpb, 1, v15, v16);
        }
        if ( !v10 )
        {
          if ( v5 )
          {
            v21 = Object;
            *v5 = Handle;
            ObfDereferenceObject(v21);
          }
          else
          {
            ObCloseHandle(Handle, 0);
          }
        }
        if ( CreateOptions->TargetDeviceObject )
        {
          FileHandle = 0LL;
          SetSpecificExtension = IopGetSetSpecificExtension(
                                   (struct _FILE_OBJECT *)Object,
                                   1,
                                   0x20u,
                                   1,
                                   &FileHandle,
                                   0LL);
          if ( SetSpecificExtension < 0 )
          {
            if ( v5 )
            {
              ObCloseHandle(*v5, 0);
              *v5 = 0LL;
            }
            else
            {
              ObfDereferenceObject(Object);
            }
            if ( (CreateOptions->Flags & 1) != 0 )
            {
              RtlRaiseStatus(SetSpecificExtension);
            }
            return SetSpecificExtension;
          }
          *FileHandle = CreateOptions->TargetDeviceObject;
        }
        *StreamFileObject = (PFILE_OBJECT)Object;
        return SetSpecificExtension;
      }
      if ( DeviceObject )
      {
        goto LABEL_8;
      }
      if ( (CreateOptions->Flags & 1) == 0 )
      {
        return STATUS_INVALID_PARAMETER;
      }
    }
    RtlRaiseStatus(STATUS_INVALID_PARAMETER);
  }
  if ( (CreateOptions->Flags & 1) != 0 )
  {
    RtlRaiseStatus(STATUS_NOT_SUPPORTED);
  }
  return STATUS_NOT_SUPPORTED;
}
