/*
 * XREFs of CcLazyWriteScan
 * Callers:
 *     CcWorkerThread
 * Callees:
 *     CcAdjustThrottleForPartition
 *     CcAllocateWorkQueueEntry
 *     CcCalculatePagesToWrite
 *     CcComputeNextScanTime
 *     CcGetNodeForLazyWrite
 *     CcIncrementWriteBehindPriority
 *     CcPerfLogLazyWriteScan
 *     CcPerfLogLoggedStreamsStats
 *     CcPostDeferredWrites
 *     CcPostWorkQueue
 *     CcRescheduleLazyWriteScan
 *     CcScanLogHandleList
 *     CcSetLazyWriteScanQueuedInternal
 *     CcShouldLazyWriteCacheMap
 *     CcUpdateTimeOnLogHandles
 *     KeAcquireInStackQueuedSpinLock
 *     KeReleaseInStackQueuedSpinLock
 */

void __fastcall CcLazyWriteScan(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  unsigned __int64 v8; // r8
  __int64 *v9; // rdi
  __int64 *v10; // rcx
  unsigned __int64 v11; // rax
  unsigned __int64 v12; // r10
  unsigned __int64 v13; // rax
  __int64 v14; // r9
  __int64 v15; // rdx
  __int64 v16; // r8
  __int64 v17; // rdx
  __int64 v18; // rax
  _QWORD **v19; // rcx
  _QWORD *v20; // rax
  _QWORD *v21; // rdx
  _QWORD *v22; // rdx
  int v23; // r15d
  unsigned int v24; // r13d
  __int64 v25; // rcx
  int v26; // esi
  __int64 v27; // r14
  __int64 v28; // rdi
  __int64 v29; // r12
  __int64 v30; // rax
  __int64 v31; // r15
  __int64 v32; // rdx
  __int64 v33; // rcx
  int v34; // eax
  unsigned int v35; // edx
  __int64 v36; // r9
  unsigned int v37; // r8d
  unsigned int v38; // eax
  unsigned int v39; // eax
  __int64 v40; // rcx
  _QWORD *v41; // rax
  __int64 *v42; // rax
  int v43; // eax
  KSPIN_LOCK *v44; // rcx
  __int64 *v45; // rsi
  __int64 v46; // rdx
  int v47; // ecx
  __int64 v48; // rdi
  __int64 v49; // rdx
  __int64 v50; // rcx
  _QWORD *v51; // rax
  __int64 v52; // rax
  __int64 *v53; // rcx
  char v54; // di
  __int64 v55; // rax
  __int64 v56; // rax
  __int64 v57; // [rsp+20h] [rbp-59h]
  __int64 v58; // [rsp+28h] [rbp-51h]
  char v59; // [rsp+60h] [rbp-19h]
  char v60; // [rsp+61h] [rbp-18h]
  char v61; // [rsp+62h] [rbp-17h]
  __int64 v62; // [rsp+68h] [rbp-11h] BYREF
  __int64 v63; // [rsp+70h] [rbp-9h] BYREF
  __int128 v64; // [rsp+78h] [rbp-1h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+88h] [rbp+Fh] BYREF
  __int64 v66; // [rsp+E0h] [rbp+67h] BYREF
  int v67; // [rsp+F8h] [rbp+7Fh]

  v67 = a4;
  LODWORD(v66) = 0;
  v63 = 0x7FFFFFFFFFFFFFFFLL;
  v64 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( a1 == *((_QWORD *)PspSystemPartition + 1) )
  {
    CcScanLogHandleList(a1, &v66, a4, &v63, v57);
  }
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 768), &LockHandle);
  CcSetLazyWriteScanQueuedInternal((_BYTE *)(a1 + 984), a4, 0);
  v8 = *(unsigned int *)(a1 + 1128);
  v9 = (__int64 *)(a1 + 1056);
  v10 = *(__int64 **)(a1 + 8);
  v11 = *(_QWORD *)(a1 + 1112) / v8;
  *(_QWORD *)(a1 + 1144) = v11;
  v12 = v11;
  v13 = *(_QWORD *)(a1 + 1120) / v8;
  *(_QWORD *)(a1 + 1152) = v13;
  v14 = *v10;
  if ( (unsigned int)v8 <= 1 )
  {
    v16 = *(_QWORD *)(v14 + 22464);
    v17 = *v9;
  }
  else
  {
    v15 = v13 * (unsigned int)(v8 - 1);
    v16 = *(_QWORD *)(v14 + 22464) + v12 * (unsigned int)(v8 - 1);
    v17 = *v9 + v15;
  }
  v18 = *v9;
  *(_QWORD *)(a1 + 1112) = v16;
  *(_QWORD *)(a1 + 1120) = v17;
  if ( !v18 && !*(_BYTE *)(a1 + 1050) )
  {
    if ( *(_QWORD *)(a1 + 1168) == a1 + 1168 )
    {
      *(_BYTE *)(a1 + 1049) = 0;
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      return;
    }
    CcRescheduleLazyWriteScan(a1, 0LL);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    goto LABEL_89;
  }
  *((_QWORD *)&v64 + 1) = &v64;
  v19 = (_QWORD **)(a1 + 848);
  *(_QWORD *)&v64 = &v64;
  while ( 1 )
  {
    v20 = *v19;
    if ( *v19 == v19 )
    {
      break;
    }
    if ( (_QWORD **)v20[1] != v19
      || (v21 = (_QWORD *)*v20, *(_QWORD **)(*v20 + 8LL) != v20)
      || (*v19 = v21, v21[1] = v19, v22 = (_QWORD *)*((_QWORD *)&v64 + 1), **((__int128 ***)&v64 + 1) != &v64) )
    {
LABEL_75:
      __fastfail(3u);
    }
    v20[1] = *((_QWORD *)&v64 + 1);
    *v20 = &v64;
    *v22 = v20;
    *((_QWORD *)&v64 + 1) = v20;
  }
  v23 = 0;
  *(_BYTE *)(a1 + 1050) = 0;
  v59 = 0;
  LOBYTE(v66) = 0;
  v61 = 0;
  v60 = 0;
  v24 = CcCalculatePagesToWrite(a1, a4, a1 + 1056, a1 + 1080, 0);
  CcAdjustThrottleForPartition(
    (_QWORD *)a1,
    (__int64 *)(a1 + 1056),
    (unsigned __int64 *)(a1 + 1080),
    *(_DWORD *)(a1 + 976));
  v25 = *(_QWORD *)(a1 + 1136);
  *(_QWORD *)(a1 + 1064) = *(_QWORD *)(a1 + 1056);
  *(_DWORD *)(a1 + 1072) = v24;
  *(_DWORD *)(a1 + 976) = v24;
  *(_DWORD *)(v25 + 8LL * *(unsigned int *)(a2 + 152)) = v24;
  *(_QWORD *)(a2 + 216) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
  v26 = v67;
  if ( (xmmword_140FC1C10 & 0x20000) != 0 )
  {
    CcPerfLogLazyWriteScan(
      a3,
      v67,
      *(_DWORD *)(a1 + 976),
      *(_QWORD *)(a1 + 1056),
      *(_QWORD *)(**(_QWORD **)(a1 + 8) + 22464LL),
      *(_QWORD *)(a1 + 1080),
      (unsigned int)CcNumberOfMappedVacbs,
      *(_QWORD *)(a1 + 1088),
      *(_QWORD *)(a1 + 1096),
      *(_QWORD *)(a1 + 1144),
      *(_QWORD *)(a1 + 1152),
      *(unsigned int *)(a1 + 776));
  }
  v27 = a1 + 696;
  v28 = *(_QWORD *)(a1 + 696) - 136LL;
  v29 = 0LL;
  while ( v28 != v29 && v28 != a1 + 560 )
  {
    v30 = v28;
    LODWORD(v58) = v26;
    if ( v29 )
    {
      v30 = v29;
    }
    v29 = v30;
    if ( CcShouldLazyWriteCacheMap(v28, a1, 0LL, v24, *(_QWORD *)(v28 + 96) & 0xFFFFFFFFFFFFFFF0uLL, v58) )
    {
      v62 = 0LL;
      v31 = CcGetNodeForLazyWrite(v28);
      if ( _bittest((const signed __int32 *)(v28 + 152), 0x18u) )
      {
        v61 = 1;
        *(_DWORD *)(*(_QWORD *)(v28 + 248) + 144LL) |= 1u;
        v32 = *(_QWORD *)(v28 + 248);
        v33 = *(_QWORD *)(v28 + 264);
        if ( v33 > *(_QWORD *)(v32 + 112) )
        {
          *(_QWORD *)(v32 + 112) = v33;
          if ( (xmmword_140FC1C10 & 0x20000) != 0 )
          {
            *(_QWORD *)(*(_QWORD *)(v28 + 248) + 128LL) = *(_QWORD *)((*(_QWORD *)(v28 + 96) & 0xFFFFFFFFFFFFFFF0uLL)
                                                                    + 0x18);
          }
        }
      }
      v34 = *(_DWORD *)(v28 + 152);
      v35 = *(_DWORD *)(v28 + 112);
      *(_DWORD *)(v28 + 200) = v35;
      if ( (v34 & 0x200) != 0 && v35 >= 0x40 )
      {
        if ( (v34 & 0x1000000) != 0 && (v36 = *(_QWORD *)(v28 + 248), (v37 = *(_DWORD *)(v36 + 104)) != 0) )
        {
          v38 = 0;
          if ( v35 <= v37 )
          {
            v38 = v37 - v35;
          }
          ++CcDbgSkippedReductions;
          *(_DWORD *)(v36 + 104) = v38;
        }
        else
        {
          *(_DWORD *)(v28 + 200) = v35 >> 3;
        }
      }
      if ( !v59 )
      {
        v39 = *(_DWORD *)(v28 + 200);
        if ( v39 < v24 )
        {
          v24 -= v39;
        }
        else
        {
          if ( (*(_DWORD *)(v28 + 152) & 0x200) != 0 || v29 == v28 && (*(_DWORD *)(v28 + 276) & 0xF) == 0 )
          {
            LOBYTE(v66) = 1;
          }
          else
          {
            v40 = *(_QWORD *)v27;
            if ( *(_QWORD *)(*(_QWORD *)v27 + 8LL) != v27 )
            {
              goto LABEL_75;
            }
            v41 = *(_QWORD **)(a1 + 704);
            if ( *v41 != v27 )
            {
              goto LABEL_75;
            }
            *v41 = v40;
            *(_QWORD *)(v40 + 8) = v41;
            v42 = *(__int64 **)(v28 + 144);
            if ( *v42 != v28 + 136 )
            {
              goto LABEL_75;
            }
            *(_QWORD *)v27 = v28 + 136;
            *(_QWORD *)(a1 + 704) = v42;
            *v42 = v27;
            *(_QWORD *)(v28 + 144) = v27;
          }
          v24 = 0;
          v59 = 1;
        }
      }
      *(_DWORD *)(v28 + 152) |= 0x20u;
      ++*(_DWORD *)(v28 + 112);
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      v43 = CcAllocateWorkQueueEntry(a1, 0LL, v31, &v62);
      v44 = (KSPIN_LOCK *)(a1 + 768);
      if ( v43 < 0 )
      {
        KeAcquireInStackQueuedSpinLock(v44, &LockHandle);
        *(_DWORD *)(v28 + 152) &= ~0x20u;
        --*(_DWORD *)(v28 + 112);
        break;
      }
      v45 = (__int64 *)v62;
      *(_DWORD *)(v62 + 128) = 2;
      v45[2] = v28;
      KeAcquireInStackQueuedSpinLock(v44, &LockHandle);
      --*(_DWORD *)(v28 + 112);
      if ( (*(_DWORD *)(v28 + 152) & 0x10000) != 0 )
      {
        v46 = v31 + 72;
        *(_QWORD *)(v28 + 504) = (unsigned __int64)v45 | 1;
      }
      else
      {
        if ( *(_DWORD *)(v28 + 4) || (v46 = v31 + 120, *(_DWORD *)(v28 + 112)) )
        {
          v46 = v31 + 104;
        }
        *(_QWORD *)(v28 + 504) = v45;
      }
      CcPostWorkQueue(v45, v46);
      v26 = v67;
      v23 = 0;
      v60 = 1;
    }
    else
    {
      v47 = *(_DWORD *)(v28 + 152);
      if ( (v47 & 0x10020) == 0x10020 )
      {
        CcIncrementWriteBehindPriority(v28);
      }
      else if ( (unsigned int)++v23 >= 0x14 && (v47 & 0x820) == 0 )
      {
        ++*(_DWORD *)(v28 + 112);
        *(_DWORD *)(v28 + 152) = v47 | 0x20;
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        v23 = 0;
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 768), &LockHandle);
        *(_DWORD *)(v28 + 152) &= ~0x20u;
        --*(_DWORD *)(v28 + 112);
      }
    }
    v48 = v28 + 136;
    v49 = *(_QWORD *)v48;
    if ( (_BYTE)v66 )
    {
      v50 = *(_QWORD *)v27;
      if ( *(_QWORD *)(*(_QWORD *)v27 + 8LL) != v27 )
      {
        goto LABEL_75;
      }
      v51 = *(_QWORD **)(a1 + 704);
      if ( *v51 != v27 )
      {
        goto LABEL_75;
      }
      *v51 = v50;
      *(_QWORD *)(v50 + 8) = v51;
      v52 = *(_QWORD *)v48;
      if ( *(_QWORD *)(*(_QWORD *)v48 + 8LL) != v48 )
      {
        goto LABEL_75;
      }
      *(_QWORD *)v27 = v52;
      *(_QWORD *)(a1 + 704) = v48;
      *(_QWORD *)(v52 + 8) = v27;
      LOBYTE(v66) = 0;
      *(_QWORD *)v48 = v27;
    }
    v28 = v49 - 136;
  }
  v53 = (__int64 *)v64;
  v54 = v60;
  if ( (__int128 *)v64 != &v64 )
  {
    v54 = 1;
  }
  while ( v53 != (__int64 *)&v64 )
  {
    if ( (__int128 *)v53[1] != &v64 )
    {
      goto LABEL_75;
    }
    v55 = *v53;
    if ( *(__int64 **)(*v53 + 8) != v53 )
    {
      goto LABEL_75;
    }
    *(_QWORD *)&v64 = *v53;
    *(_QWORD *)(v55 + 8) = &v64;
    CcPostWorkQueue(v53, v53[19] + 104);
    v53 = (__int64 *)v64;
  }
  v56 = 0LL;
  v66 = 0LL;
  if ( !(_BYTE)dword_140FC022C && !v54 && *(_QWORD *)(a1 + 1168) == a1 + 1168 )
  {
    CcComputeNextScanTime(a1, 0LL, (__int64)&v63, &v66);
    v56 = v66;
  }
  if ( v56 == 0x7FFFFFFFFFFFFFFFLL )
  {
    *(_BYTE *)(a1 + 780) = 1;
    *(_BYTE *)(a1 + 1049) = 0;
  }
  else
  {
    CcRescheduleLazyWriteScan(a1, &v66);
    if ( *(_BYTE *)(a1 + 780) )
    {
      *(_BYTE *)(a1 + 780) = 0;
    }
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( v61 )
  {
    CcUpdateTimeOnLogHandles(a1);
  }
  if ( (xmmword_140FC1C10 & 0x20000) != 0 )
  {
    CcPerfLogLoggedStreamsStats(v26, *(_DWORD *)(a1 + 976));
  }
  if ( *(_QWORD *)(a1 + 1168) != a1 + 1168 )
  {
LABEL_89:
    CcPostDeferredWrites(a1, 0LL);
  }
}
