/*
 * XREFs of CcPerformReadAhead
 * Callers:
 *     CcWorkerThread
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     CcDecrementOpenCount
 *     CcMapAndCopyFromCache
 *     CcPerfLogReadAhead
 *     CcPerfLogReadAheadPrefetch
 *     FsRtlIsNtstatusExpected
 *     IoDiskIoAttributionDereference
 *     KeAcquireInStackQueuedSpinLock
 *     KeAcquireSpinLockAtDpcLevel
 *     KeReleaseInStackQueuedSpinLock
 *     KxReleaseSpinLock
 *     MmPrefetchForCacheManager
 *     MmWaitForCacheManagerPrefetch
 *     ObfDereferenceObjectWithTag
 *     PsGetPagePriorityThread
 *     PsSetPagePriorityThread
 */

void __fastcall CcPerformReadAhead(__int64 a1, __int64 a2)
{
  _QWORD *v2; // rdi
  signed __int64 v3; // rbx
  __int64 v4; // rsi
  unsigned int v5; // r13d
  __int64 v6; // r12
  __int64 v7; // r15
  unsigned __int8 v8; // al
  int v9; // ecx
  _DWORD *v10; // rdi
  __int64 v11; // r15
  unsigned int v12; // eax
  signed __int64 v13; // rcx
  struct _KTHREAD *v14; // rdi
  unsigned int v15; // ecx
  unsigned int v16; // edx
  unsigned int v17; // r15d
  __int64 v18; // rsi
  __int64 v19; // rbx
  __int64 v20; // rcx
  int v21; // [rsp+28h] [rbp-120h]
  int v22; // [rsp+54h] [rbp-F4h]
  int v23; // [rsp+58h] [rbp-F0h]
  unsigned int v24; // [rsp+5Ch] [rbp-ECh]
  BOOL v25; // [rsp+60h] [rbp-E8h]
  int v26; // [rsp+64h] [rbp-E4h]
  int v27; // [rsp+68h] [rbp-E0h]
  int v28; // [rsp+6Ch] [rbp-DCh]
  unsigned int v29; // [rsp+70h] [rbp-D8h]
  signed __int64 v30; // [rsp+88h] [rbp-C0h] BYREF
  __int64 v31; // [rsp+90h] [rbp-B8h]
  __int64 v32; // [rsp+98h] [rbp-B0h]
  _DWORD v33[5]; // [rsp+A0h] [rbp-A8h] BYREF
  int PagePriorityThread; // [rsp+B4h] [rbp-94h]
  __int64 v35; // [rsp+B8h] [rbp-90h]
  __int64 v36; // [rsp+C0h] [rbp-88h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+C8h] [rbp-80h] BYREF
  _DWORD *v38; // [rsp+E0h] [rbp-68h] BYREF
  signed __int64 v39; // [rsp+E8h] [rbp-60h]
  struct _KTHREAD *CurrentThread; // [rsp+F0h] [rbp-58h]
  __int64 v41; // [rsp+F8h] [rbp-50h]
  __int64 v42; // [rsp+100h] [rbp-48h]
  __int64 v43; // [rsp+108h] [rbp-40h]
  int v46; // [rsp+160h] [rbp+18h]
  unsigned int v47; // [rsp+168h] [rbp+20h]

  v2 = (_QWORD *)a2;
  v31 = 0LL;
  v3 = 0LL;
  v30 = 0LL;
  v4 = 0LL;
  v39 = 0LL;
  v47 = 0;
  v5 = 0;
  v32 = 0LL;
  v25 = 0;
  v46 = 0;
  v26 = 0;
  v27 = 0;
  v23 = 0;
  v28 = 0;
  v29 = 0;
  v36 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeGetCurrentThread()[1].Timer.DueTime.HighPart = 0;
  v6 = *(_QWORD *)(*(_QWORD *)(a2 + 40) + 8LL);
  v31 = v6;
  v42 = v6;
  v7 = *(_QWORD *)(v6 + 224);
  v41 = v7;
  v32 = v7;
  v35 = *(_QWORD *)(v6 + 536);
  v36 = v35;
  v43 = v6 + 156;
  v8 = guard_dispatch_icall_no_overrides(v7);
  v9 = v8;
  v22 = v8;
  if ( v8 )
  {
    while ( 1 )
    {
      v10 = 0LL;
      v38 = 0LL;
      while ( 1 )
      {
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v35 + 768), &LockHandle);
        v11 = *(_QWORD *)(a2 + 48);
        if ( v11 )
        {
          KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v11 + 80));
          v12 = *(_DWORD *)(v11 + 52);
          v25 = v12 == 0;
          v3 = *(_QWORD *)(v11 + 56);
          v30 = v3;
          v5 = v12;
          if ( v12 > 0x800000 )
          {
            v5 = 0x800000;
          }
          *(_DWORD *)(v11 + 52) = 0;
          if ( v12 )
          {
            *(_QWORD *)(v11 + 64) = v3 + v5;
          }
          if ( (*(_DWORD *)v11 & 0x200000) != 0 )
          {
            v28 = 1;
            v29 = *(_DWORD *)(v11 + 88);
          }
          KxReleaseSpinLock((PKSPIN_LOCK)(v11 + 80));
          v46 = (*(_DWORD *)v11 >> 18) & 7;
        }
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        if ( !v11 || v25 )
        {
          break;
        }
        v13 = *(_QWORD *)(v6 + 8);
        if ( v3 < v13 )
        {
          v27 = 1;
          if ( v3 + v5 >= v13 )
          {
            v5 = v13 - v3;
            v26 = 1;
          }
          v15 = (v5 + 4095) & 0xFFFFF000;
          v47 = v15;
          v5 = v15;
          v16 = v15;
          v24 = v15;
          v4 = v3;
          v39 = v3;
          if ( v28 )
          {
            if ( !v29 )
            {
              KeBugCheckEx(0x34u, 0xACFuLL, 0xFFFFFFFFC0000420uLL, 0LL, 0LL);
            }
            v17 = v29;
            if ( v15 <= v29 )
            {
              v17 = v15;
            }
          }
          else
          {
            v17 = v15;
          }
          if ( (xmmword_140FC1C10 & 0x20000) != 0 )
          {
            CcPerfLogReadAhead(a1, &v30, v15, v46);
            v16 = v24;
          }
          while ( v16 )
          {
            if ( v17 > v16 )
            {
              v17 = v16;
            }
            if ( (xmmword_140FC1C10 & 0x20000) != 0 )
            {
              CcPerfLogReadAheadPrefetch(a1, &v30, v17, v46);
            }
            v23 |= MmPrefetchForCacheManager(a2, v3, 0LL, v17, v46, v21, *(_QWORD *)(a1 + 24), (PVOID *)&v38);
            v16 = v24 - v17;
            v24 -= v17;
            v3 += v17;
            v30 = v3;
            v10 = v38;
          }
        }
      }
      if ( !v10 )
      {
        break;
      }
      CurrentThread = KeGetCurrentThread();
      PagePriorityThread = PsGetPagePriorityThread((__int64)CurrentThread);
      v33[0] = 0;
      MmWaitForCacheManagerPrefetch(v10);
      v14 = CurrentThread;
      PsSetPagePriorityThread((__int64)CurrentThread, v46);
      CcMapAndCopyFromCache((PFILE_OBJECT)a2, v4, v47, 1, 0LL, v33, v46, *(_QWORD *)(a1 + 24), 0LL);
      PsSetPagePriorityThread((__int64)v14, PagePriorityThread);
    }
    v2 = (_QWORD *)a2;
    v7 = v41;
    v9 = v22;
  }
  __addgsdword(0x8A24u, KeGetCurrentThread()[1].Timer.DueTime.HighPart);
  if ( v9 )
  {
    guard_dispatch_icall_no_overrides(v7);
  }
  v18 = v35;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v35 + 768), &LockHandle);
  v19 = v2[6];
  if ( v19 )
  {
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v19 + 80));
    *(_DWORD *)v19 &= ~0x10000u;
    if ( v26 && (*(_DWORD *)(a2 + 80) & 0x20) != 0 )
    {
      *(_QWORD *)(v19 + 64) = 0LL;
    }
    if ( v27 && !v23 )
    {
      *(_DWORD *)v19 &= ~0x20000u;
    }
    KxReleaseSpinLock((PKSPIN_LOCK)(v19 + 80));
    v2 = (_QWORD *)a2;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  ObfDereferenceObjectWithTag(v2, 'tlfD');
  v20 = *(_QWORD *)(a1 + 24);
  if ( v20 )
  {
    IoDiskIoAttributionDereference(v20);
  }
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v18 + 768), &LockHandle);
  CcDecrementOpenCount(v6);
  *(_DWORD *)(v6 + 152) &= ~0x4000u;
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
