/*
 * XREFs of CcFlushCachePreProcess
 * Callers:
 *     CcAsyncLazywriteWorkerMulti
 *     CcFlushCachePriv
 *     CcWriteBehindAsync
 *     CcWriteBehindInternal
 * Callees:
 *     CcBoostLowPriorityWorkerThread
 *     CcPerfLogFlushCache
 *     CcPerfLogFlushSection
 *     CcSerializeWithLazyWriter
 *     CcSetTelemetryPeriodicTimer
 *     CcUnmapVacbArray
 *     KeQueryPerformanceCounter
 *     KeRcuReadLock
 *     KeRcuReadUnlock
 *     KeReleaseInStackQueuedSpinLock
 *     KeReleaseInStackQueuedSpinLockFromDpcLevel
 *     KiAcquireQueuedSpinLockInstrumented
 *     KiRaiseIrqlProcessIrqlFlags
 *     KxWaitForLockOwnerShip
 *     MmFlushSection
 */

char __fastcall CcFlushCachePreProcess(__int64 a1)
{
  __int64 *v2; // rax
  char v3; // r15
  struct _IO_STATUS_BLOCK *v4; // r14
  __int64 v5; // r13
  __int64 v6; // rsi
  __int64 v7; // r12
  char v8; // di
  void *v9; // rdx
  int v10; // ecx
  int v11; // edx
  unsigned __int8 CurrentIrql; // di
  struct _KLOCK_ENTRY *v13; // rdx
  __int64 v14; // rdi
  struct _KLOCK_ENTRY *v15; // rdx
  _QWORD *v16; // rcx
  __int64 v17; // rdx
  char v18; // cl
  __int64 v19; // rcx
  _QWORD *v20; // rcx
  char v21; // dl
  __int64 v22; // rax
  __int64 v23; // rax
  char v24; // al
  int v26; // eax
  void *v27; // rax
  NTSTATUS Status; // ecx
  _KLOCK_QUEUE_HANDLE v29; // [rsp+40h] [rbp-38h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+58h] [rbp-20h] BYREF
  __int64 *v31; // [rsp+C0h] [rbp+48h]

  memset(&v29, 0, sizeof(v29));
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( *(_QWORD *)(a1 + 88) )
  {
    v27 = *(void **)(a1 + 96);
    if ( v27 )
    {
      if ( v27 != &CcNoDelay )
      {
        KeBugCheckEx(0x34u, 0x16C2uLL, 0xFFFFFFFFC0000420uLL, 0LL, 0LL);
      }
    }
  }
  v2 = *(__int64 **)(a1 + 24);
  v3 = 0;
  v4 = *(struct _IO_STATUS_BLOCK **)(a1 + 112);
  v5 = 0LL;
  v6 = *(unsigned int *)(a1 + 104);
  v7 = 0LL;
  v8 = *(_BYTE *)(a1 + 108);
  ++qword_140F88520;
  v31 = v2;
  if ( !byte_140F884E1 && !dword_140F88604 && CcTelemetryGlobalData && !dword_140F88600 )
  {
    CcSetTelemetryPeriodicTimer(DueTime);
  }
  v4->Status = 0;
  v9 = *(void **)(a1 + 96);
  *(_QWORD *)(a1 + 152) = 0LL;
  if ( v9 == &CcNoDelay )
  {
    *(_QWORD *)(a1 + 176) = v4->Information;
    v4->Status = STATUS_VERIFY_REQUIRED;
    *(_BYTE *)(a1 + 132) = 1;
LABEL_13:
    *(_QWORD *)(a1 + 96) = 0LL;
    goto LABEL_14;
  }
  v10 = *(_DWORD *)(a1 + 56);
  *(_DWORD *)(a1 + 56) = v10 | 1;
  if ( v8 )
  {
    *(_DWORD *)(a1 + 56) = v10 | 0x11;
  }
  if ( v9 == &CcFlushForImageSection )
  {
    *(_BYTE *)(a1 + 138) = 1;
    goto LABEL_13;
  }
LABEL_14:
  v4->Information = 0LL;
  KeRcuReadLock();
  v29.LockQueue.Next = 0LL;
  v29.LockQueue.Lock = &CcMasterLock;
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 2 )
  {
    __writecr8(2uLL);
  }
  if ( KiIrqlFlags )
  {
    LOBYTE(v11) = 2;
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v11);
  }
  v29.OldIrql = CurrentIrql;
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) == 0 || PopHibernateInProgress )
  {
    v13 = (struct _KLOCK_ENTRY *)_InterlockedExchange64((volatile __int64 *)&CcMasterLock, (__int64)&v29);
    if ( v13 )
    {
      KxWaitForLockOwnerShip((__int64)&v29, v13);
    }
  }
  else
  {
    KiAcquireQueuedSpinLockInstrumented((__int64)&v29, (volatile __int64 *)&CcMasterLock);
  }
  v14 = v31[1];
  *(_QWORD *)(a1 + 16) = v14;
  if ( v14 )
  {
    v5 = *(_QWORD *)(v14 + 536);
    v7 = *(_QWORD *)(v14 + 600);
    *(_QWORD *)a1 = v5;
    *(_QWORD *)(a1 + 8) = v7;
    LockHandle.LockQueue.Next = 0LL;
    LockHandle.LockQueue.Lock = (unsigned __int64 *volatile)(v5 + 768);
    if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) == 0 || PopHibernateInProgress )
    {
      v15 = (struct _KLOCK_ENTRY *)_InterlockedExchange64((volatile __int64 *)(v5 + 768), (__int64)&LockHandle);
      if ( v15 )
      {
        KxWaitForLockOwnerShip((__int64)&LockHandle, v15);
      }
    }
    else
    {
      KiAcquireQueuedSpinLockInstrumented((__int64)&LockHandle, (volatile __int64 *)(v5 + 768));
    }
    v3 = 1;
    if ( *(_BYTE *)(a1 + 132) )
    {
      if ( (*(_DWORD *)(v14 + 152) & 0x10000) != 0 )
      {
        *(_BYTE *)(a1 + 133) = 1;
        if ( *(_DWORD *)(v14 + 524) )
        {
          *(_BYTE *)(a1 + 134) = 1;
        }
      }
    }
    else
    {
      v16 = *(_QWORD **)(a1 + 96);
      if ( v16 )
      {
        v17 = *(_QWORD *)(v14 + 32);
        if ( *v16 >= v17 )
        {
LABEL_108:
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
LABEL_109:
          KeReleaseInStackQueuedSpinLock(&v29);
          KeRcuReadUnlock();
          return 0;
        }
        if ( *v16 + v6 > v17 )
        {
          LODWORD(v6) = *(_DWORD *)(v14 + 32) - *(_DWORD *)v16;
          *(_DWORD *)(a1 + 104) = v6;
        }
      }
      ++*(_DWORD *)(v14 + 524);
    }
  }
  v18 = *(_BYTE *)(a1 + 132);
  if ( !v18 && !*(_BYTE *)(a1 + 138) && v14 && (*(_DWORD *)(v14 + 524) > 1u || (*(_DWORD *)(v14 + 152) & 0x20) != 0) )
  {
    *(_BYTE *)(a1 + 144) = 1;
  }
  if ( *(_QWORD *)(a1 + 96) && !(_DWORD)v6 )
  {
    if ( v14 && !v18 )
    {
      --*(_DWORD *)(v14 + 524);
    }
    if ( !v3 )
    {
      goto LABEL_109;
    }
    goto LABEL_108;
  }
  if ( v14 )
  {
    if ( *(_BYTE *)(a1 + 138) && (*(_DWORD *)(v14 + 524) >= 2u || !CcSerializeWithLazyWriter(v5, v14)) )
    {
      --*(_DWORD *)(v14 + 524);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      KeReleaseInStackQueuedSpinLock(&v29);
      KeRcuReadUnlock();
      v4->Status = STATUS_FILE_LOCK_CONFLICT;
      return 0;
    }
    ++*(_DWORD *)(v14 + 4);
    ++*(_DWORD *)(v14 + 544);
    *(_QWORD *)(a1 + 168) = *(_QWORD *)((*(_QWORD *)(v14 + 96) & 0xFFFFFFFFFFFFFFF0uLL) + 0x18);
    *(_QWORD *)(a1 + 216) = *(unsigned int *)(v14 + 112);
  }
  if ( v3 )
  {
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  KeReleaseInStackQueuedSpinLock(&v29);
  KeRcuReadUnlock();
  if ( v14 && (*(_DWORD *)(v14 + 152) & 0x40000000) != 0 )
  {
    *(_BYTE *)(a1 + 134) = 1;
  }
  if ( (xmmword_140FC1C10 & 0x20000) != 0 )
  {
    CcPerfLogFlushCache(
      *(_QWORD *)(a1 + 176),
      v14,
      *(_QWORD **)(a1 + 96),
      v6,
      *(_BYTE *)(a1 + 132) == 1,
      *(_BYTE *)(a1 + 133) == 1,
      *(_BYTE *)(a1 + 134) == 1);
  }
  if ( *(_BYTE *)(a1 + 132) )
  {
    if ( v14 )
    {
      goto LABEL_43;
    }
  }
  else if ( v14 )
  {
    if ( (*(_DWORD *)(v14 + 152) & 0x20) != 0 )
    {
      CcBoostLowPriorityWorkerThread(v5, v14);
    }
LABEL_43:
    v19 = *(_QWORD *)(a1 + 168);
    if ( ((*(_BYTE *)(v19 + 6) & 0x10) == 0 || (*(_BYTE *)(v19 + 4) & 0x20) == 0)
      && (*(_DWORD *)(v14 + 152) & 0x20000) == 0 )
    {
      goto LABEL_45;
    }
  }
  if ( !*(_BYTE *)(a1 + 132) )
  {
    goto LABEL_93;
  }
LABEL_45:
  if ( *(_BYTE *)(a1 + 134) || v14 && (*(_DWORD *)(v14 + 152) & 0x4000000) != 0 || *(_BYTE *)(a1 + 144) )
  {
LABEL_93:
    *(_BYTE *)(a1 + 135) = 1;
    if ( (xmmword_140FC1C10 & 0x20000) != 0 )
    {
      CcPerfLogFlushSection(*(_QWORD *)(a1 + 176), v14, *(_QWORD **)(a1 + 96), v6, *(_DWORD *)(a1 + 56));
    }
    if ( v14 )
    {
      CcUnmapVacbArray(v14, *(__int64 **)(a1 + 96), v6, 0, 0, 0);
    }
    v26 = MmFlushSection(v31, *(unsigned __int64 **)(a1 + 96), (unsigned int)v6, 0LL, v4, *(_DWORD *)(a1 + 56));
    if ( v26 >= 0 )
    {
      goto LABEL_98;
    }
    Status = v4->Status;
    if ( *(_BYTE *)(a1 + 132) )
    {
      if ( Status != STATUS_VERIFY_REQUIRED )
      {
LABEL_98:
        if ( v4->Status < 0 )
        {
          *(_DWORD *)(a1 + 128) = v4->Status;
        }
        goto LABEL_49;
      }
    }
    else if ( Status )
    {
      goto LABEL_98;
    }
    v4->Status = v26;
    goto LABEL_98;
  }
LABEL_49:
  if ( v14 && (*(_DWORD *)(v14 + 152) & 0x4000000) == 0 )
  {
    v20 = *(_QWORD **)(a1 + 96);
    if ( v20 )
    {
      *(_QWORD *)(a1 + 32) = *v20;
    }
    v21 = CcEnablePerVolumeLazyWriter;
    v22 = v7 + 1104;
    if ( !CcEnablePerVolumeLazyWriter )
    {
      v22 = v5 + 1168;
    }
    *(_QWORD *)(a1 + 184) = v22;
    v23 = v7 + 1172;
    if ( !v21 )
    {
      v23 = v5 + 1292;
    }
    *(_QWORD *)(a1 + 192) = v23;
    v24 = *(_BYTE *)(a1 + 132);
    if ( !v24 && !*(_BYTE *)(a1 + 134) && !*(_BYTE *)(a1 + 144) && !v20 && !(_DWORD)v6 && !*(_QWORD *)(a1 + 88) )
    {
      *(_BYTE *)(a1 + 200) = 1;
    }
    *(_DWORD *)(a1 + 48) = 1;
    if ( (_DWORD)v6 )
    {
      *(_DWORD *)(a1 + 48) = v6;
    }
    if ( v24 )
    {
      *(_QWORD *)(a1 + 152) = SharedUserData.TickCountQuad;
    }
    if ( CcEnablePerVolumeLazyWriter
      && *(_BYTE *)(a1 + 132)
      && !*(_BYTE *)(a1 + 135)
      && (*(_DWORD *)(v14 + 152) & 0x40000200) == 0 )
    {
      *(LARGE_INTEGER *)(a1 + 232) = KeQueryPerformanceCounter(0LL);
    }
  }
  return 1;
}
