/*
 * XREFs of CcInitializeCacheMapInternal
 * Callers:
 *     CcInitializeCacheMap
 *     CcInitializeCacheMapEx
 *     CcInitializeCacheMapEx2
 * Callees:
 *     CcCreatePrivateVolumeCacheMap
 *     CcCreateVacbArray
 *     CcDeleteSharedCacheMap
 *     CcFreePrivateCacheMapIgnoreNull
 *     CcFreeSharedCacheMapIgnoreNull
 *     CcGetPartitionWithCreate
 *     CcGetPrivateVolumeCacheMap
 *     CcInitializeVolumeCacheMap
 *     CcInsertIntoCleanSharedCacheMapList
 *     CcNotifyWriteBehindInternal
 *     CcNotifyWriteBehindVolume
 *     DbgPrint
 *     ExAllocateFromLookasideListEx
 *     ExAllocatePoolWithTag
 *     FsRtlIsNtstatusExpected
 *     KeAcquireInStackQueuedSpinLock
 *     KeAcquireInStackQueuedSpinLockAtDpcLevel
 *     KeDelayExecutionThread
 *     KeReleaseInStackQueuedSpinLock
 *     KeReleaseInStackQueuedSpinLockFromDpcLevel
 *     KeSetEvent
 *     KeWaitForSingleObject
 *     memset_0
 *     MmCreateCacheManagerSection
 *     MmDisableModifiedWriteOfSection
 *     ObDeleteCapturedInsertInfo
 *     ObDereferenceObjectDeferDeleteWithTag
 *     ObfReferenceObjectWithTag
 *     PsGetPagePriorityThread
 *     RtlRaiseStatus
 */

void __fastcall CcInitializeCacheMapInternal(
        _QWORD *Object,
        __m128i *a2,
        char a3,
        _WORD *a4,
        _WORD *a5,
        __int64 a6,
        int a7)
{
  struct _KTHREAD *CurrentThread; // r8
  int v9; // ecx
  void *v10; // r15
  int v11; // r14d
  __m128i v12; // xmm1
  _DWORD *v13; // rdi
  __int64 v14; // xmm0_8
  NTSTATUS PrivateVolumeCacheMap; // esi
  int v16; // ecx
  char *v17; // r13
  __int64 v18; // rax
  __int64 v19; // rbx
  int v20; // ecx
  NTSTATUS v21; // eax
  NTSTATUS v22; // r15d
  __int64 v23; // rax
  int v24; // r15d
  int v25; // ecx
  int v26; // eax
  unsigned int v27; // ecx
  _WORD *v28; // rax
  __int64 v29; // rax
  __int64 v30; // rbx
  _QWORD *v31; // rcx
  __int64 v32; // rax
  __int64 v33; // rcx
  _QWORD *v34; // rcx
  int v35; // eax
  int Blink_high; // eax
  __int64 v37; // rax
  NTSTATUS v38; // r15d
  _WORD *v39; // rax
  __int64 v40; // rcx
  __int64 v41; // rax
  KSPIN_LOCK *v42; // r15
  _KEVENT *v43; // rcx
  _WORD *v44; // r12
  __int64 v45; // rcx
  unsigned __int8 PagePriorityThread; // al
  __int64 v47; // r8
  int v48; // ecx
  int v49; // edx
  _QWORD *v50; // rcx
  char v51; // r15
  int v52; // eax
  int v53; // r12d
  BOOLEAN IsNtstatusExpected; // al
  __int64 v55; // r12
  char *PoolWithTag; // rax
  char *v57; // rcx
  _QWORD *v58; // rax
  bool v59; // zf
  __int64 v60; // rcx
  _QWORD *v61; // rdx
  _KEVENT *v62; // rcx
  _QWORD *v63; // r12
  _KEVENT *v64; // rcx
  char v65; // [rsp+38h] [rbp-81h]
  _WORD *Entry; // [rsp+40h] [rbp-79h]
  _KLOCK_QUEUE_HANDLE v67; // [rsp+48h] [rbp-71h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+60h] [rbp-59h] BYREF
  PVOID Objecta; // [rsp+78h] [rbp-41h]
  void *v70; // [rsp+80h] [rbp-39h] BYREF
  int v71; // [rsp+88h] [rbp-31h]
  int v72; // [rsp+8Ch] [rbp-2Dh]
  int v73; // [rsp+90h] [rbp-29h]
  int v74; // [rsp+94h] [rbp-25h]
  __m128i v75; // [rsp+98h] [rbp-21h]
  __int64 v76; // [rsp+A8h] [rbp-11h]
  _KPROCESS *Process; // [rsp+B0h] [rbp-9h]
  struct _KTHREAD *v78; // [rsp+B8h] [rbp-1h]
  __int64 v82; // [rsp+120h] [rbp+67h]
  int v83; // [rsp+120h] [rbp+67h]

  CurrentThread = KeGetCurrentThread();
  v78 = CurrentThread;
  v9 = -2;
  Objecta = 0LL;
  v70 = 0LL;
  Process = CurrentThread->ApcState.Process;
  v10 = 0LL;
  *(_QWORD *)&v67.OldIrql = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( !CcDbgDisableDAX )
  {
    v9 = a7;
  }
  v73 = v9;
  v67.LockQueue = 0LL;
  if ( a4 && a5 || (v11 = 1, a5) && (*a5 != 1 || a5[1] != 40) )
  {
    RtlRaiseStatus(STATUS_INVALID_PARAMETER);
  }
  v12 = *a2;
  v13 = 0LL;
  v71 = 0;
  v14 = a2[1].m128i_i64[0];
  PrivateVolumeCacheMap = 0;
  v16 = _mm_cvtsi128_si32(v12);
  v74 = 0;
  v17 = 0LL;
  if ( !v12.m128i_i64[0] )
  {
    v16 = 1;
  }
  Entry = 0LL;
  v65 = 0;
  v72 = CurrentThread->MiscFlags & 0x400;
  v75 = v12;
  v75.m128i_i32[0] = v16;
  v18 = v75.m128i_i64[0] + 0x3FFFF;
  v76 = v14;
  LODWORD(v18) = (v16 + 0x3FFFF) & 0xFFFC0000;
  v75.m128i_i64[0] = v18;
  if ( *(_QWORD *)(Object[5] + 8LL) )
  {
    goto LABEL_26;
  }
  while ( 1 )
  {
    v13 = ExAllocateFromLookasideListEx(&CcSharedCacheMapLookasideList);
    memset_0(v13, 0, 0x268uLL);
    v19 = (__int64)v13;
    v20 = v71 | 1;
    if ( (v73 & 1) == 0 )
    {
      v20 = v71;
    }
    v71 = v20;
    v21 = MmCreateCacheManagerSection(&v70, v75.m128i_i64[0], v20, (__int64)Object);
    v22 = v21;
    if ( v21 == STATUS_CROSS_PARTITION_VIOLATION )
    {
      KeAcquireInStackQueuedSpinLock(&CcMasterLock, &LockHandle);
      PrivateVolumeCacheMap = STATUS_CROSS_PARTITION_VIOLATION;
      if ( CcSectionDeletionSequencePhase3 != CcSectionDeletionSequencePhase1 )
      {
        PrivateVolumeCacheMap = STATUS_CC_NEEDS_CALLBACK_SECTION_DRAIN;
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      Objecta = v70;
      goto LABEL_93;
    }
    if ( v21 < 0 )
    {
      IsNtstatusExpected = FsRtlIsNtstatusExpected(v21);
      PrivateVolumeCacheMap = STATUS_UNEXPECTED_MM_CREATE_ERR;
      Objecta = v70;
      if ( IsNtstatusExpected )
      {
        PrivateVolumeCacheMap = v22;
      }
      goto LABEL_93;
    }
    Objecta = v70;
    ObDeleteCapturedInsertInfo((__int64)v70);
    v17 = CcGetPartitionWithCreate(*(_QWORD **)(*((_QWORD *)qword_140E2EF88
                                                + (*(_DWORD *)(*(_QWORD *)Object[5] + 60LL) & 0x3FF))
                                              + 256LL));
    if ( !v17 )
    {
      PrivateVolumeCacheMap = STATUS_INSUFFICIENT_RESOURCES;
      goto LABEL_93;
    }
    *v13 = 40370943;
    v13[139] = -1;
    v13[140] = -1;
    *((_QWORD *)v13 + 12) = Object;
    *((_QWORD *)v13 + 1) = v75.m128i_i64[1];
    v23 = v76;
    *((_QWORD *)v13 + 5) = v76;
    *((_QWORD *)v13 + 6) = v23;
    v13[130] = HIDWORD(Process[1].CpuPartitionList.Blink);
    *((_QWORD *)v13 + 67) = v17;
    v13[152] = 0x40000;
    PrivateVolumeCacheMap = CcInitializeVolumeCacheMap(Object, (__int64 *)v13 + 64);
    v24 = 0;
    if ( PrivateVolumeCacheMap < 0
      || CcEnablePerVolumeLazyWriter
      && (PrivateVolumeCacheMap = CcCreatePrivateVolumeCacheMap(v17, (__int64)v13, (char **)v13 + 75),
          PrivateVolumeCacheMap < 0) )
    {
      Objecta = v70;
      goto LABEL_94;
    }
    v13[72] = 1;
    *((_QWORD *)v13 + 37) = 0LL;
    v13[76] = 0;
    *((_WORD *)v13 + 156) = 1;
    *((_BYTE *)v13 + 314) = 6;
    v13[79] = 0;
    *((_QWORD *)v13 + 41) = v13 + 80;
    *((_QWORD *)v13 + 40) = v13 + 80;
    *((_QWORD *)v13 + 13) = 0LL;
    if ( a3 )
    {
      v13[38] |= 4u;
    }
    if ( (Object[10] & 0x20) != 0 )
    {
      v13[38] |= 0x40u;
    }
    if ( !v72 )
    {
      v13[38] |= 0x200000u;
    }
    *((_QWORD *)v13 + 3) = v13 + 4;
    *((_QWORD *)v13 + 2) = v13 + 4;
    v25 = v13[39];
    *((_QWORD *)v13 + 28) = a6;
    v26 = v25 | 1;
    v27 = v25 & 0xFFFFFFFE;
    if ( !a4 )
    {
      v27 = v26;
    }
    v28 = a4;
    if ( !a4 )
    {
      v28 = a5;
    }
    v13[39] = v27;
    *((_QWORD *)v13 + 27) = v28;
    v10 = v70;
    *((_QWORD *)v13 + 30) = v13 + 58;
    *((_QWORD *)v13 + 29) = v13 + 58;
    Objecta = v10;
LABEL_26:
    KeAcquireInStackQueuedSpinLock(&CcMasterLock, &LockHandle);
    if ( Object[6] )
    {
      break;
    }
    v29 = Object[5];
    v19 = *(_QWORD *)(v29 + 8);
    if ( v19 )
    {
      v17 = *(char **)(v19 + 536);
      v32 = CcGetPrivateVolumeCacheMap(*(_QWORD *)(v29 + 8));
      v33 = Object[26];
      v82 = v32;
      if ( v33 )
      {
        v34 = *(_QWORD **)(v33 + 72);
        if ( v34 )
        {
          if ( *v34 != *((_QWORD *)v17 + 1) )
          {
            KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v17 + 96, &v67);
            v52 = *(_DWORD *)(v19 + 4);
            v53 = 0;
            if ( !v52 || v52 == *(_DWORD *)(v19 + 544) )
            {
              PrivateVolumeCacheMap = STATUS_CANT_WAIT;
              if ( CcEnablePerVolumeLazyWriter )
              {
                CcNotifyWriteBehindVolume(v82, *(_BYTE *)(v82 + 1172) != 0 ? 16 : 4);
                if ( !*(_BYTE *)(v82 + 1172) )
                {
                  *(_BYTE *)(v82 + 985) = 1;
                }
              }
              else
              {
                CcNotifyWriteBehindInternal((__int64)v17, v17[1292] != 0 ? 16 : 4);
                if ( !v17[1292] )
                {
                  v17[1049] = 1;
                }
              }
              v65 = 1;
            }
            else
            {
              PrivateVolumeCacheMap = STATUS_CROSS_PARTITION_VIOLATION;
            }
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&v67);
            KeReleaseInStackQueuedSpinLock(&LockHandle);
            goto LABEL_88;
          }
        }
      }
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v17 + 96, &v67);
      if ( (Object[10] & 0x20) == 0 )
      {
        *(_DWORD *)(v19 + 152) &= ~0x40u;
      }
      v35 = *(_DWORD *)(v19 + 152);
      if ( (v35 & 0x200000) != 0 && v72 )
      {
        *(_DWORD *)(v19 + 152) = v35 & 0xFFDFFFFF;
      }
      Blink_high = HIDWORD(Process[1].CpuPartitionList.Blink);
      if ( Blink_high )
      {
        *(_DWORD *)(v19 + 520) = Blink_high;
      }
      goto LABEL_46;
    }
    if ( v13 )
    {
      v30 = *((_QWORD *)v13 + 67);
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v30 + 768), &v67);
      v31 = *(_QWORD **)(v30 + 648);
      if ( *v31 != v30 + 640 )
      {
        goto LABEL_30;
      }
      *((_QWORD *)v13 + 18) = v31;
      *((_QWORD *)v13 + 17) = v30 + 640;
      v59 = CcEnablePerVolumeLazyWriter == 0;
      *v31 = v13 + 34;
      *(_QWORD *)(v30 + 648) = v13 + 34;
      if ( !v59 )
      {
        v60 = *((_QWORD *)v13 + 75);
        v61 = *(_QWORD **)(v60 + 616);
        if ( *v61 != v60 + 608 )
        {
          goto LABEL_30;
        }
        *((_QWORD *)v13 + 72) = v61;
        *((_QWORD *)v13 + 71) = v60 + 608;
        *v61 = v13 + 142;
        *(_QWORD *)(v60 + 616) = v13 + 142;
      }
      v37 = Object[5];
      v19 = (__int64)v13;
      v74 = 1;
      v13 = 0LL;
      *(_QWORD *)(v37 + 8) = v19;
      ObfReferenceObjectWithTag(Object, 'tlfD');
LABEL_46:
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v67);
      v17 = *(char **)(v19 + 536);
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v17 + 96, &v67);
      if ( (_BYTE)KdDebuggerEnabled && !(_BYTE)KdDebuggerNotPresent && (*(_DWORD *)(v19 + 152) & 0x80000) != 0 )
      {
        DbgPrint("CC: Reusing shared cache map that is already marked for deletion!\n");
        __debugbreak();
      }
      *(_DWORD *)(v19 + 152) &= ~0x10u;
      if ( !*(_QWORD *)(v19 + 88) && (*(_DWORD *)(v19 + 152) & 0x100) == 0 )
      {
        ++*(_DWORD *)(v19 + 4);
        *(_DWORD *)(v19 + 152) |= 0x100u;
        v40 = *(_QWORD *)(v19 + 184);
        if ( v40 )
        {
          *(_WORD *)v40 = 0;
          *(_BYTE *)(v40 + 2) = 6;
          *(_DWORD *)(v40 + 4) = 0;
          *(_QWORD *)(v40 + 16) = v40 + 8;
          *(_QWORD *)(v40 + 8) = v40 + 8;
        }
        KeReleaseInStackQueuedSpinLock(&v67);
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        v83 = 1;
        if ( *(_QWORD *)(v19 + 176) )
        {
          v39 = 0LL;
          PrivateVolumeCacheMap = STATUS_INVALID_PARAMETER;
          goto LABEL_77;
        }
        if ( !v10 )
        {
          KeBugCheckEx(0x34u, 0x8E4uLL, 0xFFFFFFFFC0000420uLL, 0LL, 0LL);
        }
        *(_QWORD *)(v19 + 176) = v10;
        v41 = Object[3];
        Objecta = 0LL;
        if ( (*(_BYTE *)(v41 + 6) & 1) != 0 || Object[4] )
        {
          v42 = (KSPIN_LOCK *)(v17 + 768);
        }
        else
        {
          MmDisableModifiedWriteOfSection((__int64 *)Object[5]);
          KeAcquireInStackQueuedSpinLock(&CcMasterLock, &LockHandle);
          v42 = (KSPIN_LOCK *)(v17 + 768);
          KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v17 + 96, &v67);
          *(_DWORD *)(v19 + 152) |= 0x200u;
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v67);
          KeReleaseInStackQueuedSpinLock(&LockHandle);
        }
        PrivateVolumeCacheMap = CcCreateVacbArray(v19, v75.m128i_i64[0]);
        if ( PrivateVolumeCacheMap >= 0 )
        {
          if ( (v73 & 1) != 0 )
          {
            KeAcquireInStackQueuedSpinLock(&CcMasterLock, &LockHandle);
            KeAcquireInStackQueuedSpinLockAtDpcLevel(v42, &v67);
            *(_DWORD *)(v19 + 152) |= 0x40000000u;
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&v67);
            KeReleaseInStackQueuedSpinLock(&LockHandle);
          }
          KeAcquireInStackQueuedSpinLock(&CcMasterLock, &LockHandle);
          KeAcquireInStackQueuedSpinLockAtDpcLevel(v42, &v67);
          v43 = *(_KEVENT **)(v19 + 184);
          *(_DWORD *)(v19 + 152) &= ~0x100u;
          if ( v43 )
          {
            KeSetEvent(v43, 0, 0);
          }
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v67);
          KeReleaseInStackQueuedSpinLock(&LockHandle);
          goto LABEL_69;
        }
LABEL_53:
        v39 = 0LL;
LABEL_77:
        v51 = 0;
        Entry = v39;
        KeAcquireInStackQueuedSpinLock(&CcMasterLock, &LockHandle);
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v17 + 96, &v67);
        if ( v83 )
        {
          v62 = *(_KEVENT **)(v19 + 184);
          if ( v62 )
          {
            KeSetEvent(v62, 0, 0);
          }
          *(_DWORD *)(v19 + 152) &= ~0x100u;
        }
        if ( --*(_DWORD *)(v19 + 4) || (*(_DWORD *)(v19 + 152) & 0x20) != 0 || *(_DWORD *)(v19 + 112) )
        {
          KeReleaseInStackQueuedSpinLock(&v67);
          KeReleaseInStackQueuedSpinLock(&LockHandle);
        }
        else
        {
          CcDeleteSharedCacheMap((PSLIST_ENTRY)v19, &LockHandle, &v67, 0, 0LL);
        }
        goto LABEL_101;
      }
      if ( (*(_DWORD *)(v19 + 152) & 0x100) == 0 )
      {
        ++*(_DWORD *)(v19 + 4);
        KeReleaseInStackQueuedSpinLock(&v67);
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        goto LABEL_69;
      }
      if ( *(_QWORD *)(v19 + 184) )
      {
LABEL_50:
        ++*(_DWORD *)(v19 + 4);
        KeReleaseInStackQueuedSpinLock(&v67);
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        KeWaitForSingleObject(*(PVOID *)(v19 + 184), Executive, 0, 0, 0LL);
        v38 = *(_DWORD *)(v19 + 160);
        if ( v38 < 0 )
        {
          v83 = 0;
          PrivateVolumeCacheMap = STATUS_UNEXPECTED_MM_CREATE_ERR;
          if ( FsRtlIsNtstatusExpected(v38) )
          {
            PrivateVolumeCacheMap = v38;
          }
          goto LABEL_53;
        }
LABEL_69:
        CcFreeSharedCacheMapIgnoreNull((PSLIST_ENTRY)v13);
        v13 = 0LL;
        v44 = (_WORD *)(v19 + 384);
        if ( *(_WORD *)(v19 + 384) )
        {
          goto LABEL_75;
        }
        while ( 1 )
        {
          v24 = 1;
          KeAcquireInStackQueuedSpinLock(&CcMasterLock, &LockHandle);
          KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v17 + 96, &v67);
          if ( Object[6] )
          {
            break;
          }
          if ( !*v44 )
          {
            goto LABEL_72;
          }
          if ( Entry )
          {
            v44 = Entry;
            Entry = 0LL;
LABEL_72:
            memset_0(v44, 0, 0x78uLL);
            v45 = (__int64)v78;
            *((_QWORD *)v44 + 1) = Object;
            *v44 = 766;
            *((_DWORD *)v44 + 1) = 4095;
            PagePriorityThread = PsGetPagePriorityThread(v45);
            v48 = *(_DWORD *)v44;
            v49 = *(_DWORD *)v44 ^ (PagePriorityThread << 18);
            *((_QWORD *)v44 + 10) = 0LL;
            *(_DWORD *)v44 = v48 ^ v49 & 0x1C0000;
            v50 = *(_QWORD **)(v19 + 240);
            if ( *v50 == v19 + 232 )
            {
              *((_QWORD *)v44 + 13) = v50;
              *((_QWORD *)v44 + 12) = v19 + 232;
              *v50 = v44 + 48;
              *(_QWORD *)(v19 + 240) = v44 + 48;
              *(_QWORD *)(v47 + 48) = v44;
              goto LABEL_94;
            }
LABEL_30:
            __fastfail(3u);
          }
          KeReleaseInStackQueuedSpinLock(&v67);
          KeReleaseInStackQueuedSpinLock(&LockHandle);
LABEL_75:
          v39 = ExAllocateFromLookasideListEx(&CcPrivateCacheMapLookasideList);
          Entry = v39;
          if ( !v39 )
          {
            PrivateVolumeCacheMap = STATUS_INSUFFICIENT_RESOURCES;
            v83 = 0;
            goto LABEL_77;
          }
        }
        if ( *(_DWORD *)(v19 + 4) <= 1u )
        {
          KeBugCheckEx(0x34u, 0xA30uLL, 0xFFFFFFFFC0000420uLL, 0LL, 0LL);
        }
        --*(_DWORD *)(v19 + 4);
        v19 = 0LL;
LABEL_94:
        if ( !v19 )
        {
          v11 = v24;
LABEL_96:
          if ( v11 )
          {
            KeReleaseInStackQueuedSpinLock(&v67);
          }
          if ( v24 )
          {
            KeReleaseInStackQueuedSpinLock(&LockHandle);
          }
          v51 = v65;
LABEL_101:
          CcFreeSharedCacheMapIgnoreNull((PSLIST_ENTRY)v13);
          CcFreePrivateCacheMapIgnoreNull(Entry);
          if ( Objecta )
          {
            ObDereferenceObjectDeferDeleteWithTag(Objecta, 'tlfD');
          }
          if ( PrivateVolumeCacheMap < 0 )
          {
            if ( v51 )
            {
              KeDelayExecutionThread(0, 0, &Cc10Milliseconds);
            }
            RtlRaiseStatus(PrivateVolumeCacheMap);
          }
          return;
        }
        v53 = v24;
        if ( v24 )
        {
LABEL_106:
          if ( v17 && !v53 )
          {
            KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v17 + 96, &v67);
          }
          else
          {
            v11 = v53;
          }
          if ( !v74 && !*(_DWORD *)(v19 + 112) && *(_DWORD *)(v19 + 4) )
          {
            CcInsertIntoCleanSharedCacheMapList(v19);
          }
          v55 = *(_QWORD *)(v19 + 280);
          while ( v55 )
          {
            v63 = (_QWORD *)(v55 & 0xFFFFFFFFFFFFFFFEuLL);
            v64 = (_KEVENT *)(v63 + 1);
            v55 = *v63;
            KeSetEvent(v64, 0, 0);
          }
          *(_QWORD *)(v19 + 280) = 0LL;
          *(_DWORD *)(v19 + 152) &= ~0x10000u;
          goto LABEL_96;
        }
LABEL_88:
        KeAcquireInStackQueuedSpinLock(&CcMasterLock, &LockHandle);
        v24 = 1;
        goto LABEL_106;
      }
      PoolWithTag = (char *)ExAllocatePoolWithTag(NonPagedPoolNx, 0x18uLL, 'vEcC');
      *(_QWORD *)(v19 + 184) = PoolWithTag;
      v57 = PoolWithTag;
      if ( PoolWithTag )
      {
        *(_WORD *)PoolWithTag = 0;
        PoolWithTag[2] = 6;
        *((_DWORD *)PoolWithTag + 1) = 0;
        v58 = PoolWithTag + 8;
        *((_QWORD *)v57 + 2) = v58;
        *v58 = v58;
        goto LABEL_50;
      }
      KeReleaseInStackQueuedSpinLock(&v67);
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      PrivateVolumeCacheMap = STATUS_INSUFFICIENT_RESOURCES;
LABEL_93:
      v24 = 0;
      goto LABEL_94;
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  CcFreeSharedCacheMapIgnoreNull((PSLIST_ENTRY)v13);
  if ( v10 )
  {
    ObDereferenceObjectDeferDeleteWithTag(v10, 'tlfD');
  }
}
