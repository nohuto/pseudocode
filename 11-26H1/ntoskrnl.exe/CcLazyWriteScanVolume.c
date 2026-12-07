/*
 * XREFs of CcLazyWriteScanVolume
 * Callers:
 *     CcQuickLazyWriteScanForVolume
 *     CcWorkerThread
 * Callees:
 *     CcAdjustThrottleForVolume
 *     CcAllocateWorkQueueEntry
 *     CcCalculatePagesToWriteForVolume
 *     CcComputeNextScanTime
 *     CcGetNodeForLazyWrite
 *     CcIncrementWriteBehindPriority
 *     CcIsCacheMapACursorInPrivateVCM
 *     CcIsDirtyCachemapListEmptyForVolume
 *     CcPerfLogLazyWriteScan
 *     CcPerfLogLoggedStreamsStats
 *     CcPostDeferredWrites
 *     CcPostWorkQueue
 *     CcPostWorkQueueAsyncLazywrite
 *     CcRescheduleLazyWriteScanOnVolume
 *     CcScanLogHandleList
 *     CcSetLazyWriteScanQueuedInternal
 *     CcShouldLazyWriteCacheMap
 *     CcUpdateTimeOnLogHandles
 *     KeAcquireInStackQueuedSpinLock
 *     KeReleaseInStackQueuedSpinLock
 */

void __fastcall CcLazyWriteScanVolume(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  __int64 v4; // r14
  int v5; // r13d
  unsigned __int64 v9; // r8
  unsigned __int64 v10; // rax
  unsigned __int64 v11; // r10
  unsigned __int64 v12; // rax
  __int64 v13; // r9
  __int64 v14; // rdx
  __int64 v15; // r8
  __int64 v16; // rdx
  _QWORD **v17; // rcx
  _QWORD *v18; // rax
  int v19; // esi
  unsigned int v20; // r12d
  __int64 v21; // rcx
  __int64 v22; // r15
  __int64 v23; // rdi
  __int64 v24; // rcx
  __int64 v25; // rax
  int v26; // ecx
  __int64 v27; // rdi
  __int64 v28; // rdx
  __int64 v29; // rcx
  _QWORD *v30; // rax
  __int64 v31; // rax
  __int64 v32; // r13
  int v33; // eax
  unsigned int v34; // edx
  unsigned int v35; // eax
  int v36; // eax
  KSPIN_LOCK *v37; // rcx
  __int64 v38; // rsi
  __int64 v39; // rdx
  __int64 *v40; // rcx
  __int64 v41; // rcx
  __int64 v42; // rax
  __int64 v43; // r9
  unsigned int v44; // r8d
  unsigned int v45; // eax
  __int64 v46; // rcx
  _QWORD *v47; // rax
  __int64 *v48; // rax
  char v49; // di
  __int64 *v50; // rcx
  __int64 v51; // rax
  _QWORD *v52; // rdx
  _QWORD *v53; // rdx
  __int64 v54; // rax
  __int64 v55; // rdx
  _BYTE *v56; // rcx
  __int64 v57; // [rsp+20h] [rbp-69h]
  __int64 v58; // [rsp+28h] [rbp-61h]
  char v59; // [rsp+60h] [rbp-29h]
  char v60; // [rsp+61h] [rbp-28h]
  char v61; // [rsp+62h] [rbp-27h]
  __int128 v62; // [rsp+68h] [rbp-21h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+78h] [rbp-11h] BYREF
  __int64 v64; // [rsp+90h] [rbp+7h] BYREF
  __int64 v65; // [rsp+98h] [rbp+Fh]
  _QWORD v66[8]; // [rsp+A0h] [rbp+17h] BYREF
  __int64 v67; // [rsp+F0h] [rbp+67h] BYREF
  int v68; // [rsp+108h] [rbp+7Fh]

  v68 = a4;
  v4 = *(_QWORD *)(a1 + 32);
  LODWORD(v67) = 0;
  v66[0] = 0x7FFFFFFFFFFFFFFFLL;
  v5 = a4;
  v62 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( v4 == *((_QWORD *)PspSystemPartition + 1) )
  {
    CcScanLogHandleList(v4, &v67, a4, v66, v57);
  }
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v4 + 768), &LockHandle);
  CcSetLazyWriteScanQueuedInternal((_BYTE *)(a1 + 920), v5, 0);
  v9 = *(unsigned int *)(a1 + 1064);
  v10 = *(_QWORD *)(a1 + 1048) / v9;
  *(_QWORD *)(a1 + 1080) = v10;
  v11 = v10;
  v12 = *(_QWORD *)(a1 + 1056) / v9;
  *(_QWORD *)(a1 + 1088) = v12;
  v13 = **(_QWORD **)(v4 + 8);
  if ( (unsigned int)v9 <= 1 )
  {
    v15 = *(_QWORD *)(v13 + 22464);
    v16 = *(_QWORD *)(a1 + 992);
  }
  else
  {
    v14 = v12 * (unsigned int)(v9 - 1);
    v15 = *(_QWORD *)(v13 + 22464) + v11 * (unsigned int)(v9 - 1);
    v16 = *(_QWORD *)(a1 + 992) + v14;
  }
  *(_QWORD *)(a1 + 1048) = v15;
  *(_QWORD *)(a1 + 1056) = v16;
  if ( !*(_QWORD *)(a1 + 992) && CcIsDirtyCachemapListEmptyForVolume(a1) && !*(_BYTE *)(a1 + 986) )
  {
    if ( *(_QWORD *)(a1 + 1104) != a1 + 1104 )
    {
      CcRescheduleLazyWriteScanOnVolume(v56, 0LL);
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      goto LABEL_73;
    }
    *(_BYTE *)(a1 + 985) = 0;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    return;
  }
  v17 = (_QWORD **)(a1 + 784);
  *(_QWORD *)(a1 + 1600) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
  *((_QWORD *)&v62 + 1) = &v62;
  *(_QWORD *)&v62 = &v62;
  while ( 1 )
  {
    v18 = *v17;
    if ( *v17 == v17 )
    {
      break;
    }
    if ( (_QWORD **)v18[1] != v17
      || (v52 = (_QWORD *)*v18, *(_QWORD **)(*v18 + 8LL) != v18)
      || (*v17 = v52, v52[1] = v17, v53 = (_QWORD *)*((_QWORD *)&v62 + 1), **((__int128 ***)&v62 + 1) != &v62) )
    {
LABEL_23:
      __fastfail(3u);
    }
    v18[1] = *((_QWORD *)&v62 + 1);
    *v18 = &v62;
    *v53 = v18;
    *((_QWORD *)&v62 + 1) = v18;
  }
  v59 = 0;
  LOBYTE(v67) = 0;
  v19 = 0;
  v61 = 0;
  v60 = 0;
  *(_BYTE *)(a1 + 986) = 0;
  v20 = CcCalculatePagesToWriteForVolume(a1, v5);
  CcAdjustThrottleForVolume(a1);
  *(_QWORD *)(a1 + 1000) = *(_QWORD *)(a1 + 992);
  v21 = *(_QWORD *)(a1 + 1072);
  *(_DWORD *)(a1 + 1008) = v20;
  *(_DWORD *)(a1 + 912) = v20;
  *(_DWORD *)(v21 + 8LL * *(unsigned int *)(a2 + 152)) = v20;
  *(_QWORD *)(a2 + 216) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
  if ( (xmmword_140FC1C10 & 0x20000) != 0 )
  {
    CcPerfLogLazyWriteScan(
      a3,
      v5,
      *(_DWORD *)(a1 + 912),
      *(_QWORD *)(a1 + 992),
      *(_QWORD *)(**(_QWORD **)(v4 + 8) + 22464LL),
      *(_QWORD *)(a1 + 1016),
      (unsigned int)CcNumberOfMappedVacbs,
      *(_QWORD *)(a1 + 1024),
      *(_QWORD *)(a1 + 1032),
      *(_QWORD *)(a1 + 1080),
      *(_QWORD *)(a1 + 1088),
      *(unsigned int *)(a1 + 704));
  }
  v22 = a1 + 664;
  v23 = *(_QWORD *)(a1 + 664) - 568LL;
  v24 = 0LL;
  while ( v23 != v24 && v23 != a1 + 96 )
  {
    v25 = v23;
    if ( v24 )
    {
      v25 = v24;
    }
    v65 = v25;
    if ( !CcIsCacheMapACursorInPrivateVCM(a1, v23) )
    {
      LODWORD(v58) = v5;
      if ( CcShouldLazyWriteCacheMap(v23, 0LL, a1, v20, *(_QWORD *)(v23 + 96) & 0xFFFFFFFFFFFFFFF0uLL, v58) )
      {
        v64 = 0LL;
        v32 = CcGetNodeForLazyWrite(v23);
        if ( _bittest((const signed __int32 *)(v23 + 152), 0x18u) )
        {
          v61 = 1;
          *(_DWORD *)(*(_QWORD *)(v23 + 248) + 144LL) |= 1u;
          v41 = *(_QWORD *)(v23 + 264);
          v42 = *(_QWORD *)(v23 + 248);
          if ( v41 > *(_QWORD *)(v42 + 112) )
          {
            *(_QWORD *)(v42 + 112) = v41;
            if ( (xmmword_140FC1C10 & 0x20000) != 0 )
            {
              *(_QWORD *)(*(_QWORD *)(v23 + 248) + 128LL) = *(_QWORD *)((*(_QWORD *)(v23 + 96) & 0xFFFFFFFFFFFFFFF0uLL)
                                                                      + 0x18);
            }
          }
        }
        v33 = *(_DWORD *)(v23 + 152);
        v34 = *(_DWORD *)(v23 + 112);
        *(_DWORD *)(v23 + 200) = v34;
        if ( (v33 & 0x200) != 0 && v34 >= 0x40 )
        {
          if ( (v33 & 0x1000000) != 0 && (v43 = *(_QWORD *)(v23 + 248), (v44 = *(_DWORD *)(v43 + 104)) != 0) )
          {
            v45 = 0;
            if ( v34 <= v44 )
            {
              v45 = v44 - v34;
            }
            ++CcDbgSkippedReductions;
            *(_DWORD *)(v43 + 104) = v45;
          }
          else
          {
            *(_DWORD *)(v23 + 200) = v34 >> 3;
          }
        }
        if ( !v59 )
        {
          v35 = *(_DWORD *)(v23 + 200);
          if ( v35 >= v20 )
          {
            if ( (*(_DWORD *)(v23 + 152) & 0x200) != 0 || v65 == v23 && (*(_DWORD *)(v23 + 276) & 0xF) == 0 )
            {
              LOBYTE(v67) = 1;
            }
            else
            {
              v46 = *(_QWORD *)v22;
              if ( *(_QWORD *)(*(_QWORD *)v22 + 8LL) != v22 )
              {
                goto LABEL_23;
              }
              v47 = *(_QWORD **)(a1 + 672);
              if ( *v47 != v22 )
              {
                goto LABEL_23;
              }
              *v47 = v46;
              *(_QWORD *)(v46 + 8) = v47;
              v48 = *(__int64 **)(v23 + 576);
              if ( *v48 != v23 + 568 )
              {
                goto LABEL_23;
              }
              *(_QWORD *)v22 = v23 + 568;
              *(_QWORD *)(a1 + 672) = v48;
              *v48 = v22;
              *(_QWORD *)(v23 + 576) = v22;
            }
            v20 = 0;
            v59 = 1;
          }
          else
          {
            v20 -= v35;
          }
        }
        *(_DWORD *)(v23 + 152) |= 0x20u;
        ++*(_DWORD *)(v23 + 112);
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        v36 = CcAllocateWorkQueueEntry(v4, a1, v32, &v64);
        v37 = (KSPIN_LOCK *)(v4 + 768);
        if ( v36 < 0 )
        {
          KeAcquireInStackQueuedSpinLock(v37, &LockHandle);
          *(_DWORD *)(v23 + 152) &= ~0x20u;
          --*(_DWORD *)(v23 + 112);
          LOBYTE(v5) = v68;
          break;
        }
        v38 = v64;
        *(_DWORD *)(v64 + 128) = 2;
        *(_QWORD *)(v38 + 16) = v23;
        KeAcquireInStackQueuedSpinLock(v37, &LockHandle);
        --*(_DWORD *)(v23 + 112);
        if ( (*(_DWORD *)(v23 + 152) & 0x10000) != 0 )
        {
          v39 = v32 + 72;
          *(_QWORD *)(v23 + 504) = v38 | 1;
LABEL_35:
          v40 = (__int64 *)v38;
        }
        else
        {
          if ( !*(_DWORD *)(v23 + 4) && !*(_DWORD *)(v23 + 112) )
          {
            *(_QWORD *)(v23 + 504) = v38;
            v39 = v32 + 120;
            goto LABEL_35;
          }
          *(_QWORD *)(v23 + 504) = v38;
          v40 = (__int64 *)v38;
          if ( (*(_DWORD *)(a1 + 1616) & 1) != 0 )
          {
            *(_DWORD *)(v38 + 128) = 7;
            *(_QWORD *)(v38 + 24) = v23;
            *(_QWORD *)(v38 + 16) = 0LL;
            CcPostWorkQueueAsyncLazywrite(v38, v32 + 312);
            goto LABEL_37;
          }
          v39 = v32 + 104;
        }
        CcPostWorkQueue(v40, v39);
LABEL_37:
        v5 = v68;
        v19 = 0;
        v60 = 1;
        goto LABEL_19;
      }
      v26 = *(_DWORD *)(v23 + 152);
      if ( (v26 & 0x10020) == 0x10020 )
      {
        CcIncrementWriteBehindPriority(v23);
      }
      else if ( (unsigned int)++v19 >= 0x14 && (v26 & 0x20) == 0 )
      {
        ++*(_DWORD *)(v23 + 112);
        *(_DWORD *)(v23 + 152) = v26 | 0x20;
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        v19 = 0;
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v4 + 768), &LockHandle);
        *(_DWORD *)(v23 + 152) &= ~0x20u;
        --*(_DWORD *)(v23 + 112);
      }
    }
LABEL_19:
    v27 = v23 + 568;
    v28 = *(_QWORD *)v27;
    if ( (_BYTE)v67 )
    {
      v29 = *(_QWORD *)v22;
      if ( *(_QWORD *)(*(_QWORD *)v22 + 8LL) != v22 )
      {
        goto LABEL_23;
      }
      v30 = *(_QWORD **)(a1 + 672);
      if ( *v30 != v22 )
      {
        goto LABEL_23;
      }
      *v30 = v29;
      *(_QWORD *)(v29 + 8) = v30;
      v31 = *(_QWORD *)v27;
      if ( *(_QWORD *)(*(_QWORD *)v27 + 8LL) != v27 )
      {
        goto LABEL_23;
      }
      *(_QWORD *)v22 = v31;
      *(_QWORD *)(a1 + 672) = v27;
      *(_QWORD *)(v31 + 8) = v22;
      LOBYTE(v67) = 0;
      *(_QWORD *)v27 = v22;
    }
    v24 = v65;
    v23 = v28 - 568;
  }
  v49 = v60;
  if ( (__int128 *)v62 != &v62 )
  {
    v49 = 1;
  }
  while ( 1 )
  {
    v50 = (__int64 *)v62;
    if ( (__int128 *)v62 == &v62 )
    {
      break;
    }
    if ( *(__int128 **)(v62 + 8) != &v62 )
    {
      goto LABEL_23;
    }
    v54 = *(_QWORD *)v62;
    if ( *(_QWORD *)(*(_QWORD *)v62 + 8LL) != (_QWORD)v62 )
    {
      goto LABEL_23;
    }
    *(_QWORD *)&v62 = *(_QWORD *)v62;
    *(_QWORD *)(v54 + 8) = &v62;
    v55 = v50[19];
    if ( (*(_DWORD *)(a1 + 1616) & 2) != 0 )
    {
      CcPostWorkQueueAsyncLazywrite((__int64)v50, v55 + 312);
    }
    else
    {
      CcPostWorkQueue(v50, v55 + 104);
    }
  }
  v51 = 0LL;
  v67 = 0LL;
  if ( !(_BYTE)dword_140FC022C && !v49 && *(_QWORD *)(a1 + 1104) == a1 + 1104 )
  {
    CcComputeNextScanTime(v4, a1, (__int64)v66, &v67);
    v51 = v67;
  }
  if ( v51 == 0x7FFFFFFFFFFFFFFFLL )
  {
    *(_BYTE *)(a1 + 708) = 1;
    *(_BYTE *)(a1 + 985) = 0;
  }
  else
  {
    CcRescheduleLazyWriteScanOnVolume((_BYTE *)a1, &v67);
    if ( *(_BYTE *)(a1 + 708) )
    {
      *(_BYTE *)(a1 + 708) = 0;
    }
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( v61 )
  {
    CcUpdateTimeOnLogHandles(v4);
  }
  if ( (xmmword_140FC1C10 & 0x20000) != 0 )
  {
    CcPerfLogLoggedStreamsStats(v5, *(_DWORD *)(v4 + 976));
  }
  if ( *(_QWORD *)(a1 + 1104) != a1 + 1104 )
  {
LABEL_73:
    CcPostDeferredWrites(v4, a1);
  }
}
