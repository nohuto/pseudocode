/*
 * XREFs of FsRtlPrepareMdlWriteDev
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     CcCanIWrite
 *     CcPrepareMdlWrite
 *     CcZeroData
 *     ExAcquireResourceExclusiveLite
 *     ExAcquireResourceSharedLite
 *     ExReleaseResourceLite
 *     FsRtlIsNtstatusExpected
 *     IoGetTopLevelIrp
 *     IoSetTopLevelIrp
 *     KeLeaveCriticalRegion
 */

BOOLEAN __stdcall FsRtlPrepareMdlWriteDev(
        PFILE_OBJECT FileObject,
        PLARGE_INTEGER FileOffset,
        ULONG Length,
        ULONG LockKey,
        PMDL *MdlChain,
        PIO_STATUS_BLOCK IoStatus,
        PDEVICE_OBJECT DeviceObject)
{
  bool v10; // di
  LONGLONG v12; // rsi
  LONGLONG QuadPart; // r14
  char *FsContext; // r15
  struct _KTHREAD *CurrentThread; // rax
  __int64 v16; // r9
  char v17; // r8
  PLARGE_INTEGER v18; // rdi
  LONGLONG v19; // rbx
  LARGE_INTEGER v20; // rdi
  char v21; // cl
  ULONG v22; // r10d
  LARGE_INTEGER *v23; // r12
  BOOLEAN v24; // di
  _ERESOURCE *v25; // rcx
  ULONG *v26; // rdx
  _ERESOURCE *v27; // rcx
  int v28; // [rsp+5Ch] [rbp-7Ch]
  LARGE_INTEGER EndOffset; // [rsp+60h] [rbp-78h] BYREF
  LONGLONG *v30; // [rsp+68h] [rbp-70h]
  LONGLONG v31; // [rsp+70h] [rbp-68h]
  LONGLONG v32; // [rsp+78h] [rbp-60h]
  char *v33; // [rsp+80h] [rbp-58h]
  char *v34; // [rsp+88h] [rbp-50h]
  ULONG *p_Flags; // [rsp+90h] [rbp-48h]
  bool v36; // [rsp+E8h] [rbp+10h]
  char v37; // [rsp+E8h] [rbp+10h]

  v10 = FileOffset->QuadPart == -1;
  v36 = v10;
  if ( IoGetTopLevelIrp() )
  {
    return 0;
  }
  if ( !CcCanIWrite(FileObject, Length, 1u, 0) )
  {
    return 0;
  }
  p_Flags = &FileObject->Flags;
  if ( (FileObject->Flags & 0x10) != 0 )
  {
    return 0;
  }
  IoStatus->Status = 0;
  if ( !Length )
  {
    return 1;
  }
  v12 = 0LL;
  v31 = 0LL;
  QuadPart = 0LL;
  v32 = 0LL;
  FsContext = (char *)FileObject->FsContext;
  v34 = FsContext;
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  if ( v10 || Length + FileOffset->QuadPart > *((_QWORD *)FsContext + 5) )
  {
    ExAcquireResourceExclusiveLite(*((PERESOURCE *)FsContext + 1), 1u);
    v17 = 0;
  }
  else
  {
    ExAcquireResourceSharedLite(*((PERESOURCE *)FsContext + 1), 1u);
    v17 = 1;
  }
  if ( v10 )
  {
    v18 = (PLARGE_INTEGER)(FsContext + 32);
    v19 = *((_QWORD *)FsContext + 4) + Length;
  }
  else
  {
    v19 = FileOffset->QuadPart + Length;
    v18 = FileOffset;
  }
  v28 = HIDWORD(v19);
  v20 = *v18;
  EndOffset = v20;
  if ( !FileObject->PrivateCacheMap )
  {
    goto LABEL_51;
  }
  v21 = FsContext[5];
  if ( !v21 )
  {
    goto LABEL_51;
  }
  v22 = Length;
  if ( 0x7FFFFFFFFFFFFFFFLL - v20.QuadPart < Length || v19 > *((_QWORD *)FsContext + 3) )
  {
    goto LABEL_51;
  }
  if ( v17 && v19 > *((_QWORD *)FsContext + 5) )
  {
    ExReleaseResourceLite(*((PERESOURCE *)FsContext + 1));
    ExAcquireResourceExclusiveLite(*((PERESOURCE *)FsContext + 1), 1u);
    if ( v36 )
    {
      v20 = *(LARGE_INTEGER *)(FsContext + 32);
      EndOffset = v20;
      v22 = Length;
      v19 = v20.QuadPart + Length;
      v28 = HIDWORD(v19);
    }
    else
    {
      v22 = Length;
    }
    if ( !FileObject->PrivateCacheMap )
    {
      goto LABEL_51;
    }
    v21 = FsContext[5];
    if ( !v21 || v19 > *((_QWORD *)FsContext + 3) )
    {
      goto LABEL_51;
    }
  }
  if ( v21 == 2 )
  {
    LOBYTE(v16) = 1;
    if ( !(unsigned __int8)guard_dispatch_icall_no_overrides(
                             (__int64)FileObject,
                             FileOffset,
                             v22,
                             v16,
                             LockKey,
                             0,
                             IoStatus,
                             DeviceObject) )
    {
LABEL_51:
      ExReleaseResourceLite(*((PERESOURCE *)FsContext + 1));
      KeLeaveCriticalRegion();
      return 0;
    }
  }
  v23 = (LARGE_INTEGER *)(FsContext + 40);
  v33 = FsContext + 40;
  v30 = (LONGLONG *)(FsContext + 32);
  if ( v19 <= *((_QWORD *)FsContext + 4) )
  {
    v37 = 0;
  }
  else
  {
    v37 = 1;
    v12 = *((_QWORD *)FsContext + 4);
    v31 = v12;
    QuadPart = v23->QuadPart;
    v32 = v23->QuadPart;
    if ( *((_DWORD *)FsContext + 9) == v28 || !*((_QWORD *)FsContext + 2) )
    {
      *((_QWORD *)FsContext + 4) = v19;
    }
    else
    {
      ExAcquireResourceExclusiveLite(*((PERESOURCE *)FsContext + 2), 1u);
      *v30 = v19;
      ExReleaseResourceLite(*((PERESOURCE *)FsContext + 2));
    }
  }
  IoSetTopLevelIrp((PIRP)4);
  if ( v20.QuadPart <= v23->QuadPart )
  {
    v24 = 1;
  }
  else
  {
    v24 = CcZeroData(FileObject, (PLARGE_INTEGER)FsContext + 5, &EndOffset, 1u);
  }
  if ( v24 )
  {
    CcPrepareMdlWrite(FileObject, &EndOffset, Length, MdlChain, IoStatus);
  }
  IoSetTopLevelIrp(0LL);
  if ( v24 )
  {
    if ( v19 > v23->QuadPart )
    {
      if ( *((_DWORD *)FsContext + 11) == v28 || (v25 = (_ERESOURCE *)*((_QWORD *)FsContext + 2)) == 0LL )
      {
        v23->QuadPart = v19;
      }
      else
      {
        ExAcquireResourceExclusiveLite(v25, 1u);
        v23->QuadPart = v19;
        ExReleaseResourceLite(*((PERESOURCE *)FsContext + 2));
      }
    }
    v26 = p_Flags;
    *p_Flags |= 0x1000u;
    if ( v37 )
    {
      *((_QWORD *)FileObject->SectionObjectPointer->SharedCacheMap + 1) = v19;
      *v26 |= 0x2000u;
    }
  }
  else if ( v37 )
  {
    v27 = (_ERESOURCE *)*((_QWORD *)FsContext + 2);
    if ( v27 )
    {
      ExAcquireResourceExclusiveLite(v27, 1u);
      *v30 = v12;
      v23->QuadPart = QuadPart;
      ExReleaseResourceLite(*((PERESOURCE *)FsContext + 2));
    }
    else
    {
      *v30 = v12;
      v23->QuadPart = QuadPart;
    }
  }
  ExReleaseResourceLite(*((PERESOURCE *)FsContext + 1));
  KeLeaveCriticalRegion();
  return v24;
}
