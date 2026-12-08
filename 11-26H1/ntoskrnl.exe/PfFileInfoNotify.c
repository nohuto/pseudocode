/*
 * XREFs of PfFileInfoNotify
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     ExAcquireRundownProtection_0
 *     ExAcquireRundownProtectionCacheAware
 *     ExAcquireRundownProtectionEx
 *     ExpReleaseRundownProtection
 *     ExReleaseRundownProtection_0
 *     ExReleaseRundownProtectionCacheAware
 *     ExWaitForRundownProtectionRelease
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseInStackQueuedSpinLock
 *     KeReleaseSpinLock
 *     KeSetEvent
 *     KiAcquireQueuedSpinLockInstrumented
 *     KiRaiseIrqlProcessIrqlFlags
 *     KxWaitForLockOwnerShip
 *     PfLockExclusiveAcquire
 *     PfLockExclusiveRelease
 *     PfLogEvent
 *     PfpPartitionIterate
 *     PfpPartitionReferenceParentSafe
 *     PfpRpFileKeyUpdate
 *     PfSnLogPageFaultCommon
 *     PfSnLogStreamCreate
 *     PfSnLogVolumeCreate
 *     PfSnNameRemoveAll
 *     PsDereferencePartition
 *     PsGetIoPriorityThread
 *     PsGetPagePriorityThread
 */

__int64 __fastcall PfFileInfoNotify(__int64 a1)
{
  bool v1; // zf
  __int64 v2; // rdi
  int v3; // eax
  unsigned __int8 CurrentIrql; // r11
  struct _KLOCK_ENTRY *v5; // rdx
  _QWORD *j; // r14
  int Next; // r12d
  unsigned int v8; // edi
  __int64 v9; // r15
  volatile __int64 *v10; // r11
  unsigned __int8 v11; // r14
  struct _KLOCK_ENTRY *v12; // rdx
  _QWORD *v13; // r14
  _QWORD *v14; // r15
  int v15; // eax
  __int64 v16; // rdx
  unsigned __int64 v17; // r15
  __int64 v18; // r13
  _QWORD *v19; // rcx
  __int64 v20; // r12
  __int64 v21; // r14
  signed __int64 v22; // rbx
  char v23; // dl
  signed __int64 v24; // rax
  unsigned __int64 v25; // rbx
  __int64 v26; // rax
  __int64 v27; // rcx
  __int64 v28; // r8
  __int64 v29; // rbx
  signed __int64 v30; // rax
  signed __int64 v31; // rtt
  __int64 v32; // rdi
  unsigned int v34; // edx
  __int64 v35; // rax
  unsigned __int64 v36; // r12
  unsigned __int64 v37; // r14
  _QWORD *v38; // r15
  signed __int64 v39; // rax
  signed __int64 v40; // rtt
  __int64 *v41; // rbx
  int v42; // ecx
  unsigned int PagePriorityThread; // eax
  __int64 v44; // r8
  unsigned __int64 v45; // r9
  __int64 v46; // r10
  unsigned __int64 *v47; // r11
  unsigned int v48; // edx
  __int64 v49; // rcx
  __int64 v50; // rax
  int v51; // eax
  __int64 v52; // rdx
  __int64 v53; // rcx
  __int128 *v54; // r8
  BOOL v55; // eax
  __int64 (__fastcall *v56)(__int64, __int64); // rcx
  __int64 v57; // rdx
  __int64 v58; // rcx
  unsigned __int64 v59; // rdx
  unsigned __int64 v60; // rcx
  __int128 *v61; // rax
  unsigned __int64 v62; // rdx
  _QWORD *v63; // rcx
  __int64 v64; // rcx
  int v65; // edx
  __int64 v66; // rcx
  int v67; // ecx
  int v68; // ecx
  KIRQL v69; // al
  __int64 *i; // rbx
  BOOLEAN v71; // [rsp+38h] [rbp-D0h]
  KIRQL v72; // [rsp+39h] [rbp-CFh]
  __int128 v73; // [rsp+40h] [rbp-C8h] BYREF
  __int128 *v74; // [rsp+50h] [rbp-B8h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+58h] [rbp-B0h] BYREF
  __int128 v76; // [rsp+70h] [rbp-98h]
  unsigned __int64 v77; // [rsp+80h] [rbp-88h]
  _KLOCK_QUEUE_HANDLE v78; // [rsp+88h] [rbp-80h] BYREF
  _QWORD *v79; // [rsp+A0h] [rbp-68h]
  __int64 v80; // [rsp+A8h] [rbp-60h]
  unsigned __int64 v81; // [rsp+B0h] [rbp-58h]
  _OWORD v82[2]; // [rsp+B8h] [rbp-50h] BYREF
  __int128 v83; // [rsp+D8h] [rbp-30h] BYREF
  __int64 v84; // [rsp+E8h] [rbp-20h]
  __int128 v85; // [rsp+F0h] [rbp-18h] BYREF
  __int64 v86; // [rsp+100h] [rbp-8h]

  v80 = a1;
  v1 = *(_DWORD *)a1 == 15;
  LODWORD(v84) = 0;
  memset(v82, 0, 28);
  v2 = a1;
  v86 = 0LL;
  v74 = 0LL;
  v83 = 0LL;
  v85 = 0LL;
  v73 = 0LL;
  if ( !v1 )
  {
    return (unsigned int)-1073741811;
  }
  v3 = *(_DWORD *)(a1 + 8);
  if ( (v3 & 8) != 0 )
  {
    v42 = *(_DWORD *)(a1 + 4);
    if ( v42 != 7 )
    {
      v67 = v42 - 10;
      if ( v67 )
      {
        v68 = v67 - 1;
        if ( v68 )
        {
          if ( v68 == 1 )
          {
            return (unk_140E67700 & 2) != 0 ? 0xC0000189 : 0;
          }
          else
          {
            return (unsigned int)-1073741637;
          }
        }
        PfLockExclusiveAcquire((struct _KTHREAD *)&unk_140E67598);
        if ( unk_140E67588 )
        {
          PfLockExclusiveAcquire((struct _KTHREAD *)&unk_140E675A0);
          unk_140E675B8 |= 1u;
          for ( i = (__int64 *)qword_140E675A8; i != &qword_140E675A8; i = (__int64 *)*i )
          {
            *((_DWORD *)i + 17) |= 4u;
            KeSetEvent((PRKEVENT)(i + 11), 0, 0);
          }
          PfLockExclusiveRelease((volatile signed __int64 *)&unk_140E675A0);
          ExWaitForRundownProtectionRelease(&unk_140E67590);
          _InterlockedExchange64((volatile __int64 *)&unk_140E67590, 1LL);
          unk_140E67588 = 0LL;
          v8 = 0;
        }
        else
        {
          v8 = -1073741275;
        }
      }
      else
      {
        PfLockExclusiveAcquire((struct _KTHREAD *)&unk_140E67598);
        if ( unk_140E67588 )
        {
          v8 = -1073741791;
        }
        else
        {
          PfLockExclusiveAcquire((struct _KTHREAD *)&unk_140E675A0);
          unk_140E675B8 &= ~1u;
          PfLockExclusiveRelease((volatile signed __int64 *)&unk_140E675A0);
          guard_dispatch_icall_no_overrides((__int64)PfpPrefetchSharedConflictNotifyStart);
          unk_140E67588 = *(_QWORD *)(v2 + 16);
          v8 = 0;
          _InterlockedExchange64((volatile __int64 *)&unk_140E67590, 0LL);
        }
      }
      PfLockExclusiveRelease((volatile signed __int64 *)&unk_140E67598);
      return v8;
    }
    *(_DWORD *)(v2 + 16) = _InterlockedIncrement((volatile signed __int32 *)&xmmword_140F14668);
    return 0;
  }
  if ( (v3 & 4) != 0 )
  {
    v51 = *(_DWORD *)(a1 + 4);
    if ( v51 == 3 )
    {
      PfSnNameRemoveAll(*(_QWORD *)(a1 + 16));
    }
    else if ( v51 )
    {
      if ( v51 == 2 )
      {
        PfSnLogStreamCreate(*(_QWORD *)(a1 + 16));
      }
    }
    else
    {
      PfSnLogVolumeCreate(*(_QWORD *)(a1 + 16));
    }
  }
  if ( (*(_DWORD *)(v2 + 8) & 1) == 0 )
  {
    return 0;
  }
  *(_QWORD *)&LockHandle.OldIrql = &qword_140E675C8;
  *(_QWORD *)&v76 = 0LL;
  LockHandle.LockQueue.Lock = 0LL;
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 2 )
  {
    __writecr8(2uLL);
  }
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  LOBYTE(v76) = CurrentIrql;
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) == 0 || PopHibernateInProgress )
  {
    v5 = (struct _KLOCK_ENTRY *)_InterlockedExchange64(&qword_140E675C8, (__int64)&LockHandle.LockQueue.Lock);
    if ( v5 )
    {
      KxWaitForLockOwnerShip((__int64)&LockHandle.LockQueue.Lock, v5);
    }
  }
  else
  {
    KiAcquireQueuedSpinLockInstrumented((__int64)&LockHandle.LockQueue.Lock, &qword_140E675C8);
  }
  for ( j = (_QWORD *)qword_140E675D0[0]; ; j = (_QWORD *)*j )
  {
    if ( j == qword_140E675D0 )
    {
      KeReleaseInStackQueuedSpinLock((PKLOCK_QUEUE_HANDLE)&LockHandle.LockQueue.Lock);
      goto LABEL_16;
    }
    v41 = j - 3;
    if ( ExAcquireRundownProtectionCacheAware((PEX_RUNDOWN_REF_CACHE_AWARE)*(j - 1)) )
    {
      break;
    }
  }
  LODWORD(LockHandle.LockQueue.Next) = 0;
  Next = 0;
  KeReleaseInStackQueuedSpinLock((PKLOCK_QUEUE_HANDLE)&LockHandle.LockQueue.Lock);
  if ( j != (_QWORD *)24 )
  {
    while ( 1 )
    {
      v66 = PfpPartitionReferenceParentSafe(v41);
      if ( v66 )
      {
        if ( *((_DWORD *)v41 + 152) < *((_DWORD *)v41 + 153) )
        {
          PsDereferencePartition(v66);
          ExReleaseRundownProtectionCacheAware((PEX_RUNDOWN_REF_CACHE_AWARE)v41[2]);
          goto LABEL_32;
        }
        PsDereferencePartition(v66);
        if ( Next >= 0 )
        {
          LODWORD(LockHandle.LockQueue.Next) = -1073741431;
        }
      }
      memset(&v78, 0, sizeof(v78));
      v9 = v41[1];
      v78.LockQueue.Next = 0LL;
      v10 = (volatile __int64 *)(v9 + 888);
      v78.LockQueue.Lock = (unsigned __int64 *volatile)(v9 + 888);
      v11 = KeGetCurrentIrql();
      if ( v11 != 2 )
      {
        __writecr8(2uLL);
      }
      if ( KiIrqlFlags )
      {
        LOBYTE(v65) = 2;
        KiRaiseIrqlProcessIrqlFlags(v11, v65);
      }
      v78.OldIrql = v11;
      if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) == 0 || PopHibernateInProgress )
      {
        v12 = (struct _KLOCK_ENTRY *)_InterlockedExchange64(v10, (__int64)&v78);
        if ( v12 )
        {
          KxWaitForLockOwnerShip((__int64)&v78, v12);
        }
      }
      else
      {
        KiAcquireQueuedSpinLockInstrumented((__int64)&v78, v10);
      }
      v13 = (_QWORD *)v41[3];
      v14 = (_QWORD *)(v9 + 896);
      while ( 1 )
      {
        if ( v13 == v14 )
        {
          KeReleaseInStackQueuedSpinLock(&v78);
          ExReleaseRundownProtectionCacheAware((PEX_RUNDOWN_REF_CACHE_AWARE)v41[2]);
          goto LABEL_16;
        }
        if ( ExAcquireRundownProtectionCacheAware((PEX_RUNDOWN_REF_CACHE_AWARE)*(v13 - 1)) )
        {
          break;
        }
        v13 = (_QWORD *)*v13;
      }
      KeReleaseInStackQueuedSpinLock(&v78);
      ExReleaseRundownProtectionCacheAware((PEX_RUNDOWN_REF_CACHE_AWARE)v41[2]);
      v41 = v13 - 3;
      if ( v13 == (_QWORD *)24 )
      {
        break;
      }
      Next = (int)LockHandle.LockQueue.Next;
    }
  }
LABEL_16:
  if ( (unsigned int)(*(_DWORD *)(v2 + 4) - 2) > 2 )
  {
    return (unsigned int)-1073741697;
  }
LABEL_32:
  v15 = *(_DWORD *)(v2 + 4);
  if ( v15 != 4 )
  {
    switch ( v15 )
    {
      case 0:
        v8 = PfpPartitionIterate((__int64)PfTFiNotifyVolumeCreateCallback, 2, v2);
        if ( (v8 & 0x80000000) == 0 )
        {
          goto LABEL_89;
        }
        return v8;
      case 1:
        v64 = *(_QWORD *)(v2 + 16);
        memset(v82, 0, sizeof(v82));
        LODWORD(v82[0]) = 2;
        *((_QWORD *)&v82[0] + 1) = *(_QWORD *)(v64 + 8);
        *(_QWORD *)&v82[1] = *(unsigned int *)(v64 + 56);
        DWORD2(v82[1]) = 0;
        PfpPartitionIterate((__int64)PfTFiNotifyFileInfoDeleteCallback, 2, (__int64)v82);
        return 0;
      case 2:
        v57 = *(_QWORD *)(v2 + 16);
        if ( HIWORD(*(_DWORD *)(v57 + 32)) <= (unsigned int)(unsigned __int16)*(_DWORD *)(v57 + 32) )
        {
          goto LABEL_89;
        }
        PfpRpFileKeyUpdate((__int64)&unk_140E674E8, v57, 1);
        v8 = PfpPartitionIterate((__int64)PfTFiNotifyFileStreamCreateCallback, 2, v2);
        if ( (v8 & 0x80000000) == 0 )
        {
          goto LABEL_89;
        }
        return v8;
      case 3:
        v52 = *(_QWORD *)(v2 + 16);
        if ( HIWORD(*(_DWORD *)(v52 + 32)) <= (unsigned int)(unsigned __int16)*(_DWORD *)(v52 + 32) )
        {
          goto LABEL_89;
        }
        PfpRpFileKeyUpdate((__int64)&unk_140E674E8, v52, 0);
        v53 = *(_QWORD *)(v2 + 16);
        v54 = v82;
        v82[1] = 0LL;
        v82[0] = 0LL;
        *((_QWORD *)&v82[0] + 1) = *(_QWORD *)(v53 + 16);
        *(_QWORD *)&v82[1] = *(unsigned int *)(v53 + 44);
        DWORD2(v82[1]) = 0;
        v55 = (*(_BYTE *)(v53 + 36) & 8) != 0;
        v56 = PfTFiNotifyFileInfoDeleteCallback;
        DWORD2(v82[1]) = v55;
        goto LABEL_88;
      case 8:
        v58 = *(_QWORD *)(v2 + 16);
        v84 = 0LL;
        v83 = 0LL;
        v84 = 2LL * (*(_DWORD *)v58 & 3);
        LODWORD(v83) = *(_DWORD *)(v58 + 4);
        *((_QWORD *)&v83 + 1) = *(_QWORD *)(v58 + 8);
        v84 |= (*(_QWORD *)(v58 + 16) + 4095LL) & 0xFFFFFFFFFFFFF000uLL;
        v74 = 0LL;
        v73 = 0LL;
        LODWORD(v73) = 24;
        v59 = SharedUserData.TickCountMultiplier * (unsigned __int64)SharedUserData.TickCount.LowPart;
        v60 = SharedUserData.TickCountMultiplier * (unsigned __int64)SharedUserData.ReservedTickCountOverlay[1];
        v61 = &v83;
        goto LABEL_94;
      case 13:
        v63 = *(_QWORD **)(v2 + 16);
        if ( v63[1] )
        {
          v86 = 0LL;
          v85 = 0LL;
          *((_QWORD *)&v85 + 1) = v63[1];
          LODWORD(v86) = xmmword_140F14668;
          *(_QWORD *)&v85 = *v63;
          v74 = 0LL;
          v73 = 0LL;
          LODWORD(v73) = 31;
          v59 = SharedUserData.TickCountMultiplier * (unsigned __int64)SharedUserData.TickCount.LowPart;
          v60 = SharedUserData.TickCountMultiplier * (unsigned __int64)SharedUserData.ReservedTickCountOverlay[1];
          v61 = &v85;
LABEL_94:
          v54 = &v73;
          DWORD2(v73) = 24;
          v62 = ((v60 << 8) + (v59 >> 24)) >> 10;
          v56 = PfpPartitionLogEventCallback;
          DWORD1(v73) = dword_140E6746C + v62;
          v74 = v61;
LABEL_88:
          PfpPartitionIterate((__int64)v56, 2, (__int64)v54);
LABEL_89:
          v8 = 0;
        }
        else
        {
          v8 = -1073741747;
        }
        break;
      default:
        return (unsigned int)-1073741637;
    }
    return v8;
  }
  v16 = *(_QWORD *)(v2 + 16);
  v17 = ((*(_DWORD *)(v16 + 8) & 0xFFF) + (unsigned __int64)*(unsigned int *)(v16 + 16) + 4095) >> 12;
  v81 = v17;
  if ( !PfSnNumActiveTraces )
  {
    goto LABEL_38;
  }
  v18 = *(_QWORD *)(v16 + 32);
  v19 = *(_QWORD **)v16;
  v20 = *(_QWORD *)(v16 + 8);
  v21 = *(_QWORD *)(v18 + 544);
  LockHandle.LockQueue.Next = *(_KSPIN_LOCK_QUEUE *volatile *)(v16 + 24);
  v79 = v19;
  _m_prefetchw((const void *)(v21 + 912));
  v22 = *(_QWORD *)(v21 + 912);
  v23 = v22;
  if ( (v22 & 0xF) != 0 )
  {
    do
    {
      v24 = _InterlockedCompareExchange64((volatile signed __int64 *)(v21 + 912), v22 - 1, v22);
      if ( v22 == v24 )
      {
        break;
      }
      v22 = v24;
      v23 = v24;
    }
    while ( (v24 & 0xF) != 0 );
  }
  v25 = v22 & 0xFFFFFFFFFFFFFFF0uLL;
  if ( !v25 )
  {
    goto LABEL_37;
  }
  v34 = v23 & 0xF;
  if ( v34 <= 1 )
  {
    if ( !v34 )
    {
      v71 = 1;
      v69 = KeAcquireSpinLockRaiseToDpc(&unk_140E67600);
      v72 = v69;
      v25 = *(_QWORD *)(v21 + 912) & 0xFFFFFFFFFFFFFFF0uLL;
      if ( v25 )
      {
        v71 = ExAcquireRundownProtection_0((PEX_RUNDOWN_REF)(v25 + 360));
        v69 = v72;
      }
      KeReleaseSpinLock(&unk_140E67600, v69);
      if ( !v71 )
      {
        goto LABEL_38;
      }
LABEL_37:
      if ( !v25 )
      {
        goto LABEL_38;
      }
      goto LABEL_49;
    }
    if ( ExAcquireRundownProtectionEx((PEX_RUNDOWN_REF)(v25 + 360), 0xFu) )
    {
      _m_prefetchw((const void *)(v21 + 912));
      v39 = *(_QWORD *)(v21 + 912);
      while ( (v39 & 0xF) == 0 && v25 == (v39 & 0xFFFFFFFFFFFFFFF0uLL) )
      {
        v40 = v39;
        v39 = _InterlockedCompareExchange64((volatile signed __int64 *)(v21 + 912), v39 + 15, v39);
        if ( v40 == v39 )
        {
          goto LABEL_49;
        }
      }
      ExpReleaseRundownProtection((PEX_RUNDOWN_REF)(v25 + 360), 0xFu);
    }
  }
LABEL_49:
  if ( (*(_DWORD *)(v18 + 1440) & 0x2000000) == 0 )
  {
    if ( (int)PsGetIoPriorityThread(v18) < 2 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v25 + 336));
      ExReleaseRundownProtection_0((PEX_RUNDOWN_REF)(v25 + 360));
      goto LABEL_38;
    }
    v35 = *(_QWORD *)(v25 + 432);
    if ( !v35 || v35 == v18 && *(_QWORD *)(v25 + 440) == *(_QWORD *)(v18 + 1296) )
    {
      v36 = v20 & 0xFFFFFFFFFFFFF000uLL;
      v37 = v17;
      if ( v17 )
      {
        v38 = v79;
        do
        {
          if ( (int)PfSnLogPageFaultCommon(v25, v38, (unsigned __int64)LockHandle.LockQueue.Next, v36, 0) < 0 )
          {
            break;
          }
          v36 += 4096LL;
          --v37;
        }
        while ( v37 );
        v2 = v80;
        v17 = v81;
      }
    }
  }
  ExReleaseRundownProtection_0((PEX_RUNDOWN_REF)(v25 + 360));
LABEL_38:
  v26 = *(_QWORD *)(v2 + 16);
  *(_OWORD *)&LockHandle.LockQueue.Lock = 0LL;
  v76 = 0LL;
  v27 = *(_QWORD *)(v26 + 32);
  v28 = *(_QWORD *)(v27 + 544);
  v77 = 0LL;
  v29 = *(_QWORD *)(v28 + 1880);
  _m_prefetchw((const void *)(v29 + 40));
  v30 = *(_QWORD *)(v29 + 40);
  do
  {
    if ( (unsigned __int64)(v30 + 1) <= 1 )
    {
      if ( v30 )
      {
        __fastfail(0xEu);
      }
      v29 = 0LL;
      goto LABEL_42;
    }
    v31 = v30;
    v30 = _InterlockedCompareExchange64((volatile signed __int64 *)(v29 + 40), v30 + 1, v30);
  }
  while ( v31 != v30 );
  v32 = *(_QWORD *)(v29 + 32);
  if ( !v32 || *(_DWORD *)(v32 + 608) >= *(_DWORD *)(v32 + 612) )
  {
LABEL_42:
    v8 = -1073741637;
    goto LABEL_43;
  }
  PagePriorityThread = PsGetPagePriorityThread(v27);
  if ( PagePriorityThread < v48 )
  {
    v8 = 0;
  }
  else
  {
    v49 = *(_QWORD *)(v44 + 464);
    *(_QWORD *)&v76 = v17 | (v46 << 63);
    v50 = (*(_QWORD *)(v44 + 504) ^ v49) & 0x1FFFFFFFFFFFFFFFLL;
    *(_QWORD *)&LockHandle.OldIrql = v45 >> 12;
    *((_QWORD *)&v76 + 1) = v50;
    v77 = __PAIR64__(v49, xmmword_140F14668);
    LockHandle.LockQueue.Lock = v47;
    v8 = PfLogEvent(
           v32,
           10,
           dword_140E6746C
         + (unsigned int)((((SharedUserData.TickCountMultiplier
                           * (unsigned __int64)SharedUserData.ReservedTickCountOverlay[1]) << 8)
                         + ((SharedUserData.TickCountMultiplier * (unsigned __int64)SharedUserData.TickCount.LowPart) >> 24)) >> 10),
           (const void *)&LockHandle.LockQueue.Lock,
           0x28u);
  }
LABEL_43:
  if ( v29 )
  {
    PsDereferencePartition(v29);
  }
  return v8;
}
