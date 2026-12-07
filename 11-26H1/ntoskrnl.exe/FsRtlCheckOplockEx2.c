/*
 * XREFs of FsRtlCheckOplockEx2
 * Callers:
 *     FsRtlCheckOplock
 *     FsRtlCheckOplockEx
 * Callees:
 *     __security_check_cookie
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     ExAcquireFastMutexUnsafe
 *     ExReleaseFastMutexUnsafe
 *     Feature_3327555898__private_IsEnabledDeviceUsageNoInline
 *     FsRtlGetMarkHandleInfo
 *     FsRtlpAttachOplockKey
 *     FsRtlpCallerIsAtomicRequestor
 *     FsRtlpClearOwner
 *     FsRtlpComputeShareableOplockState
 *     FsRtlpFreeRHOpContext
 *     FsRtlpOplockBreakByCacheFlags
 *     FsRtlpOplockBreakToII
 *     FsRtlpOplockBreakToNone
 *     FsRtlpOplockCleanup
 *     FsRtlpOplockDequeueRH
 *     FsRtlpOplockKeysEqual
 *     FsRtlpOplockStoreKeyForDeleteOperation
 *     FsRtlpReleaseIrpsWaitingForRH
 *     FsRtlpRemoveAndCompleteWaitingIrp
 */

NTSTATUS FsRtlCheckOplockEx2(
        POPLOCK Oplock,
        PIRP Irp,
        ULONG Flags,
        ULONG FlagsEx2,
        PVOID CompletionRoutineContext,
        POPLOCK_WAIT_COMPLETE_ROUTINE CompletionRoutine,
        POPLOCK_FS_PREPOST_IRP PostIrpRoutine,
        ULONGLONG Timeout,
        PVOID NotifyContext,
        POPLOCK_NOTIFY_ROUTINE NotifyRoutine)
{
  ULONG v10; // r12d
  NTSTATUS v13; // r15d
  char *v15; // rbx
  struct _IO_STACK_LOCATION *CurrentStackLocation; // rsi
  NTSTATUS v17; // edi
  int v18; // eax
  _QWORD **i; // rdi
  PVOID *v20; // rdi
  _QWORD **v21; // rcx
  PVOID *v22; // rax
  int v23; // r9d
  int v24; // edi
  int v25; // r15d
  int v26; // ecx
  struct _FILE_OBJECT *v27; // r8
  UCHAR MajorFunction; // dl
  bool v29; // r13
  bool v30; // r12
  int v31; // edi
  int v32; // ecx
  int v33; // ecx
  int v34; // ecx
  int v35; // ecx
  bool v36; // zf
  bool v37; // al
  char v38; // cl
  int v39; // ecx
  int v40; // ecx
  int v41; // ecx
  bool v42; // zf
  char v43; // al
  IRP *v44; // r13
  NTSTATUS v45; // eax
  int v46; // [rsp+20h] [rbp-178h]
  char v47; // [rsp+60h] [rbp-138h] BYREF
  char v48; // [rsp+61h] [rbp-137h]
  char v49; // [rsp+62h] [rbp-136h]
  char v50; // [rsp+63h] [rbp-135h] BYREF
  int v51; // [rsp+64h] [rbp-134h]
  char v52; // [rsp+68h] [rbp-130h]
  NTSTATUS v53; // [rsp+6Ch] [rbp-12Ch]
  ULONG v54; // [rsp+70h] [rbp-128h]
  PVOID P; // [rsp+78h] [rbp-120h] BYREF
  int v56; // [rsp+80h] [rbp-118h]
  int v57; // [rsp+84h] [rbp-114h]
  NTSTATUS v58; // [rsp+88h] [rbp-110h]
  ULONG v59; // [rsp+8Ch] [rbp-10Ch] BYREF
  int v60; // [rsp+90h] [rbp-108h] BYREF
  int v61; // [rsp+94h] [rbp-104h] BYREF
  ULONG v62; // [rsp+98h] [rbp-100h]
  ULONG v63; // [rsp+A0h] [rbp-F8h]
  _QWORD v64[2]; // [rsp+A8h] [rbp-F0h] BYREF
  __int64 v65[3]; // [rsp+B8h] [rbp-E0h] BYREF
  __int64 v66[4]; // [rsp+D0h] [rbp-C8h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v67; // [rsp+F0h] [rbp-A8h] BYREF
  ULONG *v68; // [rsp+110h] [rbp-88h]
  __int64 v69; // [rsp+118h] [rbp-80h]
  int *v70; // [rsp+120h] [rbp-78h]
  __int64 v71; // [rsp+128h] [rbp-70h]
  _QWORD *v72; // [rsp+130h] [rbp-68h]
  __int64 v73; // [rsp+138h] [rbp-60h]
  int *v74; // [rsp+140h] [rbp-58h]
  __int64 v75; // [rsp+148h] [rbp-50h]

  v62 = FlagsEx2;
  v10 = Flags;
  v54 = Flags;
  P = Irp;
  v63 = Flags;
  v13 = 0;
  if ( FlagsEx2 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v15 = (char *)*Oplock;
  CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
  v66[0] = (__int64)CompletionRoutineContext;
  v66[1] = (__int64)CompletionRoutine;
  v66[2] = (__int64)PostIrpRoutine;
  v65[0] = Timeout;
  v65[1] = (__int64)NotifyContext;
  v65[2] = (__int64)NotifyRoutine;
  if ( (Flags & 4) != 0 )
  {
    P = 0LL;
    if ( !v15 )
    {
      return 0;
    }
    ExAcquireFastMutexUnsafe(*((PFAST_MUTEX *)v15 + 19));
    if ( CurrentStackLocation->MajorFunction )
    {
      v17 = STATUS_INVALID_PARAMETER;
LABEL_26:
      ExReleaseFastMutexUnsafe(*((PFAST_MUTEX *)v15 + 19));
      return v17;
    }
    v36 = (unsigned int)Feature_3327555898__private_IsEnabledDeviceUsageNoInline() == 0;
    v18 = *((_DWORD *)v15 + 36);
    if ( v36 )
    {
      if ( (v18 & 0x10000) == 0
        || !FsRtlpCallerIsAtomicRequestor((__int64)v15, (__int64)CurrentStackLocation->FileObject, &P) )
      {
LABEL_25:
        v17 = 0;
        goto LABEL_26;
      }
    }
    else if ( (v18 & 0x10000) == 0
           || !FsRtlpCallerIsAtomicRequestor((__int64)v15, (__int64)CurrentStackLocation->FileObject, &P) )
    {
      if ( (*((_DWORD *)v15 + 36) & 0x80u) != 0
        && (PFILE_OBJECT)*((_QWORD *)v15 + 1) == CurrentStackLocation->FileObject )
      {
        *((_QWORD *)v15 + 1) = 0LL;
        *(_QWORD *)v15 = 0LL;
        *((_DWORD *)v15 + 36) = *((_DWORD *)v15 + 36) & 0x8000020 | 1;
        for ( i = (_QWORD **)(v15 + 88); *i != i; FsRtlpRemoveAndCompleteWaitingIrp(*i) )
        {
          ;
        }
      }
      goto LABEL_25;
    }
    v20 = (PVOID *)P;
    FsRtlpOplockDequeueRH(P);
    v21 = (_QWORD **)v20[7];
    if ( v21[1] != v20 + 7 || (v22 = (PVOID *)v20[8], *v22 != v20 + 7) )
    {
      __fastfail(3u);
    }
    *v22 = v21;
    v21[1] = v22;
    if ( *((char **)v15 + 15) == v15 + 120 )
    {
      *((_DWORD *)v15 + 36) &= 0xFFFCFFFF;
    }
    if ( v20[5] )
    {
      FsRtlpClearOwner((__int64)v15, (__int64)v20);
    }
    FsRtlpFreeRHOpContext(v20, 1);
    FsRtlpComputeShareableOplockState((__int64)v15);
    FsRtlpReleaseIrpsWaitingForRH((__int64)v15);
    goto LABEL_25;
  }
  v53 = 0;
  if ( (Flags & 0x10000000) == 0 )
  {
    v13 = FsRtlpAttachOplockKey(Irp);
    v53 = v13;
  }
  FsRtlpOplockStoreKeyForDeleteOperation(Oplock, (__int64)Irp, v10);
  if ( v15 != *Oplock )
  {
    v15 = (char *)*Oplock;
  }
  v64[1] = v15;
  if ( (v10 & 2) == 0 && v15 && !(v13 | Irp->Flags & 2) )
  {
    v24 = v10 & 0x20000000;
    v57 = v10 & 0x20000000;
    v47 = (v10 & 0x20000000) != 0;
    LOBYTE(v23) = 1;
    v56 = v23;
    while ( 1 )
    {
      v50 = 0;
      v25 = v10 & 0x10;
      if ( (v10 & 0x10) == 0 && v47 == (_BYTE)v25 )
      {
        v26 = *((_DWORD *)v15 + 36);
        v27 = (struct _FILE_OBJECT *)*((_QWORD *)v15 + 1);
        MajorFunction = CurrentStackLocation->MajorFunction;
        if ( CurrentStackLocation->MajorFunction == 3 )
        {
          LOBYTE(v23) = (v26 & 0xFFFF4FFE) != 0 ? v23 : 0;
          v56 = v23;
          v52 = v23;
        }
        if ( MajorFunction == 4 )
        {
          LOBYTE(v23) = (v26 & 0xFFFFDFFE) != 0 ? v23 : 0;
          v56 = v23;
          v52 = v23;
        }
        if ( (v10 & 8) == 0 && MajorFunction != 18 && v27 )
        {
          v23 = (unsigned __int8)v23;
          if ( v27 == CurrentStackLocation->FileObject )
          {
            v23 = 0;
          }
          v56 = v23;
          v52 = v23;
        }
      }
      if ( (_BYTE)v23 )
      {
        if ( !v47 )
        {
          ExAcquireFastMutexUnsafe(*((PFAST_MUTEX *)v15 + 19));
        }
        v47 = 1;
        if ( *((_DWORD *)v15 + 36) != 1 )
        {
          break;
        }
      }
      v13 = v53;
LABEL_142:
      if ( v47 && !v24 )
      {
        ExReleaseFastMutexUnsafe(*((PFAST_MUTEX *)v15 + 19));
      }
      v23 = v56;
      if ( !v50 )
      {
        return v13;
      }
    }
    v29 = 0;
    v49 = 0;
    v30 = 0;
    v48 = 0;
    v31 = 0;
    v51 = 0;
    if ( v25 )
    {
      v31 = 20480;
LABEL_121:
      v51 = v31;
      goto LABEL_126;
    }
    v32 = CurrentStackLocation->MajorFunction;
    if ( (unsigned __int8)v32 <= 9u )
    {
      if ( (_BYTE)v32 == 9 )
      {
        v29 = 1;
        v49 = 1;
        goto LABEL_123;
      }
      if ( CurrentStackLocation->MajorFunction )
      {
        v33 = v32 - 2;
        if ( v33 )
        {
          v34 = v33 - 1;
          if ( v34 )
          {
            v35 = v34 - 1;
            if ( v35 )
            {
              if ( v35 != 2 )
              {
                goto LABEL_126;
              }
              if ( CurrentStackLocation->Parameters.Create.Options == 10
                || CurrentStackLocation->Parameters.Create.Options == 11 )
              {
                goto LABEL_70;
              }
              if ( CurrentStackLocation->Parameters.Create.Options == 13 )
              {
                v36 = **((_BYTE **)P + 3) == 0;
LABEL_73:
                if ( v36 )
                {
                  goto LABEL_126;
                }
LABEL_108:
                v31 = 0x2000;
                goto LABEL_121;
              }
              if ( CurrentStackLocation->Parameters.Create.Options != 19 )
              {
                switch ( CurrentStackLocation->Parameters.Create.Options )
                {
                  case 0x14u:
                    if ( CurrentStackLocation->Parameters.SetFile.AdvanceOnly )
                    {
                      goto LABEL_126;
                    }
                    break;
                  case 0x27u:
                    break;
                  case 0x28u:
LABEL_70:
                    v31 = 0x2000;
                    v51 = 0x2000;
                    if ( (*((_DWORD *)v15 + 36) & 0xC) != 0 )
                    {
                      v30 = 1;
                      v48 = 1;
                    }
                    goto LABEL_126;
                  case 0x40u:
                    v36 = (**((_DWORD **)P + 3) & 1) == 0;
                    goto LABEL_73;
                  case 0x41u:
                    goto LABEL_70;
                  default:
                    goto LABEL_126;
                }
              }
              v48 = 1;
              v31 = 20480;
LABEL_120:
              v30 = 1;
              goto LABEL_121;
            }
LABEL_119:
            v48 = 1;
            v51 = 20480;
            v31 = 67129344;
            goto LABEL_120;
          }
          v29 = (*((_DWORD *)v15 + 36) & 8) == 0;
          v49 = v29;
LABEL_123:
          v31 = 0x4000;
          v51 = 0x4000;
          goto LABEL_126;
        }
        if ( (CurrentStackLocation->FileObject->Flags & 0x4000) != 0 )
        {
          goto LABEL_126;
        }
        goto LABEL_80;
      }
      v37 = (*((_DWORD *)v15 + 36) & 0x7000) != 0
         && (*(_DWORD *)(CurrentStackLocation->Parameters.WMI.ProviderId + 16) & 0xFFEDFE7F) != 0
         || (*((_DWORD *)v15 + 36) & 0x1E) != 0
         && (*(_DWORD *)(CurrentStackLocation->Parameters.WMI.ProviderId + 16) & 0xFFEFFE7F) != 0
         || (CurrentStackLocation->Parameters.Create.Options & 0x100000) != 0;
      if ( v37
        && ((*((_DWORD *)v15 + 36) & 8) == 0
         || (*(_DWORD *)(CurrentStackLocation->Parameters.WMI.ProviderId + 16) & 0xFFEDFE56) != 0
         || (*((_BYTE *)&CurrentStackLocation->Parameters.QuerySecurity + 18) & 1) == 0) )
      {
        if ( ((v38 = BYTE3(CurrentStackLocation->Parameters.QueryEa.EaList), (v38 & 0xFA) != 0) || v38 == 1)
          && (CurrentStackLocation->Parameters.Create.Options & 0x100000) == 0 )
        {
          v29 = 1;
          v49 = 1;
          v31 = 0x4000;
          v51 = 0x4000;
        }
        else
        {
          v30 = 1;
          v48 = 1;
          v31 = 20480;
          v51 = 20480;
        }
        if ( (CurrentStackLocation->FileObject->Flags & 8) != 0 && (*((_DWORD *)v15 + 36) & 0x8000000) != 0 )
        {
          v31 |= 0x8000000u;
          goto LABEL_121;
        }
      }
LABEL_126:
      if ( v29 )
      {
        if ( (*((_DWORD *)v15 + 36) & 0x1F0FFDF) != 0x10 )
        {
          v43 = FsRtlpOplockKeysEqual(CurrentStackLocation->FileObject, *((struct _FILE_OBJECT **)v15 + 1), 0);
          v10 = v54;
          v44 = (IRP *)P;
          if ( !v43 )
          {
            v45 = FsRtlpOplockBreakToII(
                    (__int64)v15,
                    (__int64)CurrentStackLocation,
                    (__int64)P,
                    v54,
                    v46,
                    v66,
                    v65,
                    &v47,
                    &v50);
LABEL_130:
            v13 = v45;
            v53 = v45;
            v58 = v45;
            goto LABEL_137;
          }
LABEL_136:
          v13 = v53;
LABEL_137:
          if ( !v13 && (*((_DWORD *)v15 + 36) & v31) != 0 )
          {
            v13 = FsRtlpOplockBreakByCacheFlags(
                    (__int64)v15,
                    (__int64)CurrentStackLocation,
                    v44,
                    v10,
                    v62,
                    v31,
                    0LL,
                    0LL,
                    v66,
                    v65,
                    &v47,
                    &v50);
            v53 = v13;
            v58 = v13;
          }
          v24 = v57;
          goto LABEL_142;
        }
      }
      else if ( v30
             && ((*((_DWORD *)v15 + 36) & 0x1F0FFDF) == 0x10
              || !FsRtlpOplockKeysEqual(CurrentStackLocation->FileObject, *((struct _FILE_OBJECT **)v15 + 1), 0)) )
      {
        v10 = v54;
        v44 = (IRP *)P;
        v45 = FsRtlpOplockBreakToNone(
                (__int64)v15,
                (__int64)CurrentStackLocation,
                (__int64)P,
                v54,
                v46,
                v66,
                v65,
                &v47,
                &v50);
        goto LABEL_130;
      }
      v10 = v54;
      v44 = (IRP *)P;
      goto LABEL_136;
    }
    v39 = v32 - 13;
    if ( v39 )
    {
      v40 = v39 - 4;
      if ( v40 )
      {
        v41 = v40 - 1;
        if ( v41 )
        {
          if ( v41 != 3 )
          {
            goto LABEL_126;
          }
          goto LABEL_108;
        }
LABEL_80:
        FsRtlpOplockCleanup((__int64)v15, (__int64)CurrentStackLocation, 0);
        if ( CurrentStackLocation->MajorFunction == 18 && (v54 & 0x20) != 0 )
        {
          v31 = 0x2000;
          v51 = 0x2000;
          if ( (unsigned int)dword_140E06B20 > 5 )
          {
            v59 = v54;
            v68 = &v59;
            v69 = 4LL;
            v60 = 0x2000;
            v70 = &v60;
            v71 = 4LL;
            v64[0] = v15;
            v72 = v64;
            v73 = 8LL;
            v61 = *((_DWORD *)v15 + 36);
            v74 = &v61;
            v75 = 4LL;
            tlgWriteTransfer_EtwWriteTransfer(
              (__int64)&dword_140E06B20,
              (unsigned __int8 *)byte_1400481C0,
              0LL,
              0LL,
              6u,
              &v67);
          }
        }
        goto LABEL_126;
      }
      v42 = (*((_DWORD *)v15 + 36) & 8) == 0;
    }
    else
    {
      switch ( CurrentStackLocation->Parameters.Read.ByteOffset.LowPart )
      {
        case 0x900FCu:
          if ( (FsRtlGetMarkHandleInfo((IRP *)P) & 0x4000) != 0 )
          {
            v31 = 0x2000;
            v51 = 0x2000;
            v30 = (*((_DWORD *)v15 + 36) & 0xC) != 0;
            v48 = v30;
          }
          goto LABEL_126;
        case 0x94264u:
          v29 = (*((_DWORD *)v15 + 36) & 8) == 0;
          v49 = v29;
          goto LABEL_123;
        case 0x980C8u:
        case 0x98208u:
        case 0x98268u:
        case 0x98344u:
        case 0x983E8u:
          goto LABEL_119;
      }
      v42 = CurrentStackLocation->Parameters.Read.ByteOffset.LowPart == 639668;
    }
    if ( !v42 )
    {
      goto LABEL_126;
    }
    goto LABEL_119;
  }
  return v13;
}
