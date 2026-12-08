/*
 * XREFs of FsRtlpRequestShareableOplock
 * Callers:
 *     FsRtlpAcknowledgeOplockBreakByCacheFlags
 *     FsRtlpGrantAnyOplockFromExclusive
 *     FsRtlpOplockFsctrlInternal
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteAgg
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     ExAcquireFastMutexUnsafe
 *     ExReleaseFastMutexUnsafe
 *     FsRtlpAllocateOplock
 *     FsRtlpCallerIsAtomicRequestor
 *     FsRtlpCancelOplockRHIrp
 *     FsRtlpCancelReadOnlyOplockIrp
 *     FsRtlpClearOwner
 *     FsRtlpComputeShareableOplockState
 *     FsRtlpFillOutputBuffer
 *     FsRtlpFreeRHOpContext
 *     FsRtlpOplockDequeueRH
 *     FsRtlpOplockEnqueueRH
 *     FsRtlpOplockKeysEqual
 *     FsRtlpOplockTryPrepForAckTimeout
 *     FsRtlpOplockUpperLowerCompatible
 *     FsRtlpRemoveAndCompleteReadOnlyIrp
 *     FsRtlpRemoveAndCompleteRHIrp
 *     FsRtlpRemoveAndCompleteWaitingIrp
 *     IofCompleteRequest
 *     KeAcquireQueuedSpinLock
 *     KeReleaseQueuedSpinLock
 *     MmDoesFileHaveUserWritableReferences
 *     ObpIncrPointerCount
 *     ObpPushStackInfo
 */

__int64 __fastcall FsRtlpRequestShareableOplock(
        _QWORD **a1,
        struct _IO_STACK_LOCATION *a2,
        PIRP a3,
        int a4,
        _QWORD **a5,
        char a6,
        char a7,
        char a8,
        int a9,
        char a10)
{
  unsigned int v14; // ebx
  IRP *v15; // rcx
  char v17; // r12
  _QWORD *Oplock; // rdi
  PVOID *v19; // rbx
  _QWORD **v20; // rcx
  PVOID *v21; // rax
  __int64 *i; // r14
  _QWORD *v23; // rcx
  PVOID *v24; // r14
  _QWORD **v25; // rcx
  PVOID *v26; // rax
  struct _IO_STACK_LOCATION *v27; // r9
  SECTION_OBJECT_POINTERS *SectionObjectPointer; // rcx
  __int64 v29; // r8
  __int64 v30; // r9
  __int64 **v31; // r14
  __int64 **v32; // rbx
  __int64 **v33; // rbx
  _QWORD **v34; // r14
  NTSTATUS v35; // eax
  _QWORD *v36; // rdx
  __int64 v37; // r8
  __int64 v38; // rax
  _QWORD *v39; // rcx
  char v40; // r12
  __int64 v41; // rbx
  __int64 v42; // r14
  char v43; // r8
  __int64 v44; // rdx
  __int64 **v45; // r14
  __int64 **v46; // r14
  __int64 **j; // rbx
  __int64 *v48; // rdx
  struct _LIST_ENTRY *v49; // rcx
  struct _LIST_ENTRY *v50; // rdx
  PFILE_OBJECT FileObject; // rbx
  char v52; // [rsp+44h] [rbp-164h]
  char v53; // [rsp+45h] [rbp-163h] BYREF
  struct _IO_STACK_LOCATION *v54; // [rsp+48h] [rbp-160h] BYREF
  int v55; // [rsp+50h] [rbp-158h] BYREF
  _QWORD **v56; // [rsp+58h] [rbp-150h] BYREF
  PVOID P; // [rsp+60h] [rbp-148h] BYREF
  _DWORD v58[4]; // [rsp+68h] [rbp-140h] BYREF
  PFAST_MUTEX FastMutex; // [rsp+78h] [rbp-130h]
  __int64 v60; // [rsp+80h] [rbp-128h] BYREF
  __int64 v61; // [rsp+88h] [rbp-120h] BYREF
  _QWORD *v62; // [rsp+90h] [rbp-118h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v63; // [rsp+A0h] [rbp-108h] BYREF
  __int64 *v64; // [rsp+C0h] [rbp-E8h]
  __int64 v65; // [rsp+C8h] [rbp-E0h]
  _DWORD *v66; // [rsp+D0h] [rbp-D8h]
  __int64 v67; // [rsp+D8h] [rbp-D0h]
  int *v68; // [rsp+E0h] [rbp-C8h]
  __int64 v69; // [rsp+E8h] [rbp-C0h]
  __int64 *v70; // [rsp+F0h] [rbp-B8h]
  __int64 v71; // [rsp+F8h] [rbp-B0h]
  struct _EVENT_DATA_DESCRIPTOR v72; // [rsp+100h] [rbp-A8h] BYREF
  _QWORD ***v73; // [rsp+120h] [rbp-88h]
  __int64 v74; // [rsp+128h] [rbp-80h]
  char *v75; // [rsp+130h] [rbp-78h]
  __int64 v76; // [rsp+138h] [rbp-70h]
  _QWORD *v77; // [rsp+140h] [rbp-68h]
  __int64 v78; // [rsp+148h] [rbp-60h]
  struct _IO_STACK_LOCATION **v79; // [rsp+150h] [rbp-58h]
  __int64 v80; // [rsp+158h] [rbp-50h]

  v54 = a2;
  v58[2] = a4;
  v56 = a5;
  P = 0LL;
  if ( (a8 & 0x38) != 0 && a4 != 12288 )
  {
    v14 = -1073740519;
    a3->IoStatus.Status = STATUS_INVALID_OPLOCK_REQUEST;
    v15 = a3;
LABEL_4:
    IofCompleteRequest(v15, 1);
    return v14;
  }
  v55 = a8 & 0x20;
  if ( (a8 & 0x20) != 0 && (a10 & 4) != 0 )
  {
    FsRtlpFillOutputBuffer((__int64)a3, 3, 0, 8, 0, 0);
    v14 = -2147483602;
    a3->IoStatus.Status = STATUS_CANNOT_GRANT_REQUESTED_OPLOCK;
    goto LABEL_4;
  }
  v14 = 0;
  FastMutex = 0LL;
  v52 = 0;
  v17 = 0;
  Oplock = *a1;
  if ( !*a1 )
  {
    Oplock = FsRtlpAllocateOplock();
    *a1 = Oplock;
  }
  if ( !a7 && a4 != 0x10000 )
  {
    FastMutex = (PFAST_MUTEX)Oplock[19];
    ExAcquireFastMutexUnsafe(FastMutex);
    v52 = 1;
  }
  if ( (Oplock[18] & 0x10000) != 0
    && a2->MajorFunction == 13
    && FsRtlpCallerIsAtomicRequestor((__int64)Oplock, (__int64)a2->FileObject, &P) )
  {
    if ( (Oplock[18] & 0x20000) != 0 )
    {
      v19 = (PVOID *)P;
      FsRtlpOplockDequeueRH(P);
      v20 = (_QWORD **)v19[7];
      if ( v20[1] != v19 + 7 || (v21 = (PVOID *)v19[8], *v21 != v19 + 7) )
      {
        __fastfail(3u);
      }
      *v21 = v20;
      v20[1] = v21;
      if ( (_QWORD *)Oplock[15] == Oplock + 15 )
      {
        *((_DWORD *)Oplock + 36) &= 0xFFFCFFFF;
      }
      if ( v19[5] )
      {
        FsRtlpClearOwner((__int64)Oplock, (__int64)v19);
      }
      FsRtlpFreeRHOpContext(v19, 1);
      P = 0LL;
      FsRtlpComputeShareableOplockState((__int64)Oplock);
      goto LABEL_175;
    }
    for ( i = (__int64 *)Oplock[11]; i != Oplock + 11; i = (__int64 *)*i )
    {
      if ( !*((_BYTE *)i + 53) || a4 != 12288 )
      {
        v23 = i;
        i = (__int64 *)i[1];
        FsRtlpRemoveAndCompleteWaitingIrp(v23);
      }
    }
    v24 = (PVOID *)P;
    FsRtlpOplockDequeueRH(P);
    v25 = (_QWORD **)v24[7];
    if ( v25[1] != v24 + 7 || (v26 = (PVOID *)v24[8], *v26 != v24 + 7) )
    {
      __fastfail(3u);
    }
    *v26 = v25;
    v25[1] = v26;
    if ( (_QWORD *)Oplock[15] == Oplock + 15 )
    {
      *((_DWORD *)Oplock + 36) &= 0xFFFCFFFF;
    }
    if ( v24[5] )
    {
      FsRtlpClearOwner((__int64)Oplock, (__int64)v24);
    }
    FsRtlpFreeRHOpContext(v24, 1);
    P = 0LL;
    FsRtlpComputeShareableOplockState((__int64)Oplock);
  }
  if ( !FsRtlpOplockUpperLowerCompatible(a4, a9) )
  {
    goto LABEL_175;
  }
  if ( (a4 & 0x1000) == 0 && a4 != 0x10000 )
  {
    goto LABEL_51;
  }
  v27 = v54;
  SectionObjectPointer = v54->FileObject->SectionObjectPointer;
  if ( !SectionObjectPointer )
  {
LABEL_52:
    if ( !a7 && (Oplock[18] & 0x40) != 0 )
    {
      goto LABEL_54;
    }
    switch ( a4 )
    {
      case 0x10:
        if ( (Oplock[18] & 1) == 0
          && (Oplock[18] & 0x1F0FFDF) != 0x10
          && (Oplock[18] & 0x1F0FFDF) != 0x1000
          && (Oplock[18] & 0x1F0FFDF) != 0x1010 )
        {
          goto LABEL_175;
        }
        break;
      case 0x1000:
        break;
      case 0x3000:
      case 0x10000:
        if ( !a7
          && (Oplock[18] & 1) == 0
          && (Oplock[18] & 0x1F0FFDF) != 0x1000
          && (Oplock[18] & 0x1F0FFDF) != 0x3000
          && (Oplock[18] & 0x1F0FFDF) != 0xB000
          && (Oplock[18] & 0x1F0FFDF) != 0x103000
          && (Oplock[18] & 0x1F0FFDF) != 0x803000
          && (Oplock[18] & 0x10000) == 0
          || v27->FileObject->DeletePending )
        {
LABEL_54:
          if ( a4 == 0x10000 )
          {
            v14 = -1073739511;
            goto LABEL_177;
          }
LABEL_175:
          v14 = -1073741598;
LABEL_176:
          a3->IoStatus.Status = v14;
          IofCompleteRequest(a3, 1);
          goto LABEL_177;
        }
        if ( !a7 )
        {
          if ( (Oplock[18] & 0x1F0FFDF) == 0x1000 || (Oplock[18] & 0x1F0FFDF) == 0xB000 )
          {
            v31 = (__int64 **)Oplock[5];
            while ( v31 != Oplock + 5 )
            {
              if ( FsRtlpOplockKeysEqual(v27->FileObject, (struct _FILE_OBJECT *)v31[2][6], 0) )
              {
                if ( a4 == 0x10000 )
                {
LABEL_76:
                  v14 = -1073741597;
                  goto LABEL_177;
                }
                FsRtlpRemoveAndCompleteReadOnlyIrp((_QWORD *)*v31[1], 533, 12288, (__int64)Oplock);
                v27 = v54;
                break;
              }
              v31 = (__int64 **)*v31;
              v27 = v54;
            }
          }
          if ( (Oplock[18] & 0x1F0FFDF) == 0x3000 || (Oplock[18] & 0x1F0FFDF) == 0xB000 )
          {
            v32 = (__int64 **)Oplock[7];
            while ( v32 != Oplock + 7 )
            {
              if ( FsRtlpOplockKeysEqual(v27->FileObject, (struct _FILE_OBJECT *)v32[3], 0) && !v32[7] )
              {
                if ( a4 == 0x10000 )
                {
                  goto LABEL_76;
                }
                FsRtlpRemoveAndCompleteRHIrp((_QWORD *)*v32[1], (__int64)Oplock, 533, 12288, 0, 0, 0, 0);
                break;
              }
              v32 = (__int64 **)*v32;
              v27 = v54;
            }
          }
          v33 = (__int64 **)Oplock[9];
          if ( v33 != Oplock + 9 )
          {
            while ( 1 )
            {
              if ( v33 == Oplock + 9 )
              {
                v27 = v54;
                goto LABEL_96;
              }
              if ( FsRtlpOplockKeysEqual(v54->FileObject, (struct _FILE_OBJECT *)v33[3], 0) )
              {
                break;
              }
              v33 = (__int64 **)*v33;
            }
            v14 = -1073741598;
            if ( a4 == 0x10000 )
            {
              goto LABEL_177;
            }
            goto LABEL_176;
          }
          v27 = v54;
        }
LABEL_96:
        v34 = v56;
        (*v56)[4] = KeGetCurrentThread()->ApcState.Process;
        (*v34)[3] = v27->FileObject;
        v35 = FsRtlpOplockEnqueueRH(Oplock + 7, *v34);
        v14 = v35;
        if ( v35 < 0 )
        {
          if ( a4 != 0x10000 )
          {
            a3->IoStatus.Status = v35;
            IofCompleteRequest(a3, 1);
          }
          goto LABEL_177;
        }
        if ( a4 == 0x10000 )
        {
          v36 = Oplock + 15;
          v37 = Oplock[15];
          if ( *(_QWORD **)(v37 + 8) != Oplock + 15 )
          {
            __fastfail(3u);
          }
          v38 = (__int64)*v34;
          v39 = *v34 + 7;
          *v39 = v37;
          *(_QWORD *)(v38 + 64) = v36;
          *(_QWORD *)(v37 + 8) = v39;
          *v36 = v39;
          v14 = 0;
        }
        else
        {
          v40 = 0;
          if ( (a8 & 8) != 0 )
          {
            *((_DWORD *)*v34 + 12) |= 0x2000000u;
          }
          if ( (a8 & 0x10) != 0 )
          {
            *((_DWORD *)*v34 + 12) |= 0x4000000u;
          }
          if ( v55 )
          {
            *((_DWORD *)*v34 + 12) |= 0x8000000u;
          }
          (*v34)[5] = KeGetCurrentThread();
          v41 = (*v34)[5];
          if ( ObpTraceFlags )
          {
            ObpPushStackInfo(v41 - 48, 1, 0x746C6644u);
          }
          ObpIncrPointerCount((volatile signed __int64 *)(v41 - 48));
          (*v34)[2] = a3;
          a3->Tail.Overlay.CurrentStackLocation->Control |= 1u;
          v14 = 259;
          a3->IoStatus.Status = 0;
          a3->IoStatus.Information = (ULONG_PTR)Oplock;
          if ( a6 )
          {
            v42 = (*v34)[3];
            if ( ObpTraceFlags )
            {
              ObpPushStackInfo(v42 - 48, 1, 0x746C6644u);
            }
            ObpIncrPointerCount((volatile signed __int64 *)(v42 - 48));
          }
          a3->CancelIrql = KeAcquireQueuedSpinLock(7uLL);
          if ( a3->Cancel )
          {
            v43 = !a6 || !a7;
            FsRtlpCancelOplockRHIrp((__int64)a3, 1, v43);
            v34 = v56;
            goto LABEL_123;
          }
          _InterlockedExchange64((volatile __int64 *)&a3->CancelRoutine, (__int64)FsRtlpOplockRHIrpCancelRoutine);
          KeReleaseQueuedSpinLock(7uLL, a3->CancelIrql);
          v34 = v56;
        }
        v40 = 1;
LABEL_123:
        if ( (unsigned int)dword_140E06B20 > 5 )
        {
          LODWORD(v56) = a4;
          v73 = &v56;
          v74 = 4LL;
          v53 = a7;
          v75 = &v53;
          v76 = 1LL;
          v62 = Oplock;
          v77 = &v62;
          v78 = 8LL;
          LODWORD(v54) = *((_DWORD *)Oplock + 36);
          v79 = &v54;
          v80 = 4LL;
          tlgWriteTransfer_EtwWriteTransfer(
            (__int64)&dword_140E06B20,
            (unsigned __int8 *)byte_140047D18,
            0LL,
            0LL,
            6u,
            &v72);
        }
        FsRtlpComputeShareableOplockState((__int64)Oplock);
        v44 = (__int64)*v34;
        *v34 = 0LL;
        if ( a4 == 0x10000 )
        {
          *((_DWORD *)Oplock + 36) |= 0x10000u;
        }
        if ( v40 )
        {
          FsRtlpOplockTryPrepForAckTimeout(
            (__int64)Oplock,
            *(struct _FILE_OBJECT **)(v44 + 24),
            (__int64)a3,
            v44 + 72,
            (void **)(v44 + 88));
        }
        goto LABEL_177;
      default:
LABEL_174:
        if ( v17 )
        {
          goto LABEL_177;
        }
        goto LABEL_175;
    }
    if ( !a7 )
    {
      if ( (Oplock[18] & 1) == 0
        && (Oplock[18] & 0x1F0FFDF) != 0x10
        && (Oplock[18] & 0x1F0FFDF) != 0x1000
        && (Oplock[18] & 0x1F0FFDF) != 0x1010
        && (Oplock[18] & 0x1F0FFDF) != 0x3000
        && (Oplock[18] & 0x1F0FFDF) != 0xB000
        && (Oplock[18] & 0x1F0FFDF) != 0x103000
        && (Oplock[18] & 0x1F0FFDF) != 0x803000
        && (Oplock[18] & 0x10000) == 0 )
      {
        goto LABEL_175;
      }
      v45 = (__int64 **)Oplock[7];
      if ( v45 != Oplock + 7 )
      {
        goto LABEL_146;
      }
      if ( (_QWORD *)Oplock[9] != Oplock + 9 )
      {
        while ( v45 != Oplock + 7 )
        {
LABEL_146:
          if ( FsRtlpOplockKeysEqual(v27->FileObject, (struct _FILE_OBJECT *)v45[3], 0) )
          {
            goto LABEL_175;
          }
          v45 = (__int64 **)*v45;
          v27 = v54;
        }
        v46 = (__int64 **)Oplock[9];
        while ( v46 != Oplock + 9 )
        {
          if ( FsRtlpOplockKeysEqual(v27->FileObject, (struct _FILE_OBJECT *)v46[3], 0) )
          {
            goto LABEL_175;
          }
          v46 = (__int64 **)*v46;
          v27 = v54;
        }
      }
      if ( (Oplock[18] & 0x1F0FFDF) == 0x10
        || (Oplock[18] & 0x1F0FFDF) == 0x1000
        || (Oplock[18] & 0x1F0FFDF) == 0x1010
        || (Oplock[18] & 0x1F0FFDF) == 0xB000 )
      {
        for ( j = (__int64 **)Oplock[5]; j != Oplock + 5; j = (__int64 **)*j )
        {
          v48 = j[2];
          if ( *((_DWORD *)v48 + 6) == 590400 || (PFILE_OBJECT)v48[6] != v27->FileObject )
          {
            if ( FsRtlpOplockKeysEqual(v27->FileObject, (struct _FILE_OBJECT *)v48[6], 0) )
            {
              FsRtlpRemoveAndCompleteReadOnlyIrp((_QWORD *)*j[1], 533, a4 & 0x7000, (__int64)Oplock);
              break;
            }
            v27 = v54;
          }
        }
      }
    }
    a3->Tail.Overlay.CurrentStackLocation->Control |= 1u;
    a3->IoStatus.Status = 0;
    v49 = (struct _LIST_ENTRY *)(Oplock + 5);
    v50 = (struct _LIST_ENTRY *)Oplock[5];
    if ( v50->Blink != (struct _LIST_ENTRY *)(Oplock + 5) )
    {
      __fastfail(3u);
    }
    a3->Tail.Overlay.ListEntry.Flink = v50;
    a3->Tail.Overlay.ListEntry.Blink = v49;
    v50->Blink = &a3->Tail.Overlay.ListEntry;
    v49->Flink = &a3->Tail.Overlay.ListEntry;
    a3->IoStatus.Information = (ULONG_PTR)Oplock;
    FsRtlpComputeShareableOplockState((__int64)Oplock);
    if ( a6 )
    {
      FileObject = v54->FileObject;
      if ( ObpTraceFlags )
      {
        ObpPushStackInfo((__int64)&FileObject[-1].Event.Header.WaitListHead.Blink, 1, 0x746C6644u);
      }
      ObpIncrPointerCount((volatile signed __int64 *)&FileObject[-1].Event.Header.WaitListHead.Blink);
    }
    a3->CancelIrql = KeAcquireQueuedSpinLock(7uLL);
    if ( a3->Cancel )
    {
      FsRtlpCancelReadOnlyOplockIrp((__int64)a3, 1);
    }
    else
    {
      _InterlockedExchange64((volatile __int64 *)&a3->CancelRoutine, (__int64)FsRtlpReadOnlyOplockIrpCancelRoutine);
      KeReleaseQueuedSpinLock(7uLL, a3->CancelIrql);
    }
    v17 = 1;
    v14 = 259;
    goto LABEL_174;
  }
  if ( !MmDoesFileHaveUserWritableReferences(SectionObjectPointer) )
  {
LABEL_51:
    v27 = v54;
    goto LABEL_52;
  }
  if ( a4 != 0x10000 )
  {
    FsRtlpFillOutputBuffer((__int64)a3, 0, 0, 4, 0, 0);
    if ( (unsigned int)dword_140E06B20 > 5 && tlgKeywordOn((__int64)&dword_140E06B20, 0x400000000000LL) )
    {
      v60 = 1LL;
      v64 = &v60;
      v65 = 8LL;
      v58[0] = a4;
      v66 = v58;
      v67 = v30;
      v55 = *((_DWORD *)Oplock + 36);
      v68 = &v55;
      v69 = v30;
      v61 = 0x1000000LL;
      v70 = &v61;
      v71 = 8LL;
      tlgWriteAgg((__int64)&dword_140E06B20, (unsigned __int8 *)&byte_140047D80, v29, v29 + 6, (unsigned __int8 *)&v63);
    }
    v14 = -2147483602;
    goto LABEL_176;
  }
  v14 = -1073741598;
LABEL_177:
  if ( v52 && a4 != 0x10000 )
  {
    ExReleaseFastMutexUnsafe(FastMutex);
  }
  return v14;
}
