/*
 * XREFs of IopAllocateAndPopulateWriteIrp
 * Callers:
 *     IopPopulateCopyWriteWorkerData
 *     IopWriteFile
 * Callees:
 *     ExAllocatePool2
 *     Feature_3271720249__private_IsEnabledDeviceUsageNoInline
 *     IopAllocateIrpExReturn
 *     IopAllocateMdl
 *     IopExceptionCleanupEx
 *     IopProbeAndLockPages_0
 *     IopReleaseFileObjectLock
 *     IopResetEvent
 *     IopSetCopyInformationExtension
 *     IopUnlockAndFreeMdl
 *     ObfDereferenceObjectWithTag
 *     ObfReferenceObjectWithTag
 *     RtlCopyFromUser
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall IopAllocateAndPopulateWriteIrp(__int64 a1, IRP **a2)
{
  struct _FILE_OBJECT *v3; // rcx
  _SLIST_ENTRY *Irp; // rax
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // r9
  IRP *v8; // rsi
  ULONG_PTR *v9; // r15
  PVOID *v10; // r13
  int v11; // r12d
  void *v12; // rax
  struct _IO_STATUS_BLOCK *v13; // rbx
  void *v14; // rax
  struct _IO_STACK_LOCATION *CurrentStackLocation; // rbx
  int v16; // ecx
  struct _IRP *Pool2; // rax
  size_t v18; // r8
  volatile void *v19; // rdx
  unsigned int v20; // edx
  struct _MDL *Mdl; // rax
  char v22; // dl
  PMDL *v23; // rax
  ULONG Flags; // r9d
  struct _MDL *MdlAddress; // rcx
  _DWORD *v26; // rax
  char *v28; // [rsp+48h] [rbp-40h]
  void *v30; // [rsp+A0h] [rbp+18h]

  if ( !*(_QWORD *)(a1 + 96) )
  {
    v3 = *(struct _FILE_OBJECT **)(a1 + 16);
    if ( (v3->Flags & 2) == 0 || *(int *)(a1 + 112) >= 0 )
    {
      IopResetEvent(v3);
    }
  }
  v28 = (char *)(a1 + 9);
  Irp = IopAllocateIrpExReturn(*(_QWORD *)(a1 + 24), *(_BYTE *)(*(_QWORD *)(a1 + 24) + 76LL), *(_BYTE *)(a1 + 9) == 0);
  v8 = (IRP *)Irp;
  v9 = (ULONG_PTR *)(a1 + 16);
  v10 = (PVOID *)(a1 + 32);
  if ( !Irp )
  {
    goto LABEL_6;
  }
  v11 = 0;
  Irp[12].Next = (_SLIST_ENTRY *)*v9;
  *((_QWORD *)&Irp[9].Next + 1) = *(_QWORD *)a1;
  Irp[10].Next = 0LL;
  LOBYTE(Irp[4].Next) = *(_BYTE *)(a1 + 8);
  BYTE1(Irp[4].Next) = 0;
  BYTE4(Irp[4].Next) = 0;
  *((_QWORD *)&Irp[6].Next + 1) = 0LL;
  LODWORD(Irp[1].Next) = 0;
  Irp[5].Next = (_SLIST_ENTRY *)*v10;
  v12 = *(void **)(a1 + 96);
  v30 = v12;
  if ( v12 )
  {
    v13 = *(struct _IO_STATUS_BLOCK **)(a1 + 104);
    ObfReferenceObjectWithTag(v12, 'IRoI');
    v8->Flags |= 0x200000u;
    v8->UserIosb = v13;
    v14 = v30;
  }
  else
  {
    v8->UserIosb = *(PIO_STATUS_BLOCK *)(a1 + 56);
    v8->Overlay.AllocationSize.QuadPart = *(_QWORD *)(a1 + 40);
    v14 = *(void **)(a1 + 48);
  }
  v8->Overlay.AsynchronousParameters.UserApcContext = v14;
  CurrentStackLocation = v8->Tail.Overlay.CurrentStackLocation;
  *(_DWORD *)&CurrentStackLocation[-1].MajorFunction = 4;
  CurrentStackLocation[-1].FileObject = (PFILE_OBJECT)*v9;
  if ( (*(_DWORD *)(*v9 + 80) & 0x10) != 0 || (*(_DWORD *)(a1 + 112) & 1) != 0 )
  {
    CurrentStackLocation[-1].Flags = 4;
  }
  v8->AssociatedIrp.MasterIrp = 0LL;
  v8->MdlAddress = 0LL;
  v16 = *(_DWORD *)(*(_QWORD *)(a1 + 24) + 48LL);
  if ( (v16 & 4) != 0 )
  {
    if ( !*(_DWORD *)(a1 + 72) )
    {
      v8->Flags |= 0x10u;
      goto LABEL_35;
    }
    if ( *(_QWORD *)(a1 + 128) )
    {
      v8->AssociatedIrp.MasterIrp = *(struct _IRP **)(a1 + 64);
      v8->Flags |= 0x10u;
      v8->UserBuffer = *(PVOID *)(a1 + 64);
      goto LABEL_35;
    }
    Pool2 = (struct _IRP *)ExAllocatePool2(
                             POOL_FLAG_USE_QUOTA|POOL_FLAG_CACHE_ALIGNED|POOL_FLAG_NON_PAGED,
                             *(unsigned int *)(a1 + 72),
                             'BSoI');
    v8->AssociatedIrp.MasterIrp = Pool2;
    if ( Pool2 )
    {
      v18 = *(unsigned int *)(a1 + 72);
      v19 = *(volatile void **)(a1 + 64);
      if ( *(_BYTE *)(a1 + 8) )
      {
        RtlCopyFromUser(Pool2, v19, v18);
      }
      else
      {
        RtlCopyVolatileMemory(Pool2, v19, v18);
      }
      v8->Flags |= 0x30u;
      goto LABEL_35;
    }
LABEL_6:
    v11 = -1073741670;
    goto LABEL_54;
  }
  if ( (v16 & 0x10) != 0 )
  {
    v20 = *(_DWORD *)(a1 + 72);
    if ( !v20 )
    {
      goto LABEL_35;
    }
    Mdl = (struct _MDL *)IopAllocateMdl(*(_QWORD *)(a1 + 64), v20, 0, v7, v8, 0);
    if ( Mdl )
    {
      if ( *(_QWORD *)(a1 + 128) )
      {
        v22 = 0;
      }
      else
      {
        v22 = *(_BYTE *)(a1 + 8);
      }
      v11 = IopProbeAndLockPages_0(
              Mdl,
              v22,
              v6,
              *(struct _LIST_ENTRY **)(a1 + 24),
              CurrentStackLocation[-1].MajorFunction);
      if ( v11 < 0 )
      {
        goto LABEL_54;
      }
      goto LABEL_35;
    }
    goto LABEL_6;
  }
  v8->UserBuffer = *(PVOID *)(a1 + 64);
  v23 = *(PMDL **)(a1 + 120);
  if ( v23 )
  {
    if ( *v23 )
    {
      v8->MdlAddress = *v23;
      **(_QWORD **)(a1 + 120) = 0LL;
      if ( *(_QWORD *)(a1 + 96) )
      {
        v8->Overlay.AsynchronousParameters.UserApcContext = (PVOID)((unsigned __int64)v8->Overlay.AsynchronousParameters.UserApcContext | 1);
      }
    }
  }
LABEL_35:
  Flags = v8->Flags;
  v6 = 512LL;
  v8->Flags = Flags | 0x200;
  if ( (*(_DWORD *)(*v9 + 80) & 8) != 0 )
  {
    v6 = 513LL;
    v8->Flags = Flags | 0x201;
    v5 = 2561LL;
  }
  else
  {
    v5 = 2560LL;
  }
  if ( *(_BYTE *)(a1 + 10) )
  {
    v8->Flags = Flags | v5;
  }
  else
  {
    v5 = (unsigned int)v6;
  }
  if ( (*(_DWORD *)(*v9 + 80) & 2) != 0 && *(int *)(a1 + 112) < 0 )
  {
    v5 = Flags | (unsigned int)v5;
    LODWORD(v5) = v5 | 0x1000;
    v8->Flags = v5;
  }
  if ( *(_QWORD *)(a1 + 128)
    && (v8->RequestorMode = 0,
        v8->UserBuffer = *(PVOID *)(a1 + 64),
        v11 = IopSetCopyInformationExtension((__int64)v8, *(_OWORD **)(a1 + 128)),
        v11 < 0) )
  {
    if ( (unsigned int)Feature_3271720249__private_IsEnabledDeviceUsageNoInline() )
    {
      v8->AssociatedIrp.MasterIrp = 0LL;
      if ( (*(_DWORD *)(*(_QWORD *)(a1 + 24) + 48LL) & 0x10) != 0 )
      {
        MdlAddress = v8->MdlAddress;
        if ( MdlAddress )
        {
          IopUnlockAndFreeMdl(MdlAddress);
          v8->MdlAddress = 0LL;
        }
      }
    }
  }
  else
  {
    CurrentStackLocation[-1].Parameters.Read.Length = *(_DWORD *)(a1 + 72);
    CurrentStackLocation[-1].Parameters.Create.Options = *(_DWORD *)(a1 + 88);
    CurrentStackLocation[-1].Parameters.Read.ByteOffset.QuadPart = *(_QWORD *)(a1 + 80);
    v26 = *(_DWORD **)(*v9 + 208);
    if ( v26 && (*v26 & 0x10) != 0 )
    {
      CurrentStackLocation[-1].Parameters.Read.Flags = *(_DWORD *)(*(_QWORD *)(a1 + 56) + 8LL);
    }
  }
  if ( v11 >= 0 )
  {
    *a2 = v8;
    return (unsigned int)v11;
  }
LABEL_54:
  if ( v8 )
  {
    IopExceptionCleanupEx(*v9, v8, *v10, 0LL, *v28);
  }
  else
  {
    if ( *v28 )
    {
      IopReleaseFileObjectLock(*v9, v5, (void *)v6);
    }
    if ( *v10 )
    {
      ObfDereferenceObjectWithTag(*v10, 'tlfD');
      *v10 = 0LL;
    }
    ObfDereferenceObjectWithTag((PVOID)*v9, 'tlfD');
    *v9 = 0LL;
  }
  return (unsigned int)v11;
}
