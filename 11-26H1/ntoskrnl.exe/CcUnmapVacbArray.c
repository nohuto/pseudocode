/*
 * XREFs of CcUnmapVacbArray
 * Callers:
 *     CcFlushCachePreProcess
 *     CcGetVirtualAddress
 *     CcPurgeCacheSection
 *     CcSetFileSizesEx
 *     CcUnmapAndPurge
 *     CcUnmapFileOffsetFromSystemCache
 * Callees:
 *     CcAcquireBcbLockAndVacbLock
 *     CcReleaseBcbLockAndVacbLock
 *     CcSetVacbInFreeList
 *     CcSetVacbLargeOffset
 *     CcUnmapVacb
 *     ExAcquireFastMutex
 *     ExfAcquirePushLockExclusiveEx
 *     ExfReleasePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeAcquireQueuedSpinLock
 *     KeReleaseGuardedMutex
 *     KeReleaseQueuedSpinLock
 *     KeResetEvent
 *     KeWaitForSingleObject
 */

// local variable allocation has failed, the output may be wrong!
char CcUnmapVacbArray(__int64 a1, __int64 *a2, unsigned int a3, char a4, char a5, char a6, ...)
{
  int v8; // r12d
  int v9; // r13d
  __int64 v10; // rax
  signed __int64 v11; // rbx
  signed __int64 v12; // rdi
  AutoBoost *v13; // rax
  AutoBoost *v14; // rbp
  char v15; // bp
  char v16; // cl
  _QWORD *v17; // rdx
  _BYTE *i; // r9
  __int64 v19; // r8
  __int64 v20; // r14
  __int64 v21; // r10
  int v22; // eax
  int v23; // ecx
  int v24; // r9d
  __int64 j; // r14
  __int64 v26; // rdx
  int v27; // ebp
  KIRQL v28; // al
  __int64 v29; // rcx
  KIRQL v30; // si
  char v31; // di
  unsigned __int64 v32; // rdx
  signed __int64 v33; // r8
  void *v35; // rsi
  signed __int32 v36[8]; // [rsp+0h] [rbp-68h] BYREF
  signed __int64 v37; // [rsp+30h] [rbp-38h]
  __int64 v38; // [rsp+38h] [rbp-30h]

  v37 = 0LL;
  if ( !*(_QWORD *)(a1 + 88) )
  {
    return 1;
  }
  v8 = 0;
  v9 = 0;
  v38 = *(_QWORD *)(a1 + 536);
  if ( a2 )
  {
    v10 = *a2;
    v11 = *a2 & 0xFFFFFFFFFFFC0000uLL;
    v37 = v11;
    if ( a3 )
    {
      v12 = v10 + a3;
    }
    else
    {
      v12 = *(_QWORD *)(a1 + 376);
    }
  }
  else
  {
    v12 = *(_QWORD *)(a1 + 32);
    v11 = v37;
  }
  if ( (*(_DWORD *)(a1 + 152) & 0x200) != 0 )
  {
    v9 = 1;
    ExAcquireFastMutex((PKGUARDED_MUTEX)(a1 + 288));
  }
  v13 = (AutoBoost *)KeAbPreAcquire(a1 + 104, 0LL, 0LL, (struct _KLOCK_ENTRIES *)a4);
  v14 = v13;
  if ( _interlockedbittestandset64((volatile signed __int32 *)(a1 + 104), 0LL) )
  {
    ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(a1 + 104), v13, (struct _KTHREAD *)(a1 + 104));
  }
  if ( v14 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      *((_BYTE *)v14 + 33) |= 2u;
    }
    else
    {
      *((_BYTE *)v14 + 10) = 1;
    }
  }
  if ( a4 )
  {
    v8 = 1;
    *(_QWORD *)(a1 + 344) = v12;
  }
  v15 = 1;
LABEL_15:
  v16 = a5;
  v17 = (_QWORD *)(a1 + 360);
  for ( i = (_BYTE *)(a1 + 352); ; _InterlockedExchange64((volatile __int64 *)(a1 + 192), (__int64)i) )
  {
    while ( 1 )
    {
      if ( v11 >= v12 )
      {
        v31 = 1;
        goto LABEL_35;
      }
      v19 = *(_QWORD *)(a1 + 32);
      if ( v11 >= v19 )
      {
        goto LABEL_26;
      }
      v20 = *(_QWORD *)(a1 + 88);
      if ( v19 <= 0x2000000 )
      {
        j = *(_QWORD *)(v20 + 8 * ((unsigned __int64)(unsigned int)v37 >> 18));
      }
      else
      {
        v21 = v11;
        v22 = 0;
        v23 = 25;
        do
        {
          v24 = v23;
          v23 += 7;
          ++v22;
        }
        while ( v19 > 1LL << v23 );
        for ( j = *(_QWORD *)(v20 + 8 * (v11 >> v24)); j; j = *(_QWORD *)(j + 8 * (v21 >> v24)) )
        {
          if ( !v22 )
          {
            break;
          }
          v26 = 1LL << v24;
          v24 -= 7;
          v21 &= v26 - 1;
          --v22;
        }
        v16 = a5;
        v17 = (_QWORD *)(a1 + 360);
        i = (_BYTE *)(a1 + 352);
      }
      if ( !j )
      {
        goto LABEL_26;
      }
      if ( !*(_WORD *)(j + 16) )
      {
        if ( *(__int64 *)(a1 + 32) > 0x2000000 )
        {
          CcSetVacbLargeOffset(a1, v11, 0LL, 0LL);
        }
        else
        {
          *(_QWORD *)(*(_QWORD *)(a1 + 88) + 8 * ((unsigned __int64)(unsigned int)v37 >> 18)) = 0LL;
        }
        _InterlockedDecrement((volatile signed __int32 *)(a1 + 548));
        if ( *(_DWORD *)(v38 + 1248) < (unsigned int)CcMinimumFreeHighPriorityVacbs )
        {
          v8 |= 2u;
          v27 = 2;
        }
        else
        {
          v8 &= ~2u;
          v27 = 0;
        }
        CcUnmapVacb(j, a1, v8);
        v28 = KeAcquireQueuedSpinLock(4uLL);
        v29 = v38;
        *(_QWORD *)(j + 8) = 0LL;
        v30 = v28;
        CcSetVacbInFreeList(v29, (_QWORD *)j, v27 != 0);
        KeReleaseQueuedSpinLock(4uLL, v30);
        v15 = 1;
LABEL_26:
        v11 += 0x40000LL;
        v37 = v11;
        goto LABEL_15;
      }
      if ( !a6 )
      {
        break;
      }
      v11 += 0x40000LL;
      v37 = v11;
      if ( v16 )
      {
        KeBugCheckEx(0x34u, 0xC72uLL, 0xFFFFFFFFC0000420uLL, 0LL, 0LL);
      }
    }
    if ( !v16 )
    {
      break;
    }
    v35 = *(void **)(a1 + 192);
    if ( v35 )
    {
      if ( v15 )
      {
        KeResetEvent(*(PRKEVENT *)(a1 + 192));
        _InterlockedOr(v36, 0);
        v15 = 0;
      }
      else
      {
        CcReleaseBcbLockAndVacbLock(v9, a1);
        KeWaitForSingleObject(v35, Executive, 0, 0, 0LL);
        v15 = 1;
        CcAcquireBcbLockAndVacbLock(v9, a1);
      }
      goto LABEL_15;
    }
    *i = 0;
    *(_WORD *)(a1 + 353) = 1536;
    v15 = 0;
    *(_DWORD *)(a1 + 356) = 0;
    *(_QWORD *)(a1 + 368) = v17;
    *v17 = v17;
  }
  v31 = 0;
LABEL_35:
  _m_prefetchw((const void *)(a1 + 104));
  v32 = *(_QWORD *)(a1 + 104);
  v33 = v32 - 16;
  if ( v32 >> 4 <= 1 )
  {
    v33 = 0LL;
  }
  if ( (v32 & 2) != 0 || v32 != _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 104), v33, v32) )
  {
    ExfReleasePushLock((struct _LIST_ENTRY *)(a1 + 104));
  }
  KeAbPostRelease(a1 + 104);
  if ( v9 )
  {
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a1 + 288));
  }
  return v31;
}
