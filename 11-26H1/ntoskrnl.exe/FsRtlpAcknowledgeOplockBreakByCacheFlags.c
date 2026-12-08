/*
 * XREFs of FsRtlpAcknowledgeOplockBreakByCacheFlags
 * Callers:
 *     FsRtlpOplockFsctrlInternal
 * Callees:
 *     __security_check_cookie
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     ExAcquireFastMutexUnsafe
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExReleaseFastMutexUnsafe
 *     FsRtlpCancelExclusiveIrp
 *     FsRtlpClearOwner
 *     FsRtlpComputeShareableOplockState
 *     FsRtlpFillOutputBuffer
 *     FsRtlpFreeRHOpContext
 *     FsRtlpGrantAnyOplockFromExclusive
 *     FsRtlpModifyThreadPriorities
 *     FsRtlpOplockDequeueRH
 *     FsRtlpOplockKeysEqual
 *     FsRtlpOplockMoveAckTimeout
 *     FsRtlpOplockPerfMoveData
 *     FsRtlpOplockPerfSendData
 *     FsRtlpOplockUpperLowerCompatible
 *     FsRtlpReleaseIrpsWaitingForRH
 *     FsRtlpRemoveAndCompleteWaitingIrp
 *     FsRtlpRequestShareableOplock
 *     IofCompleteRequest
 *     KeAcquireQueuedSpinLock
 *     KeReleaseQueuedSpinLock
 *     ObfDereferenceObjectWithTag
 *     ObfReferenceObjectWithTag
 */

__int64 __fastcall FsRtlpAcknowledgeOplockBreakByCacheFlags(
        __int64 *a1,
        __int64 *a2,
        PIRP a3,
        int a4,
        _QWORD **a5,
        char a6,
        int a7)
{
  _QWORD *Pool2; // r15
  unsigned int v10; // edi
  unsigned int v12; // esi
  struct _IRP *MasterIrp; // rax
  int v14; // r8d
  unsigned int v15; // eax
  struct _IO_STACK_LOCATION *v16; // rdi
  struct _FILE_OBJECT *v17; // rcx
  struct _FILE_OBJECT *v18; // rdx
  _QWORD *v19; // rcx
  __int64 v20; // rax
  __int64 i; // rdi
  PVOID *v22; // r13
  struct _FILE_OBJECT *FileObject; // rcx
  int v24; // eax
  int v25; // esi
  __int64 *v26; // r10
  __int64 *v27; // r11
  PIRP v28; // rcx
  char v29; // di
  __int64 *v30; // r11
  bool v31; // zf
  __int64 v32; // r10
  __int64 v33; // r11
  _QWORD *v34; // rcx
  __int64 v35; // rax
  _QWORD **v36; // r9
  __int64 v37; // r9
  struct _KTHREAD *CurrentThread; // rcx
  struct _IO_STACK_LOCATION *v39; // r13
  PVOID v40; // rcx
  int v41; // ecx
  char v42; // cl
  int v43; // edx
  PIRP v44; // rcx
  __int64 *v45; // rcx
  __int64 *v46; // [rsp+A8h] [rbp-1F8h] BYREF
  int v47; // [rsp+B0h] [rbp-1F0h]
  char v48; // [rsp+B4h] [rbp-1ECh]
  char v49; // [rsp+B5h] [rbp-1EBh]
  char v50; // [rsp+B6h] [rbp-1EAh]
  char v51; // [rsp+B7h] [rbp-1E9h] BYREF
  char v52[4]; // [rsp+B8h] [rbp-1E8h] BYREF
  int v53; // [rsp+BCh] [rbp-1E4h] BYREF
  char v54; // [rsp+C0h] [rbp-1E0h]
  char v55; // [rsp+C1h] [rbp-1DFh]
  int v56; // [rsp+C4h] [rbp-1DCh] BYREF
  struct _IO_STACK_LOCATION *v57; // [rsp+C8h] [rbp-1D8h] BYREF
  char v58; // [rsp+D0h] [rbp-1D0h]
  char v59; // [rsp+D1h] [rbp-1CFh]
  unsigned int v60; // [rsp+D4h] [rbp-1CCh] BYREF
  int v61; // [rsp+D8h] [rbp-1C8h] BYREF
  int v62; // [rsp+DCh] [rbp-1C4h] BYREF
  _QWORD *v63; // [rsp+E0h] [rbp-1C0h] BYREF
  _QWORD **v64; // [rsp+E8h] [rbp-1B8h] BYREF
  __int64 *v65; // [rsp+F8h] [rbp-1A8h] BYREF
  __int64 *v66; // [rsp+100h] [rbp-1A0h] BYREF
  __int64 *v67; // [rsp+108h] [rbp-198h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v68; // [rsp+118h] [rbp-188h] BYREF
  unsigned int *v69; // [rsp+138h] [rbp-168h]
  __int64 v70; // [rsp+140h] [rbp-160h]
  __int64 **v71; // [rsp+148h] [rbp-158h]
  __int64 v72; // [rsp+150h] [rbp-150h]
  int *v73; // [rsp+158h] [rbp-148h]
  __int64 v74; // [rsp+160h] [rbp-140h]
  struct _EVENT_DATA_DESCRIPTOR v75[2]; // [rsp+168h] [rbp-138h] BYREF
  int *v76; // [rsp+188h] [rbp-118h]
  __int64 v77; // [rsp+190h] [rbp-110h]
  int *v78; // [rsp+198h] [rbp-108h]
  __int64 v79; // [rsp+1A0h] [rbp-100h]
  __int64 **v80; // [rsp+1A8h] [rbp-F8h]
  __int64 v81; // [rsp+1B0h] [rbp-F0h]
  int *v82; // [rsp+1B8h] [rbp-E8h]
  __int64 v83; // [rsp+1C0h] [rbp-E0h]
  struct _EVENT_DATA_DESCRIPTOR v84; // [rsp+1C8h] [rbp-D8h] BYREF
  __int64 **v85; // [rsp+1E8h] [rbp-B8h]
  __int64 v86; // [rsp+1F0h] [rbp-B0h]
  __int64 **v87; // [rsp+1F8h] [rbp-A8h]
  __int64 v88; // [rsp+200h] [rbp-A0h]
  int *v89; // [rsp+208h] [rbp-98h]
  __int64 v90; // [rsp+210h] [rbp-90h]

  v57 = (struct _IO_STACK_LOCATION *)a2;
  v46 = a1;
  v64 = a5;
  Pool2 = 0LL;
  v63 = 0LL;
  v52[0] = 0;
  v51 = 0;
  if ( (unsigned int)dword_140E06B20 > 5 )
  {
    v56 = a4;
    v76 = &v56;
    v77 = 4LL;
    v53 = a7;
    v78 = &v53;
    v79 = 4LL;
    v66 = a1;
    v80 = &v66;
    v81 = 8LL;
    v62 = *((_DWORD *)a1 + 36);
    v82 = &v62;
    v83 = 4LL;
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_140E06B20, (unsigned __int8 *)byte_140047C29, 0LL, 0LL, 6u, v75);
    a1 = v46;
  }
  if ( !a1 )
  {
    v10 = -1073741597;
LABEL_5:
    a3->IoStatus.Status = v10;
    IofCompleteRequest(a3, 1);
    return v10;
  }
  if ( (a6 & 0x38) != 0 && a4 != 12288 )
  {
    v10 = -1073740519;
    goto LABEL_5;
  }
  v12 = 0;
  v47 = 0;
  v48 = 0;
  v55 = 0;
  v49 = 0;
  LOBYTE(v56) = 0;
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)a1[19]);
  if ( (v46[18] & 0xF00000) == 0 && (v46[18] & 0x1F0FFDF) != 0xB000 && (v46[18] & 0x1F0FFDF) != 0x3000
    || ((v46[18] & 0x1F0FFDF) == 0xB000 || (v46[18] & 0x1F0FFDF) == 0x3000) && (__int64 *)v46[9] == v46 + 9 )
  {
    goto LABEL_15;
  }
  MasterIrp = a3->AssociatedIrp.MasterIrp;
  v31 = ((__int64)MasterIrp->MdlAddress & 4) == 0;
  v14 = (__int64)MasterIrp->MdlAddress & 4;
  v53 = v14;
  v50 = !v31;
  v54 = v14 == 0;
  if ( v14 )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_RAISE_ON_FAILURE|POOL_FLAG_PAGED, 0x30uLL, 'orSF');
    v63 = Pool2;
    v14 = v53;
  }
  v15 = v46[18] & 0x1F0FFDF;
  if ( v15 > 0x307040 )
  {
    if ( v15 != 5271616 )
    {
      if ( v15 == 8400896 )
      {
        goto LABEL_39;
      }
      if ( v15 != 8409152 && v15 != 8417344 )
      {
        goto LABEL_15;
      }
    }
  }
  else if ( v15 != 3174464 )
  {
    if ( v15 != 12288 && v15 != 45056 && v15 != 1060864 )
    {
      if ( v15 != 1069120 && v15 != 1077312 )
      {
        goto LABEL_15;
      }
      goto LABEL_25;
    }
LABEL_39:
    for ( i = v46[9]; ; i = *(_QWORD *)i )
    {
      if ( (__int64 *)i == v46 + 9 )
      {
        v29 = v55;
        goto LABEL_88;
      }
      if ( !v14 )
      {
        v22 = (PVOID *)(i + 24);
        if ( *(PFILE_OBJECT *)(i + 24) == v57->FileObject )
        {
          break;
        }
      }
      if ( v14 )
      {
        v22 = (PVOID *)(i + 24);
        FileObject = v57->FileObject;
        if ( *(struct _FILE_OBJECT **)(i + 24) != FileObject )
        {
          if ( FsRtlpOplockKeysEqual(FileObject, *(struct _FILE_OBJECT **)(i + 24), 0) )
          {
            break;
          }
          v14 = v53;
        }
      }
    }
    v48 = 1;
    v58 = 1;
    v24 = *(_DWORD *)(i + 48) & 0xF00000;
    v25 = a7;
    if ( v24 != 0x800000 )
    {
      if ( v24 != 0x100000 || (a4 & 0x7000u) <= 0x3000 )
      {
        goto LABEL_62;
      }
      v30 = (__int64 *)v46[11];
      v31 = v30 == v46 + 11;
      if ( v30 == v46 + 11 )
      {
        if ( FsRtlpOplockUpperLowerCompatible(a4, a7) )
        {
          goto LABEL_62;
        }
        v31 = v33 == v32;
      }
      if ( !v31 )
      {
        v25 = 1;
      }
LABEL_52:
      FsRtlpFillOutputBuffer((__int64)a3, 3, v25, 1, 0, 0);
      v12 = -2147483602;
      a3->IoStatus.Status = STATUS_CANNOT_GRANT_REQUESTED_OPLOCK;
      IofCompleteRequest(v28, 1);
      v47 = -2147483602;
      goto LABEL_53;
    }
    if ( a4 )
    {
      v26 = v46 + 11;
      v27 = (__int64 *)v46[11];
      if ( v27 != v46 + 11 || !FsRtlpOplockUpperLowerCompatible(a4, a7) )
      {
        if ( v27 != v26 )
        {
          v25 = 0;
        }
        goto LABEL_52;
      }
    }
LABEL_62:
    FsRtlpOplockDequeueRH((_QWORD *)i);
    if ( !v53 )
    {
      v49 = 1;
      v59 = 1;
      if ( !a4 )
      {
        ObfDereferenceObjectWithTag(*v22, 'tlfD');
        goto LABEL_69;
      }
      goto LABEL_71;
    }
    Pool2[2] = *v22;
    FsRtlpOplockPerfMoveData(i + 72, (__int64)(Pool2 + 3));
    FsRtlpOplockMoveAckTimeout((__int64 *)(i + 88), Pool2 + 5);
    v34 = v46 + 13;
    v35 = v46[13];
    if ( *(__int64 **)(v35 + 8) != v46 + 13 )
    {
LABEL_33:
      __fastfail(3u);
    }
    *Pool2 = v35;
    Pool2[1] = v34;
    *(_QWORD *)(v35 + 8) = Pool2;
    *v34 = Pool2;
    if ( (unsigned int)dword_140E06B20 > 5 )
    {
      v66 = (__int64 *)Pool2[2];
      v85 = &v66;
      v86 = 8LL;
      v67 = v46;
      v87 = &v67;
      v88 = 8LL;
      v62 = *((_DWORD *)v46 + 36);
      v89 = &v62;
      v90 = 4LL;
      tlgWriteTransfer_EtwWriteTransfer(
        (__int64)&dword_140E06B20,
        (unsigned __int8 *)byte_140047F30,
        0LL,
        0LL,
        5u,
        &v84);
    }
    Pool2 = 0LL;
    v63 = 0LL;
LABEL_69:
    if ( !a4 )
    {
      FsRtlpComputeShareableOplockState((__int64)v46);
      v12 = 0;
      v47 = 0;
      a3->IoStatus.Status = 0;
      IofCompleteRequest(a3, 1);
      goto LABEL_81;
    }
LABEL_71:
    if ( (a4 & 0x4040) == 0 && (a4 & 0x3010) != 0 )
    {
      v36 = v64;
      if ( v64 )
      {
        FsRtlpOplockPerfMoveData(i + 72, (__int64)(*v64 + 9));
        FsRtlpOplockMoveAckTimeout((__int64 *)(i + 88), (_QWORD *)(*(_QWORD *)v37 + 88LL));
      }
      v12 = FsRtlpRequestShareableOplock(&v46, v57, a3, a4, v36, v50, 1, a6, a7, 0);
      v47 = v12;
    }
    else
    {
      *v46 = (__int64)a3;
      a3->Tail.Overlay.CurrentStackLocation->Control |= 1u;
      v12 = 259;
      v47 = 259;
      a3->IoStatus.Information = (ULONG_PTR)v46;
      v46[2] = (__int64)KeGetCurrentThread()->ApcState.Process;
      CurrentThread = KeGetCurrentThread();
      v46[3] = (__int64)CurrentThread;
      ObfReferenceObjectWithTag(CurrentThread, 'tlfD');
      *((_BYTE *)v46 + 32) = 0;
      if ( v53 )
      {
        v39 = v57;
        ObfReferenceObjectWithTag(v57->FileObject, 'tlfD');
        v40 = v39->FileObject;
      }
      else
      {
        v40 = *v22;
      }
      v46[1] = (__int64)v40;
      FsRtlpOplockPerfMoveData(i + 72, (__int64)(v46 + 21));
      FsRtlpOplockMoveAckTimeout((__int64 *)(i + 88), v46 + 23);
      *((_DWORD *)v46 + 36) = v46[18] & 0x8000020 | a4 | 0x40;
      a3->CancelIrql = KeAcquireQueuedSpinLock(7uLL);
      if ( a3->Cancel )
      {
        FsRtlpCancelExclusiveIrp((__int64)a3, 1, v54);
      }
      else
      {
        _InterlockedExchange64((volatile __int64 *)&a3->CancelRoutine, (__int64)FsRtlpExclusiveIrpCancelRoutine);
        KeReleaseQueuedSpinLock(7uLL, a3->CancelIrql);
      }
    }
LABEL_81:
    FsRtlpModifyThreadPriorities((__int64)v46, i, 0);
    FsRtlpClearOwner((__int64)v46, i);
    if ( (__int64 *)v46[9] == v46 + 9 )
    {
      *((_BYTE *)v46 + 32) = 0;
    }
    FsRtlpOplockPerfSendData(i + 72);
    FsRtlpFreeRHOpContext((PVOID *)i, 1);
    if ( v53 )
    {
      *((_DWORD *)v46 + 36) |= 0x1000000u;
    }
LABEL_53:
    v29 = 1;
LABEL_88:
    if ( v48 )
    {
      if ( v49 )
      {
        FsRtlpReleaseIrpsWaitingForRH((__int64)v46);
      }
      if ( v29 )
      {
        goto LABEL_115;
      }
      goto LABEL_110;
    }
    goto LABEL_15;
  }
LABEL_25:
  v16 = v57;
  if ( v14 )
  {
    v17 = v57->FileObject;
    v18 = (struct _FILE_OBJECT *)v46[1];
    if ( v18 == v17 || !FsRtlpOplockKeysEqual(v17, v18, 0) )
    {
      goto LABEL_15;
    }
    v14 = v53;
    if ( v53 )
    {
LABEL_31:
      if ( !a4 )
      {
        FsRtlpModifyThreadPriorities((__int64)v46, 0LL, 0);
        FsRtlpClearOwner((__int64)v46, 0LL);
        *((_BYTE *)v46 + 32) = 0;
        *((_DWORD *)v46 + 36) = v46[18] & 0x8000020 | 1;
        Pool2[2] = v46[1];
        FsRtlpOplockPerfMoveData((__int64)(v46 + 21), (__int64)(Pool2 + 3));
        FsRtlpOplockMoveAckTimeout(v46 + 23, Pool2 + 5);
        v19 = v46 + 13;
        v20 = v46[13];
        if ( *(__int64 **)(v20 + 8) != v46 + 13 )
        {
          goto LABEL_33;
        }
        *Pool2 = v20;
        Pool2[1] = v19;
        *(_QWORD *)(v20 + 8) = Pool2;
        *v19 = Pool2;
        if ( (unsigned int)dword_140E06B20 > 5 )
        {
          v64 = (_QWORD **)Pool2[2];
          v76 = (int *)&v64;
          v77 = 8LL;
          v57 = (struct _IO_STACK_LOCATION *)v46;
          v78 = (int *)&v57;
          v79 = 8LL;
          v56 = *((_DWORD *)v46 + 36);
          v80 = (__int64 **)&v56;
          v81 = 4LL;
          tlgWriteTransfer_EtwWriteTransfer(
            (__int64)&dword_140E06B20,
            (unsigned __int8 *)word_140047EAA,
            0LL,
            0LL,
            5u,
            v75);
        }
        Pool2 = 0LL;
        v63 = 0LL;
        v46[1] = 0LL;
        *((_DWORD *)v46 + 36) |= 0x1000000u;
        a3->IoStatus.Status = 0;
        IofCompleteRequest(a3, 1);
LABEL_110:
        if ( v51 )
        {
          while ( 1 )
          {
            v45 = (__int64 *)v46[11];
            if ( v45 == v46 + 11 )
            {
              break;
            }
            FsRtlpRemoveAndCompleteWaitingIrp(v45);
          }
        }
        if ( v52[0] )
        {
          ObfDereferenceObjectWithTag((PVOID)v46[1], 'tlfD');
          v46[1] = 0LL;
        }
        goto LABEL_115;
      }
LABEL_96:
      v41 = v46[18] & 0x1F0FFDF;
      if ( (v41 == 1069120 || v41 == 1077312 || v41 == 3174464 || v41 == 5271616 || v41 == 8409152 || v41 == 8417344)
        && (a4 & 0x7000u) > (((v46[18] & 0x100000) != 0 ? 0x1000 : 0) | ((v46[18] & 0x200000) != 0 ? 0x4000 : 0) | ((v46[18] & 0x400000) != 0 ? 0x2000 : 0)) )
      {
        v42 = v56;
        if ( (__int64 *)v46[11] != v46 + 11 )
        {
          v42 = 1;
        }
      }
      else
      {
        v42 = v56;
      }
      if ( v42 )
      {
        v43 = *((_DWORD *)v46 + 36);
        FsRtlpFillOutputBuffer(
          (__int64)a3,
          ((v43 & 0x1000) != 0) | ((v43 & 0x4000) != 0 ? 4 : 0) | ((v43 & 0x2000) != 0 ? 2 : 0),
          ((v43 & 0x100000) != 0) | ((v43 & 0x200000) != 0 ? 4 : 0) | ((v43 & 0x400000) != 0 ? 2 : 0),
          1,
          0,
          0);
        v12 = -2147483602;
        a3->IoStatus.Status = STATUS_CANNOT_GRANT_REQUESTED_OPLOCK;
        IofCompleteRequest(v44, 1);
        v47 = -2147483602;
        goto LABEL_115;
      }
      FsRtlpModifyThreadPriorities((__int64)v46, 0LL, 0);
      FsRtlpClearOwner((__int64)v46, 0LL);
      *((_BYTE *)v46 + 32) = 0;
      v12 = FsRtlpGrantAnyOplockFromExclusive(
              (__int64)v46,
              (__int64)a3,
              (__int64)v16,
              a4,
              v64,
              v50,
              (__int64)&v63,
              &v51,
              v52,
              a6,
              a7);
      v47 = v12;
      Pool2 = v63;
      goto LABEL_110;
    }
  }
  if ( (PFILE_OBJECT)v46[1] == v16->FileObject )
  {
    if ( !v14 )
    {
      goto LABEL_96;
    }
    goto LABEL_31;
  }
LABEL_15:
  v12 = -1073741597;
  v47 = -1073741597;
  a3->IoStatus.Status = STATUS_INVALID_OPLOCK_PROTOCOL;
  IofCompleteRequest(a3, 1);
LABEL_115:
  if ( Pool2 )
  {
    ExFreePoolWithTag(Pool2, 0);
  }
  if ( (unsigned int)dword_140E06B20 > 5 )
  {
    v60 = v12;
    v69 = &v60;
    v70 = 4LL;
    v65 = v46;
    v71 = &v65;
    v72 = 8LL;
    v61 = *((_DWORD *)v46 + 36);
    v73 = &v61;
    v74 = 4LL;
    tlgWriteTransfer_EtwWriteTransfer(
      (__int64)&dword_140E06B20,
      (unsigned __int8 *)&qword_140047E48,
      0LL,
      0LL,
      5u,
      &v68);
  }
  ExReleaseFastMutexUnsafe((PFAST_MUTEX)v46[19]);
  return v12;
}
