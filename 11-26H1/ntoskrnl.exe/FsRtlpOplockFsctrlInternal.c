/*
 * XREFs of FsRtlpOplockFsctrlInternal
 * Callers:
 *     FsRtlOplockFsctrl
 *     FsRtlOplockFsctrlEx
 *     FsRtlUpperOplockFsctrl
 * Callees:
 *     ExAcquireFastMutexUnsafe
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExReleaseFastMutexUnsafe
 *     FsRtlCheckOplockEx
 *     FsRtlpAcknowledgeOplockBreak
 *     FsRtlpAcknowledgeOplockBreakByCacheFlags
 *     FsRtlpAllocateOplock
 *     FsRtlpAttachOplockKey
 *     FsRtlpCallerIsAtomicRequestor
 *     FsRtlpClearOwner
 *     FsRtlpComputeShareableOplockState
 *     FsRtlpFreeRHOpContext
 *     FsRtlpOpBatchBreakClosePending
 *     FsRtlpOplockBreakNotify
 *     FsRtlpOplockDequeueRH
 *     FsRtlpReleaseIrpsWaitingForRH
 *     FsRtlpRequestExclusiveOplock
 *     FsRtlpRequestShareableOplock
 *     IofCompleteRequest
 *     IoIsOperationSynchronous
 */

__int64 __fastcall FsRtlpOplockFsctrlInternal(__int64 **Oplock, PIRP Irp, unsigned int a3, int a4, int a5)
{
  char v5; // r13
  NTSTATUS v8; // r11d
  struct _IO_STACK_LOCATION *CurrentStackLocation; // r14
  int v10; // r12d
  struct _IRP *MasterIrp; // r13
  int MdlAddress; // eax
  int v13; // eax
  unsigned int v15; // ebx
  ULONG Options; // eax
  PFAST_MUTEX *v18; // rsi
  int v19; // r9d
  PVOID Pool2; // rax
  int v21; // eax
  PVOID *v22; // r14
  PVOID v23; // r11
  _QWORD **v24; // rcx
  PVOID *v25; // rax
  __int64 *v26; // rbx
  struct _IRP *v27; // rcx
  char v28; // r9
  int v29; // r9d
  PVOID v30; // rax
  PVOID v31[8]; // [rsp+58h] [rbp-40h] BYREF
  PVOID P; // [rsp+A8h] [rbp+10h] BYREF
  unsigned int v33; // [rsp+B0h] [rbp+18h]
  int v34; // [rsp+B8h] [rbp+20h]

  v34 = a4;
  v33 = a3;
  v5 = a4;
  v8 = 0;
  P = 0LL;
  CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
  if ( CurrentStackLocation->MajorFunction )
  {
    v10 = 2;
    if ( CurrentStackLocation->Parameters.Read.ByteOffset.LowPart == 589824 )
    {
LABEL_100:
      if ( a3 == 1
        && !IoIsOperationSynchronous(Irp)
        && (Irp->Flags & 0x40) == 0
        && !_bittest((const signed __int32 *)&CurrentStackLocation->FileObject->Flags, 0xEu) )
      {
        return (unsigned int)FsRtlpRequestExclusiveOplock(
                               Oplock,
                               (__int64)CurrentStackLocation,
                               (__int64)Irp,
                               1u,
                               v5,
                               v10 | 0x40u,
                               0,
                               a5);
      }
      goto LABEL_36;
    }
    if ( CurrentStackLocation->Parameters.Read.ByteOffset.LowPart == 589828 )
    {
      if ( !a3
        && !IoIsOperationSynchronous(Irp)
        && (Irp->Flags & 0x40) == 0
        && !_bittest((const signed __int32 *)&CurrentStackLocation->FileObject->Flags, 0xEu) )
      {
        return (unsigned int)FsRtlpRequestShareableOplock(
                               Oplock,
                               (__int64)CurrentStackLocation,
                               (__int64)Irp,
                               16,
                               0LL,
                               1,
                               0,
                               0,
                               a5,
                               v5);
      }
      v15 = -1073741598;
      Irp->IoStatus.Status = STATUS_OPLOCK_NOT_GRANTED;
LABEL_38:
      IofCompleteRequest(Irp, 1);
      return v15;
    }
    if ( CurrentStackLocation->Parameters.Read.ByteOffset.LowPart != 589832 )
    {
      if ( CurrentStackLocation->Parameters.Read.ByteOffset.LowPart == 589836 )
      {
        v28 = 1;
      }
      else
      {
        if ( CurrentStackLocation->Parameters.Read.ByteOffset.LowPart == 589840 )
        {
          return (unsigned int)FsRtlpOpBatchBreakClosePending(
                                 (__int64)*Oplock,
                                 (__int64)Irp->Tail.Overlay.CurrentStackLocation,
                                 Irp);
        }
        if ( CurrentStackLocation->Parameters.Read.ByteOffset.LowPart == 589844 )
        {
          return (unsigned int)FsRtlpOplockBreakNotify((__int64)*Oplock, (__int64)Irp, Irp);
        }
        if ( CurrentStackLocation->Parameters.Read.ByteOffset.LowPart != 589904 )
        {
          if ( CurrentStackLocation->Parameters.Read.ByteOffset.LowPart != 589916 )
          {
            if ( CurrentStackLocation->Parameters.Read.ByteOffset.LowPart == 590400 )
            {
              if ( CurrentStackLocation->Parameters.Create.Options >= 0xC
                && CurrentStackLocation->Parameters.Read.Length >= 0x18 )
              {
                MasterIrp = Irp->AssociatedIrp.MasterIrp;
                if ( MasterIrp->Type <= 1u )
                {
                  MdlAddress = (int)MasterIrp->MdlAddress;
                  if ( (MdlAddress & 1) != 0 )
                  {
                    v13 = ((*(_DWORD *)(&MasterIrp->Size + 1) & 1) << 12) | ((*(_DWORD *)(&MasterIrp->Size + 1) & 4) != 0
                                                                           ? 0x4000
                                                                           : 0) | ((*(_DWORD *)(&MasterIrp->Size + 1) & 2) != 0
                                                                                 ? 0x2000
                                                                                 : 0);
                    if ( v13 )
                    {
                      if ( v13 == 28672 )
                      {
LABEL_17:
                        if ( !IoIsOperationSynchronous(Irp) && (CurrentStackLocation->FileObject->Flags & 0x4000) == 0 )
                        {
                          return (unsigned int)FsRtlpRequestExclusiveOplock(
                                                 Oplock,
                                                 (__int64)CurrentStackLocation,
                                                 (__int64)Irp,
                                                 v33,
                                                 v34,
                                                 ((*(_DWORD *)(&MasterIrp->Size + 1) & 1) << 12) | ((*(_DWORD *)(&MasterIrp->Size + 1) & 4) != 0
                                                                                                  ? 16448
                                                                                                  : 64) | ((*(_DWORD *)(&MasterIrp->Size + 1) & 2) != 0 ? 0x2000 : 0),
                                                 (char)MasterIrp->MdlAddress,
                                                 a5);
                        }
                        goto LABEL_36;
                      }
                      if ( v13 != 12288 && v13 != 4096 )
                      {
                        if ( v13 == 20480 )
                        {
                          goto LABEL_17;
                        }
LABEL_49:
                        v15 = -1073741811;
                        goto LABEL_37;
                      }
                      if ( a3
                        || IoIsOperationSynchronous(Irp)
                        || (CurrentStackLocation->FileObject->Flags & 0x4000) != 0 )
                      {
LABEL_36:
                        v15 = -1073741598;
LABEL_37:
                        Irp->IoStatus.Status = v15;
                        goto LABEL_38;
                      }
                      v19 = *(_DWORD *)(&MasterIrp->Size + 1);
                      if ( ((v19 & 1) << 12) & 0x2000 | ((v19 & 2) != 0 ? 0x2000 : 0) )
                      {
                        Pool2 = ExAllocatePool2(POOL_FLAG_RAISE_ON_FAILURE|POOL_FLAG_PAGED, 0x60uLL, 'orSF');
                        P = Pool2;
                        v19 = *(_DWORD *)(&MasterIrp->Size + 1);
                      }
                      else
                      {
                        Pool2 = P;
                      }
                      v15 = FsRtlpRequestShareableOplock(
                              Oplock,
                              (__int64)CurrentStackLocation,
                              (__int64)Irp,
                              ((v19 & 1) << 12) | ((v19 & 4) != 0 ? 0x4000 : 0) | ((v19 & 2) != 0 ? 0x2000 : 0),
                              (_QWORD **)((unsigned __int64)&P & -(__int64)(Pool2 != 0LL)),
                              1,
                              0,
                              (char)MasterIrp->MdlAddress,
                              a5,
                              v34);
                      goto LABEL_43;
                    }
                    v26 = *Oplock;
                    if ( *Oplock )
                    {
                      v31[0] = 0LL;
                      if ( (v26[18] & 0x10000) != 0 )
                      {
                        if ( FsRtlpCallerIsAtomicRequestor((__int64)v26, (__int64)CurrentStackLocation->FileObject, v31) )
                        {
                          v22 = (PVOID *)v31[0];
                          FsRtlpOplockDequeueRH((_QWORD *)v31[0]);
                          v24 = (_QWORD **)v22[7];
                          if ( v24[1] != v22 + 7 || (v25 = (PVOID *)v22[8], *v25 != v22 + 7) )
                          {
                            __fastfail(3u);
                          }
                          *v25 = v24;
                          v24[1] = v25;
                          if ( (__int64 *)v26[15] == v26 + 15 )
                          {
                            *((_DWORD *)v26 + 36) &= 0xFFFCFFFF;
                          }
                          if ( v22[5] != v23 )
                          {
                            FsRtlpClearOwner((__int64)v26, (__int64)v22);
                          }
                          FsRtlpFreeRHOpContext(v22, 1);
                          FsRtlpComputeShareableOplockState((__int64)v26);
                          FsRtlpReleaseIrpsWaitingForRH((__int64)v26);
                          v8 = 0;
                        }
                      }
                    }
                    Irp->IoStatus.Status = v8;
                    goto LABEL_88;
                  }
                  if ( (MdlAddress & 2) != 0 )
                  {
                    v21 = ((*(_DWORD *)(&MasterIrp->Size + 1) & 1) << 12) | ((*(_DWORD *)(&MasterIrp->Size + 1) & 4) != 0
                                                                           ? 0x4000
                                                                           : 0) | ((*(_DWORD *)(&MasterIrp->Size + 1) & 2) != 0
                                                                                 ? 0x2000
                                                                                 : 0);
                    if ( v21 && v21 != 28672 && v21 != 4096 && v21 != 12288 && v21 != 20480
                      || IoIsOperationSynchronous(Irp) )
                    {
                      goto LABEL_49;
                    }
                    if ( (CurrentStackLocation->FileObject->Flags & 0x4000) == 0 )
                    {
                      v29 = *(_DWORD *)(&MasterIrp->Size + 1);
                      if ( ((v29 & 1) << 12) & 0x2000 | ((v29 & 2) != 0 ? 0x2000 : 0) )
                      {
                        v30 = ExAllocatePool2(POOL_FLAG_RAISE_ON_FAILURE|POOL_FLAG_PAGED, 0x60uLL, 'orSF');
                        P = v30;
                        v29 = *(_DWORD *)(&MasterIrp->Size + 1);
                      }
                      else
                      {
                        v30 = P;
                      }
                      v15 = FsRtlpAcknowledgeOplockBreakByCacheFlags(
                              *Oplock,
                              (__int64 *)CurrentStackLocation,
                              (__int64)Irp,
                              ((v29 & 1) << 12) | ((v29 & 4) != 0 ? 0x4000 : 0) | ((v29 & 2) != 0 ? 0x2000 : 0),
                              (_QWORD **)((unsigned __int64)&P & -(__int64)(v30 != 0LL)),
                              (char)MasterIrp->MdlAddress,
                              a5);
LABEL_43:
                      if ( P )
                      {
                        FsRtlpClearOwner((__int64)*Oplock, (__int64)P);
                        ExFreePoolWithTag(P, 0);
                      }
                      return v15;
                    }
                    v27 = Irp->AssociatedIrp.MasterIrp;
                    *(_QWORD *)&v27->Flags = 0LL;
                    *(_QWORD *)&v27->Type = 1572865LL;
                    v27->MdlAddress = 0LL;
                    Irp->IoStatus.Information = 24LL;
                    Irp->IoStatus.Status = 0;
LABEL_88:
                    IofCompleteRequest(Irp, 1);
                    return 0;
                  }
                }
                v15 = -1073741811;
                Irp->IoStatus.Status = STATUS_INVALID_PARAMETER;
                goto LABEL_38;
              }
              v15 = -1073741789;
            }
            else
            {
              v15 = -1073741811;
            }
            Irp->IoStatus.Status = v15;
            goto LABEL_38;
          }
          v10 = 4;
          goto LABEL_75;
        }
        v28 = 0;
      }
      return (unsigned int)FsRtlpAcknowledgeOplockBreak(
                             (__int64)*Oplock,
                             (__int64)CurrentStackLocation,
                             (__int64)Irp,
                             v28,
                             a5);
    }
LABEL_75:
    v10 *= 2;
    goto LABEL_100;
  }
  Options = CurrentStackLocation->Parameters.Create.Options;
  if ( (Options & 0x100000) != 0 )
  {
    if ( a3 != 1
      || (*(_DWORD *)(CurrentStackLocation->Parameters.WMI.ProviderId + 16) & 0xFFFFFF7F) != 0
      || (*((_BYTE *)&CurrentStackLocation->Parameters.QuerySecurity + 18) & 7) != 7 )
    {
      return (unsigned int)-1073741598;
    }
    v15 = FsRtlpAttachOplockKey(Irp);
    if ( !v15 )
    {
      return (unsigned int)FsRtlpRequestExclusiveOplock(Oplock, (__int64)CurrentStackLocation, 0LL, 1u, 0, 200, 0, a5);
    }
  }
  else
  {
    v15 = 0;
    if ( (Options & 0x10000) != 0 )
    {
      v15 = FsRtlpAttachOplockKey(Irp);
      if ( !v15 )
      {
        v18 = (PFAST_MUTEX *)*Oplock;
        if ( !*Oplock )
        {
          v18 = (PFAST_MUTEX *)FsRtlpAllocateOplock();
          *Oplock = (__int64 *)v18;
        }
        v31[0] = v18;
        ExAcquireFastMutexUnsafe(v18[19]);
        v15 = FsRtlCheckOplockEx((POPLOCK)Oplock, Irp, 0x30000000u, 0LL, 0LL, 0LL);
        if ( !v15 )
        {
          P = ExAllocatePool2(POOL_FLAG_RAISE_ON_FAILURE|POOL_FLAG_PAGED, 0x60uLL, 'orSF');
          v15 = FsRtlpRequestShareableOplock(
                  Oplock,
                  (__int64)CurrentStackLocation,
                  0LL,
                  0x10000,
                  (_QWORD **)&P,
                  0,
                  0,
                  0,
                  a5,
                  v5);
        }
        if ( P )
        {
          FsRtlpClearOwner((__int64)v18, (__int64)P);
          ExFreePoolWithTag(P, 0);
        }
        ExReleaseFastMutexUnsafe(v18[19]);
      }
    }
  }
  return v15;
}
