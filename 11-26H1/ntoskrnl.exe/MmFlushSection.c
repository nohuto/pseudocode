/*
 * XREFs of MmFlushSection
 * Callers:
 *     CcFlushCacheOneRange
 *     CcFlushCachePostProcessOneRange
 *     CcFlushCachePreProcess
 *     CcMdlWriteComplete2
 *     CcPurgeAndClearCacheSection
 *     CcSetFileSizesEx
 *     CcUnpinRepinnedBcb
 *     MiFlushDataSection
 * Callees:
 *     ExAcquireSpinLockShared
 *     ExAllocatePoolMm
 *     ExFreePoolWithTag
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     ExReleaseSpinLockShared
 *     ExReleaseSpinLockSharedFromDpcLevel
 *     FsRtlAcquireFileForCcFlushEx
 *     FsRtlReleaseFileForCcFlush
 *     KeDelayExecutionThread
 *     KeSetEvent
 *     MiComputeDataFlushRange
 *     MiFlushRelease
 *     MiFlushSection
 *     MiFreeOverlappedFlushEntry
 *     MiLockSectionControlArea
 *     ObDereferenceObjectDeferDeleteWithTag
 *     ObFastReferenceObjectLocked
 *     ObpFastReplenishReference
 *     ObpPushStackInfo
 *     ObpTraceObjectReferenceIfActive
 */

__int64 __fastcall MmFlushSection(
        __int64 *a1,
        unsigned __int64 *a2,
        __int64 a3,
        _KEVENT *a4,
        PIO_STATUS_BLOCK a5,
        int a6)
{
  __int64 v7; // r15
  unsigned __int64 *v8; // rdi
  PIO_STATUS_BLOCK v10; // r14
  int v11; // r12d
  PVOID PoolMm; // rbx
  __int64 v13; // rax
  ULONG_PTR v14; // r13
  __int64 *v15; // r8
  struct _KTHREAD *CurrentThread; // rsi
  __int64 v17; // rdi
  signed __int64 v18; // rcx
  signed __int64 v19; // rax
  signed __int64 v20; // rsi
  unsigned int v21; // ecx
  unsigned __int64 v22; // rsi
  __int64 *v23; // rdi
  unsigned int v24; // r15d
  int v25; // ebp
  signed __int64 *v26; // roff
  signed __int64 v27; // rax
  signed __int64 v28; // rtt
  __int64 result; // rax
  LONG *v30; // rcx
  LONG *v31; // rcx
  struct _KTHREAD *v32; // [rsp+40h] [rbp-78h]
  __int128 v33; // [rsp+48h] [rbp-70h] BYREF
  __int128 v34; // [rsp+58h] [rbp-60h]
  __int128 v35; // [rsp+68h] [rbp-50h]
  unsigned __int64 v36; // [rsp+C8h] [rbp+10h] BYREF
  __int64 v37; // [rsp+D0h] [rbp+18h]
  unsigned int v38; // [rsp+D8h] [rbp+20h]

  v37 = a3;
  v36 = 0LL;
  v7 = a3;
  v8 = a2;
  v33 = 0LL;
  v34 = 0LL;
  v35 = 0LL;
  if ( a2 )
  {
    v8 = &v36;
    v36 = *a2;
  }
  v10 = a5;
  v11 = a6;
  a5->Status = 0;
  v10->Information = 0LL;
  if ( a4 )
  {
    if ( (v11 & 1) != 0 )
    {
      KeSetEvent(a4, 0, 0);
      result = 3221225716LL;
      v10->Status = STATUS_INVALID_PARAMETER_6;
      return result;
    }
    PoolMm = ExAllocatePoolMm(
               64LL,
               48LL,
               1817144653LL,
               KeGetCurrentPrcb()->SchedulerSubNode->Affinity.Reserved[0] | 0x80000000);
    if ( !PoolMm )
    {
      KeSetEvent(a4, 0, 0);
      result = 3221225626LL;
      v10->Status = STATUS_INSUFFICIENT_RESOURCES;
      return result;
    }
  }
  else
  {
    PoolMm = 0LL;
  }
  LOBYTE(a5) = 0;
  v13 = MiLockSectionControlArea((PSECTION_OBJECT_POINTERS)a1, 1, (KIRQL *)&a5);
  if ( v13 )
  {
    if ( (*(_DWORD *)(v13 + 56) & 3) != 0 || !*(_QWORD *)(v13 + 32) )
    {
      v30 = (LONG *)(v13 + 72);
      if ( (_BYTE)a5 == 17 )
      {
        ExReleaseSpinLockExclusiveFromDpcLevel(v30);
      }
      else
      {
        ExReleaseSpinLockExclusive(v30, (KIRQL)a5);
      }
    }
    else if ( (unsigned int)MiComputeDataFlushRange(v13, (KIRQL)a5, v8, v7, 0, (__int64)&v33) )
    {
      v14 = v35;
      v15 = (__int64 *)*((_QWORD *)&v34 + 1);
      if ( PoolMm )
      {
        *((_QWORD *)PoolMm + 4) = a4;
        *((_QWORD *)PoolMm + 2) = 1LL;
        *((_QWORD *)PoolMm + 3) = v10;
        *(_QWORD *)PoolMm = v15;
        *((_QWORD *)PoolMm + 1) = v14;
      }
      CurrentThread = KeGetCurrentThread();
      v17 = v33;
      v32 = CurrentThread;
      LOBYTE(v36) = BYTE4(CurrentThread[1].Queue);
      BYTE4(CurrentThread[1].Queue) = 1;
      if ( (v11 & 1) == 0 )
      {
        v25 = MiFlushSection(*((__int64 *)&v33 + 1), v34, v15, v14, (__int64)PoolMm, v11, 0LL, v10);
LABEL_26:
        if ( v25 < 0 || v10->Information )
        {
          v10->Information += (unsigned int)(DWORD2(v35) << 12);
        }
        else
        {
          v10->Information = v7;
        }
        BYTE4(CurrentThread[1].Queue) = v36;
        if ( PoolMm )
        {
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)PoolMm + 4, 0xFFFFFFFF) == 1 )
          {
            MiFreeOverlappedFlushEntry((__int64 **)PoolMm);
          }
        }
        else
        {
          MiFlushRelease(v17, *((ULONG_PTR *)&v34 + 1), v14);
        }
        return (unsigned int)v25;
      }
      v38 = 0;
      _m_prefetchw((const void *)(v17 + 64));
      v18 = *(_QWORD *)(v17 + 64);
      if ( (v18 & 0xF) != 0 )
      {
        do
        {
          v19 = _InterlockedCompareExchange64((volatile signed __int64 *)(v17 + 64), v18 - 1, v18);
          if ( v18 == v19 )
          {
            break;
          }
          v18 = v19;
        }
        while ( (v19 & 0xF) != 0 );
      }
      v20 = v18;
      v21 = v18 & 0xF;
      v22 = v20 & 0xFFFFFFFFFFFFFFF0uLL;
      if ( v21 <= 1 )
      {
        if ( !v21 )
        {
          goto LABEL_49;
        }
        ObpFastReplenishReference((signed __int64 *)(v17 + 64), v22);
      }
      ObpTraceObjectReferenceIfActive(v22 - 48, 1LL, 1666411853LL);
      if ( v22 )
      {
LABEL_16:
        v23 = (__int64 *)*((_QWORD *)&v34 + 1);
        v24 = v38;
        do
        {
          v25 = FsRtlAcquireFileForCcFlushEx((PFILE_OBJECT)v22);
          if ( v25 < 0 )
          {
            break;
          }
          v25 = MiFlushSection(*((__int64 *)&v33 + 1), v34, v23, v14, (__int64)PoolMm, v11, 0LL, v10);
          FsRtlReleaseFileForCcFlush((PFILE_OBJECT)v22);
          if ( v25 != -1073741740 )
          {
            break;
          }
          ++v24;
          KeDelayExecutionThread(0, 0, (PLARGE_INTEGER)&MiShortTime);
        }
        while ( v24 < 5 );
        v17 = v33;
        v26 = (signed __int64 *)(v33 + 64);
        _m_prefetchw((const void *)(v33 + 64));
        v27 = *v26;
        do
        {
          if ( (v22 ^ v27) >= 0xF )
          {
            ObDereferenceObjectDeferDeleteWithTag((PVOID)v22, 'cSmM');
            goto LABEL_25;
          }
          v28 = v27;
          v27 = _InterlockedCompareExchange64((volatile signed __int64 *)(v17 + 64), v27 + 1, v27);
        }
        while ( v28 != v27 );
        if ( ObpTraceFlags )
        {
          ObpPushStackInfo(v22 - 48, -1, 0x63536D4Du);
          CurrentThread = v32;
          v7 = v37;
          goto LABEL_26;
        }
LABEL_25:
        v7 = v37;
        CurrentThread = v32;
        goto LABEL_26;
      }
LABEL_49:
      LOBYTE(a5) = ExAcquireSpinLockShared((PEX_SPIN_LOCK)(v17 + 72));
      v22 = ObFastReferenceObjectLocked((_QWORD *)(v17 + 64), 0x63536D4Du);
      v31 = (LONG *)(v17 + 72);
      if ( (_BYTE)a5 == 17 )
      {
        ExReleaseSpinLockSharedFromDpcLevel(v31);
      }
      else
      {
        ExReleaseSpinLockShared(v31, (KIRQL)a5);
      }
      goto LABEL_16;
    }
  }
  if ( PoolMm )
  {
    ExFreePoolWithTag(PoolMm, 0);
    KeSetEvent(a4, 0, 0);
  }
  return 0LL;
}
