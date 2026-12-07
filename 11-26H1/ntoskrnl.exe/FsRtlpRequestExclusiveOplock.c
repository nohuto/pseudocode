/*
 * XREFs of FsRtlpRequestExclusiveOplock
 * Callers:
 *     FsRtlpOplockFsctrlInternal
 * Callees:
 *     __security_check_cookie
 *     _tlgWriteAgg
 *     ExAcquireFastMutexUnsafe
 *     ExFreePoolWithTag
 *     ExReleaseFastMutexUnsafe
 *     FsRtlpAllocateOplock
 *     FsRtlpCancelExclusiveIrp
 *     FsRtlpClearOwner
 *     FsRtlpComputeShareableOplockState
 *     FsRtlpFillOutputBuffer
 *     FsRtlpOplockDequeueRH
 *     FsRtlpOplockKeysEqual
 *     FsRtlpOplockTryPrepForAckTimeout
 *     FsRtlpOplockUpperLowerCompatible
 *     FsRtlpRemoveAndCompleteReadOnlyIrp
 *     FsRtlpRemoveAndCompleteRHIrp
 *     FsRtlpRemoveAndCompleteWaitingIrp
 *     FsRtlpSyncWithAckTimeout
 *     IofCompleteRequest
 *     KeAcquireQueuedSpinLock
 *     KeReleaseQueuedSpinLock
 *     MmDoesFileHaveUserWritableReferences
 *     ObfDereferenceObjectWithTag
 *     ObfReferenceObjectWithTag
 */

__int64 __fastcall FsRtlpRequestExclusiveOplock(
        _QWORD **a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        char a5,
        int a6,
        char a7,
        int a8)
{
  unsigned int v8; // r12d
  __int64 v12; // r14
  unsigned int v13; // ebx
  _QWORD *Oplock; // rsi
  char v15; // cl
  _QWORD *v16; // r12
  _QWORD *i; // rax
  __int64 *v18; // rax
  __int64 *j; // r15
  __int64 v20; // rcx
  _QWORD *v21; // rax
  SECTION_OBJECT_POINTERS *v22; // rcx
  int v23; // eax
  struct _KTHREAD *CurrentThread; // rcx
  __int64 v25; // r8
  __int64 v26; // r9
  __int64 v27; // rcx
  _QWORD *v28; // rax
  _QWORD *v29; // rcx
  int v30; // eax
  __int64 v31; // rbx
  int v32; // r9d
  __int64 **v33; // r15
  __int64 **n; // rbx
  int v35; // r10d
  __int64 **ii; // rax
  __int64 ***v37; // r12
  _QWORD *v38; // r15
  _QWORD *k; // rbx
  _QWORD *m; // rax
  _QWORD **v41; // r12
  unsigned int v43; // [rsp+44h] [rbp-D4h] BYREF
  int v44; // [rsp+48h] [rbp-D0h] BYREF
  _QWORD *v45; // [rsp+50h] [rbp-C8h]
  _QWORD *v46; // [rsp+58h] [rbp-C0h]
  __int64 v47; // [rsp+60h] [rbp-B8h] BYREF
  __int64 v48; // [rsp+68h] [rbp-B0h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v49; // [rsp+70h] [rbp-A8h] BYREF
  __int64 *v50; // [rsp+90h] [rbp-88h]
  __int64 v51; // [rsp+98h] [rbp-80h]
  int *v52; // [rsp+A0h] [rbp-78h]
  __int64 v53; // [rsp+A8h] [rbp-70h]
  unsigned int *v54; // [rsp+B0h] [rbp-68h]
  __int64 v55; // [rsp+B8h] [rbp-60h]
  __int64 *v56; // [rsp+C0h] [rbp-58h]
  __int64 v57; // [rsp+C8h] [rbp-50h]

  v8 = a4;
  v43 = a4;
  v12 = 0LL;
  if ( (a7 & 0x38) != 0 )
  {
    v13 = -1073740519;
    *(_DWORD *)(a3 + 48) = -1073740519;
    IofCompleteRequest((PIRP)a3, 1);
    return v13;
  }
  v13 = 0;
  Oplock = *a1;
  if ( !*a1 )
  {
    Oplock = FsRtlpAllocateOplock();
    *a1 = Oplock;
  }
  v46 = Oplock;
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)Oplock[19]);
  if ( (Oplock[18] & 0x10000) != 0 && *(_BYTE *)a2 == 13 )
  {
    v15 = 0;
    v16 = Oplock + 15;
    for ( i = (_QWORD *)Oplock[15]; i != v16; i = (_QWORD *)*i )
    {
      if ( *(_QWORD *)(a2 + 48) == *(i - 4) )
      {
        v15 = 1;
        v12 = (__int64)(i - 7);
        v45 = i - 7;
        break;
      }
    }
    if ( !v15 )
    {
      goto LABEL_21;
    }
    if ( (Oplock[18] & 0x20000) != 0 )
    {
      FsRtlpOplockDequeueRH((_QWORD *)v12);
      v27 = *(_QWORD *)(v12 + 56);
      if ( *(_QWORD *)(v27 + 8) == v12 + 56 )
      {
        v28 = *(_QWORD **)(v12 + 64);
        if ( *v28 == v12 + 56 )
        {
          *v28 = v27;
          *(_QWORD *)(v27 + 8) = v28;
          if ( (_QWORD *)*v16 == v16 )
          {
            *((_DWORD *)Oplock + 36) &= 0xFFFCFFFF;
          }
          if ( *(_QWORD *)(v12 + 40) )
          {
            FsRtlpClearOwner((__int64)Oplock, v12);
          }
          FsRtlpSyncWithAckTimeout((PVOID *)(v12 + 88));
          ExFreePoolWithTag((PVOID)v12, 0);
          v45 = 0LL;
          FsRtlpComputeShareableOplockState((__int64)Oplock);
          goto LABEL_48;
        }
      }
    }
    else
    {
      v18 = Oplock + 11;
      for ( j = (__int64 *)Oplock[11]; j != v18; j = (__int64 *)*j )
      {
        if ( !*((_BYTE *)j + 53) )
        {
          v29 = j;
          j = (__int64 *)j[1];
          FsRtlpRemoveAndCompleteWaitingIrp(v29);
          v18 = Oplock + 11;
        }
      }
      FsRtlpOplockDequeueRH((_QWORD *)v12);
      v20 = *(_QWORD *)(v12 + 56);
      if ( *(_QWORD *)(v20 + 8) == v12 + 56 )
      {
        v21 = *(_QWORD **)(v12 + 64);
        if ( *v21 == v12 + 56 )
        {
          *v21 = v20;
          *(_QWORD *)(v20 + 8) = v21;
          if ( (_QWORD *)*v16 == v16 )
          {
            *((_DWORD *)Oplock + 36) &= 0xFFFCFFFF;
          }
          if ( *(_QWORD *)(v12 + 40) )
          {
            FsRtlpClearOwner((__int64)Oplock, v12);
          }
          FsRtlpSyncWithAckTimeout((PVOID *)(v12 + 88));
          ExFreePoolWithTag((PVOID)v12, 0);
          v45 = 0LL;
          FsRtlpComputeShareableOplockState((__int64)Oplock);
LABEL_21:
          v8 = v43;
          goto LABEL_22;
        }
      }
    }
    __fastfail(3u);
  }
LABEL_22:
  if ( !FsRtlpOplockUpperLowerCompatible(a6, a8) )
  {
    goto LABEL_48;
  }
  LODWORD(v45) = a6 & 0x1000;
  if ( (a6 & 0x1000) != 0 )
  {
    v22 = *(SECTION_OBJECT_POINTERS **)(*(_QWORD *)(a2 + 48) + 40LL);
    if ( v22 )
    {
      if ( MmDoesFileHaveUserWritableReferences(v22) )
      {
        FsRtlpFillOutputBuffer(a3, 0, 0, 4, 0, 0);
        if ( (unsigned int)dword_140E06B20 > 5
          && (qword_140E06B30 & 0x400000000000LL) != 0
          && (qword_140E06B38 & 0x400000000000LL) == qword_140E06B38 )
        {
          v47 = 1LL;
          v50 = &v47;
          v51 = 8LL;
          v44 = a6;
          v52 = &v44;
          v53 = v26;
          v43 = *((_DWORD *)Oplock + 36);
          v54 = &v43;
          v55 = v26;
          v48 = 0x1000000LL;
          v56 = &v48;
          v57 = 8LL;
          tlgWriteAgg(
            (__int64)&dword_140E06B20,
            (unsigned __int8 *)&byte_140047BB3,
            v25,
            v25 + 6,
            (unsigned __int8 *)&v49);
        }
        v13 = -2147483602;
        goto LABEL_49;
      }
    }
  }
  if ( a6 != 200 )
  {
    v23 = *((_DWORD *)Oplock + 36);
    if ( (v23 & 0x91) != 0 )
    {
      if ( (a6 & 0x7000) != 0 && (v23 & 0x10) != 0
        || (*((_DWORD *)Oplock + 36) & 0x80u) != 0
        && !FsRtlpOplockKeysEqual(*(struct _FILE_OBJECT **)(a2 + 48), (struct _FILE_OBJECT *)Oplock[1], 0) )
      {
LABEL_51:
        if ( (a6 & 0x10000) != 0 )
        {
LABEL_52:
          v13 = -1073739511;
          goto LABEL_114;
        }
LABEL_48:
        v13 = -1073741598;
LABEL_49:
        *(_DWORD *)(a3 + 48) = v13;
        IofCompleteRequest((PIRP)a3, 1);
        goto LABEL_114;
      }
      if ( (Oplock[18] & 0x1F0FFDF) == 0x10 || (Oplock[18] & 0x1F0FFDF) == 0x1000 || (Oplock[18] & 0x1F0FFDF) == 0x1010 )
      {
        FsRtlpRemoveAndCompleteReadOnlyIrp((_QWORD *)Oplock[5], 0, 0, (__int64)Oplock);
      }
      if ( v8 <= 1 || (Oplock[18] & 1) == 0 || (a5 & 1) != 0 )
      {
        if ( *(_BYTE *)(*(_QWORD *)(a2 + 48) + 73LL) && (a6 & 0x2000) != 0 )
        {
          goto LABEL_51;
        }
LABEL_35:
        *Oplock = a3;
        Oplock[1] = *(_QWORD *)(a2 + 48);
        FsRtlpClearOwner((__int64)Oplock, 0LL);
        Oplock[2] = KeGetCurrentThread()->ApcState.Process;
        CurrentThread = KeGetCurrentThread();
        Oplock[3] = CurrentThread;
        ObfReferenceObjectWithTag(CurrentThread, 'tlfD');
        *((_BYTE *)Oplock + 32) = 0;
        *((_DWORD *)Oplock + 36) = a6 | Oplock[18] & 0x8000020;
        ObfReferenceObjectWithTag(*(PVOID *)(a2 + 48), 'tlfD');
        *(_BYTE *)(*(_QWORD *)(a3 + 184) + 3LL) |= 1u;
        *(_QWORD *)(a3 + 56) = Oplock;
        *(_BYTE *)(a3 + 69) = KeAcquireQueuedSpinLock(7uLL);
        if ( *(_BYTE *)(a3 + 68) )
        {
          FsRtlpCancelExclusiveIrp(a3, 1, 1);
        }
        else
        {
          _InterlockedExchange64((volatile __int64 *)(a3 + 104), (__int64)FsRtlpExclusiveIrpCancelRoutine);
          KeReleaseQueuedSpinLock(7uLL, *(_BYTE *)(a3 + 69));
          FsRtlpOplockTryPrepForAckTimeout(
            (__int64)Oplock,
            (struct _FILE_OBJECT *)Oplock[1],
            a3,
            (__int64)(Oplock + 21),
            (void **)Oplock + 23);
        }
        v13 = 259;
        goto LABEL_114;
      }
    }
    else
    {
      if ( (v23 & 0x7000) != 0 && (Oplock[18] & 0x1F00F00) == 0 && (_QWORD *)Oplock[9] == Oplock + 9 )
      {
        if ( (a6 & 0x10000) != 0 )
        {
          goto LABEL_52;
        }
        v44 = a6 & 0x7000;
        if ( (a6 & 0x7000) == 0 || *(_BYTE *)(*(_QWORD *)(a2 + 48) + 73LL) && (a6 & 0x2000) != 0 )
        {
          goto LABEL_48;
        }
        v30 = Oplock[18] & 0x1F0FFDF;
        if ( v30 == 4096 )
        {
          if ( ((a6 - 20544) & 0xFFFFDFFF) != 0 )
          {
            goto LABEL_48;
          }
          v38 = Oplock + 5;
          for ( k = (_QWORD *)Oplock[5]; k != v38; k = (_QWORD *)*k )
          {
            if ( !FsRtlpOplockKeysEqual(*(struct _FILE_OBJECT **)(a2 + 48), *(struct _FILE_OBJECT **)(k[2] + 48LL), 0) )
            {
              goto LABEL_48;
            }
          }
          if ( v43 > 1 && (a5 & 1) == 0 )
          {
            goto LABEL_48;
          }
          for ( m = (_QWORD *)*v38; m != v38; m = *v41 )
          {
            v41 = (_QWORD **)m[1];
            FsRtlpRemoveAndCompleteReadOnlyIrp(*v41, 533, v44, (__int64)Oplock);
          }
        }
        else if ( v30 == 12288 )
        {
          if ( a6 != 28736 || (_QWORD *)Oplock[9] != Oplock + 9 )
          {
            goto LABEL_48;
          }
          v33 = (__int64 **)(Oplock + 7);
          for ( n = (__int64 **)Oplock[7]; n != v33; n = (__int64 **)*n )
          {
            if ( !FsRtlpOplockKeysEqual(*(struct _FILE_OBJECT **)(a2 + 48), (struct _FILE_OBJECT *)n[3], 0) )
            {
              goto LABEL_48;
            }
            if ( n[7] )
            {
              v13 = -1073741597;
              goto LABEL_49;
            }
          }
          if ( v43 > 1 && (a5 & 1) == 0 )
          {
            goto LABEL_48;
          }
          for ( ii = (__int64 **)*v33; ii != v33; ii = *v37 )
          {
            v37 = (__int64 ***)ii[1];
            FsRtlpRemoveAndCompleteRHIrp(*v37, (__int64)Oplock, 533, v44, 0, 0, 0, 0);
          }
        }
        else
        {
          if ( v30 != 20544 && (v30 != 28736 || a6 != 28736)
            || ((a6 - 20544) & 0xFFFFDFFF) != 0
            || !FsRtlpOplockKeysEqual(*(struct _FILE_OBJECT **)(a2 + 48), (struct _FILE_OBJECT *)Oplock[1], 0) )
          {
            goto LABEL_48;
          }
          v31 = *Oplock;
          *(_BYTE *)(v31 + 69) = KeAcquireQueuedSpinLock(7uLL);
          _InterlockedExchange64((volatile __int64 *)(v31 + 104), 0LL);
          KeReleaseQueuedSpinLock(7uLL, *(_BYTE *)(v31 + 69));
          v32 = 0;
          if ( *(_BYTE *)(v31 + 68) )
          {
            *(_QWORD *)(v31 + 56) = 0LL;
            *(_DWORD *)(v31 + 48) = -1073741536;
          }
          else
          {
            v35 = *((_DWORD *)Oplock + 36);
            LOBYTE(v32) = (v35 & 0x1000) != 0;
            FsRtlpFillOutputBuffer(
              v31,
              v32 | ((v35 & 0x4000) != 0 ? 4 : 0) | ((v35 & 0x2000) != 0 ? 2 : 0),
              ((_DWORD)v45 != 0) | ((a6 & 0x4000) != 0 ? 4 : 0) | ((a6 & 0x2000) != 0 ? 2 : 0),
              0,
              0,
              0);
            *(_DWORD *)(v31 + 48) = 533;
          }
          IofCompleteRequest((PIRP)v31, 1);
          *Oplock = 0LL;
          ObfDereferenceObjectWithTag((PVOID)Oplock[1], 'tlfD');
          Oplock[1] = 0LL;
        }
        goto LABEL_35;
      }
      if ( (a6 & 0x10000) != 0 )
      {
        goto LABEL_52;
      }
    }
    v13 = -1073741598;
    if ( !a3 )
    {
      goto LABEL_114;
    }
    goto LABEL_49;
  }
  *Oplock = a3;
  Oplock[1] = *(_QWORD *)(a2 + 48);
  *((_DWORD *)Oplock + 36) = Oplock[18] & 0x8000020 | 0xC8;
LABEL_114:
  ExReleaseFastMutexUnsafe((PFAST_MUTEX)Oplock[19]);
  return v13;
}
