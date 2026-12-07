/*
 * XREFs of FsRtlCopyWrite
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     CcCanIWrite
 *     CcCopyWrite
 *     CcCopyWriteWontFlush
 *     CcZeroData
 *     ExAcquireResourceExclusiveLite
 *     ExAcquireResourceSharedLite
 *     ExReleaseResourceLite
 *     FsRtlIsNtstatusExpected
 *     IoGetTopLevelIrp
 *     IoSetTopLevelIrp
 *     KeLeaveCriticalRegion
 */

BOOLEAN __stdcall FsRtlCopyWrite(
        PFILE_OBJECT FileObject,
        PLARGE_INTEGER FileOffset,
        ULONG Length,
        BOOLEAN Wait,
        ULONG LockKey,
        PVOID Buffer,
        PIO_STATUS_BLOCK IoStatus,
        PDEVICE_OBJECT DeviceObject)
{
  ULONG_PTR v8; // rbx
  LARGE_INTEGER *v9; // rdi
  BOOLEAN v11; // r15
  char v12; // si
  char *FsContext; // r13
  struct _KTHREAD *CurrentThread; // rax
  __int64 v15; // r9
  char v16; // dl
  signed __int64 v17; // rsi
  LARGE_INTEGER v18; // r14
  signed __int64 v19; // rbx
  LARGE_INTEGER v20; // rdi
  char v21; // cl
  signed __int64 v22; // r8
  BOOLEAN v23; // al
  ULONG *v24; // rdx
  PLARGE_INTEGER v26; // rdx
  _ERESOURCE *v27; // rcx
  _ERESOURCE *v28; // rcx
  BOOLEAN v29; // [rsp+50h] [rbp-98h]
  char v30; // [rsp+51h] [rbp-97h]
  LONGLONG v31; // [rsp+58h] [rbp-90h]
  PLARGE_INTEGER StartOffset; // [rsp+60h] [rbp-88h]
  LARGE_INTEGER FileOffseta; // [rsp+68h] [rbp-80h] BYREF
  signed __int64 v34; // [rsp+70h] [rbp-78h]
  signed __int64 *v35; // [rsp+78h] [rbp-70h]
  __int64 v36; // [rsp+80h] [rbp-68h]
  LONGLONG QuadPart; // [rsp+88h] [rbp-60h]
  char *v38; // [rsp+90h] [rbp-58h]
  ULONG *p_Flags; // [rsp+98h] [rbp-50h]
  __int128 v40[4]; // [rsp+A0h] [rbp-48h] BYREF
  char v42; // [rsp+F8h] [rbp+10h]

  v8 = Length;
  v9 = FileOffset;
  if ( FileOffset->QuadPart == -1 )
  {
    v12 = 1;
    v11 = 0;
  }
  else
  {
    v11 = 0;
    v12 = 0;
  }
  v30 = v12;
  if ( IoGetTopLevelIrp() )
  {
    return 0;
  }
  FsContext = (char *)FileObject->FsContext;
  v38 = FsContext;
  if ( !CcCanIWrite(FileObject, v8, Wait, 0) )
  {
    return 0;
  }
  p_Flags = &FileObject->Flags;
  if ( (FileObject->Flags & 0x10) != 0 || !CcCopyWriteWontFlush(FileObject, v9, v8) )
  {
    return 0;
  }
  IoStatus->Status = 0;
  v34 = v8;
  IoStatus->Information = v8;
  if ( !Length )
  {
    return 1;
  }
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  if ( v12 || (signed __int64)(v8 + v9->QuadPart) > *((_QWORD *)FsContext + 5) )
  {
    if ( !ExAcquireResourceExclusiveLite(*((PERESOURCE *)FsContext + 1), Wait) )
    {
      goto LABEL_54;
    }
    v16 = 0;
  }
  else
  {
    if ( !ExAcquireResourceSharedLite(*((PERESOURCE *)FsContext + 1), Wait) )
    {
      goto LABEL_54;
    }
    v16 = 1;
  }
  v29 = 1;
  v17 = 0LL;
  v36 = 0LL;
  v18.QuadPart = 0LL;
  QuadPart = 0LL;
  if ( v30 )
  {
    v9 = (LARGE_INTEGER *)(FsContext + 32);
  }
  v19 = v9->QuadPart + v8;
  HIDWORD(v31) = HIDWORD(v19);
  v20 = *v9;
  FileOffseta = v20;
  if ( !FileObject->PrivateCacheMap )
  {
    goto LABEL_53;
  }
  v21 = FsContext[5];
  if ( !v21 )
  {
    goto LABEL_53;
  }
  StartOffset = (PLARGE_INTEGER)(FsContext + 40);
  v22 = *((_QWORD *)FsContext + 5);
  if ( v20.QuadPart >= v22 + 0x2000 || 0x7FFFFFFFFFFFFFFFLL - v20.QuadPart < v34 || v19 > *((_QWORD *)FsContext + 3) )
  {
    goto LABEL_53;
  }
  if ( !v16 || v19 <= v22 )
  {
    goto LABEL_22;
  }
  ExReleaseResourceLite(*((PERESOURCE *)FsContext + 1));
  if ( !ExAcquireResourceExclusiveLite(*((PERESOURCE *)FsContext + 1), Wait) )
  {
LABEL_54:
    KeLeaveCriticalRegion();
    return 0;
  }
  if ( v30 )
  {
    v20 = *(LARGE_INTEGER *)(FsContext + 32);
    FileOffseta = v20;
    v19 = v20.QuadPart + v34;
    v31 = v20.QuadPart + v34;
  }
  if ( !FileObject->PrivateCacheMap || (v21 = FsContext[5]) == 0 || v19 > *((_QWORD *)FsContext + 3) )
  {
LABEL_53:
    ExReleaseResourceLite(*((PERESOURCE *)FsContext + 1));
    goto LABEL_54;
  }
LABEL_22:
  if ( v21 != 2 )
  {
    goto LABEL_23;
  }
  v40[0] = 0LL;
  v26 = FileOffset;
  if ( FileOffset->QuadPart == -1 )
  {
    v26 = (PLARGE_INTEGER)(FsContext + 32);
  }
  LOBYTE(v15) = Wait;
  if ( (unsigned __int8)guard_dispatch_icall_no_overrides(
                          (__int64)FileObject,
                          v26,
                          Length,
                          v15,
                          LockKey,
                          0,
                          v40,
                          DeviceObject) )
  {
LABEL_23:
    v42 = 0;
    v35 = (signed __int64 *)(FsContext + 32);
    if ( v19 > *((_QWORD *)FsContext + 4) )
    {
      v42 = 1;
      v17 = *((_QWORD *)FsContext + 4);
      v36 = v17;
      v18 = *StartOffset;
      QuadPart = StartOffset->QuadPart;
      if ( *((_DWORD *)FsContext + 9) == HIDWORD(v31) || !*((_QWORD *)FsContext + 2) )
      {
        *((_QWORD *)FsContext + 4) = v19;
      }
      else
      {
        ExAcquireResourceExclusiveLite(*((PERESOURCE *)FsContext + 2), 1u);
        *v35 = v19;
        ExReleaseResourceLite(*((PERESOURCE *)FsContext + 2));
      }
    }
    IoSetTopLevelIrp((PIRP)4);
    if ( v20.QuadPart > StartOffset->QuadPart )
    {
      v23 = CcZeroData(FileObject, StartOffset, &FileOffseta, Wait);
      v29 = v23;
    }
    else
    {
      v23 = 1;
    }
    if ( v23 )
    {
      v29 = CcCopyWrite(FileObject, &FileOffseta, Length, Wait, Buffer);
    }
    IoSetTopLevelIrp(0LL);
    if ( v29 )
    {
      if ( v19 > StartOffset->QuadPart )
      {
        if ( *((_DWORD *)FsContext + 11) == HIDWORD(v31) || (v28 = (_ERESOURCE *)*((_QWORD *)FsContext + 2)) == 0LL )
        {
          StartOffset->QuadPart = v19;
        }
        else
        {
          ExAcquireResourceExclusiveLite(v28, 1u);
          StartOffset->QuadPart = v19;
          ExReleaseResourceLite(*((PERESOURCE *)FsContext + 2));
        }
      }
      v24 = p_Flags;
      *p_Flags |= 0x1000u;
      if ( v42 )
      {
        *((_QWORD *)FileObject->SectionObjectPointer->SharedCacheMap + 1) = v19;
        *v24 |= 0x2000u;
      }
      FileObject->CurrentByteOffset.QuadPart = v20.QuadPart + v34;
    }
    else if ( v42 )
    {
      v27 = (_ERESOURCE *)*((_QWORD *)FsContext + 2);
      if ( v27 )
      {
        ExAcquireResourceExclusiveLite(v27, 1u);
        *v35 = v17;
        *StartOffset = v18;
        ExReleaseResourceLite(*((PERESOURCE *)FsContext + 2));
      }
      else
      {
        *v35 = v17;
        *StartOffset = v18;
      }
    }
    v11 = v29;
  }
  ExReleaseResourceLite(*((PERESOURCE *)FsContext + 1));
  KeLeaveCriticalRegion();
  return v11;
}
