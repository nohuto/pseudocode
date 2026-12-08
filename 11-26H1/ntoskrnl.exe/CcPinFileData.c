/*
 * XREFs of CcPinFileData
 * Callers:
 *     CcMapData
 *     CcMapDataCommon
 *     CcPinMappedData
 *     CcPinRead
 *     CcPreparePinWrite
 *     CcZeroDataInCache
 * Callees:
 *     __security_check_cookie
 *     CcAcquireBcbLockAndVacbLock
 *     CcAllocateInitializeBcb
 *     CcAllocateVacbLevels
 *     CcDereferenceFileOffset
 *     CcFreeUnusedVacbLevels
 *     CcGetVirtualAddress
 *     CcMapAndRead
 *     CcReleaseBcbLockAndVacbLock
 *     CcSetVacbLargeOffset
 *     CcUnpinFileDataEx
 *     ExAcquireFastMutex
 *     ExAcquireResourceExclusiveLite
 *     ExAcquireSharedStarveExclusive
 *     ExAllocatePoolWithTag
 *     ExDisableResourceBoostLite
 *     ExfAcquirePushLockExclusiveEx
 *     ExfReleasePushLock
 *     ExpAcquireSharedStarveExclusive
 *     ExpAddResourceToSystemResourceList
 *     ExpFastResourceLegacyAcquireSharedStarveExclusive
 *     ExpTraceLogBadResourceAddress
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeAbPreWait
 *     KeReleaseGuardedMutex
 *     KeSetEvent
 *     KeWaitForSingleObject
 *     KiRaiseIrqlProcessIrqlFlags
 *     memset_0
 *     MmCheckCachedPageStates
 *     MmDeterminePoolType
 *     PerfLogExecutiveResourceInitialize
 *     RtlpStdGetRecordedStackTraceIndex
 *     RtlRaiseStatus
 *     RtlStdLogStackTrace
 *     RtlStdReleaseStackTrace
 *     SetVacb
 */

__int64 __fastcall CcPinFileData(
        PFILE_OBJECT a1,
        __int64 *a2,
        unsigned int a3,
        struct _KLOCK_ENTRIES *a4,
        char a5,
        char a6,
        __int64 *a7,
        __int64 *a8,
        _QWORD *a9)
{
  __int64 *v9; // r14
  char *SharedCacheMap; // rsi
  __int64 v11; // r12
  int v12; // edi
  struct AutoBoost::_AB_THREAD_ENTRY *v13; // rdx
  __int64 v14; // r13
  unsigned __int8 CurrentIrql; // r15
  _FAST_MUTEX *v16; // r10
  AutoBoost *v17; // rbx
  int v18; // r14d
  signed __int32 Count; // eax
  signed __int32 v20; // ett
  struct _KLOCK_ENTRIES *v21; // r9
  signed __int32 v22; // ett
  __int64 v23; // r11
  __int64 v24; // r9
  __int64 v25; // r8
  char v26; // r12
  signed __int64 v27; // rdi
  __int64 v28; // r10
  int v29; // edx
  int v30; // ecx
  _RTL_BALANCED_NODE *v31; // rbx
  int v32; // ecx
  __int64 v33; // r9
  _RTL_BALANCED_NODE *v34; // r10
  $48EF82AE76937D4D00C01C6E0FDE974C *v35; // rdi
  __int64 v36; // rdi
  unsigned int EntryFlags; // edx
  unsigned int v38; // eax
  int v39; // r15d
  __int64 *v40; // r12
  _ERESOURCE *v41; // rcx
  char v42; // dl
  unsigned __int8 v43; // r14
  _FAST_MUTEX *v44; // r13
  int v45; // r12d
  __int64 *v46; // r15
  unsigned __int64 v47; // rcx
  __int64 v48; // rax
  __int64 v49; // rbx
  struct _KTHREAD *v50; // r14
  NTSTATUS v51; // r8d
  unsigned __int64 v52; // rdx
  unsigned __int64 v53; // rbx
  unsigned int v54; // r15d
  unsigned int v55; // eax
  __int64 v56; // rdx
  __int64 v57; // r12
  __int64 *v58; // r12
  __int64 v59; // rbx
  _KEVENT *v60; // rcx
  __int16 v61; // dx
  __int64 v62; // r8
  int v63; // ecx
  int v64; // r9d
  int v65; // r8d
  unsigned int v66; // r12d
  __int64 *v67; // rbx
  char *PoolWithTag; // rax
  _QWORD *v69; // rbx
  _KLOCK_ENTRY_LOCK_STATE v70; // r13
  _ERESOURCE *v71; // r12
  unsigned __int16 v72; // r15
  struct _KLOCK_ENTRIES *v73; // r9
  AutoBoost *v74; // rax
  AutoBoost *v75; // r15
  _QWORD *v76; // rdx
  _ERESOURCE *v77; // rcx
  char v78; // dl
  _QWORD *v79; // rax
  __int64 v80; // r8
  _KLOCK_ENTRY_LOCK_STATE v81; // r10
  int v82; // edx
  int v83; // ecx
  __int64 v84; // r9
  int v85; // ecx
  __int64 v86; // rdx
  __int64 v87; // rax
  int v88; // ecx
  __int64 v89; // r8
  __int64 v90; // rax
  unsigned __int64 v91; // rax
  signed __int64 v92; // r8
  __int64 v93; // rtt
  __int64 *v94; // rbx
  int v95; // r11d
  unsigned __int8 v96; // dl
  struct _KTHREAD *CurrentThread; // r8
  _ERESOURCE *v98; // rcx
  char v99; // dl
  __int64 v100; // r15
  struct _KTHREAD *v101; // r14
  int v102; // r9d
  NTSTATUS v103; // edx
  unsigned __int64 v104; // rbx
  unsigned __int64 v105; // r15
  unsigned int v106; // eax
  int v107; // r12d
  unsigned int v108; // ecx
  __int64 *v109; // rbx
  char v110; // al
  unsigned __int8 v111; // dl
  struct _KTHREAD *v112; // r8
  unsigned __int8 v113; // dl
  struct _KTHREAD *v114; // r8
  KSPIN_LOCK *v115; // r14
  unsigned __int16 *v116; // rax
  int RecordedStackTraceIndex; // eax
  __int64 v118; // rbx
  _KEVENT *v119; // rcx
  __int64 v120; // rbx
  __int64 v122; // rbx
  char v124; // [rsp+48h] [rbp-1A0h] BYREF
  char v125[3]; // [rsp+49h] [rbp-19Fh] BYREF
  int v126; // [rsp+4Ch] [rbp-19Ch]
  int v127; // [rsp+50h] [rbp-198h]
  volatile signed __int32 *v128; // [rsp+58h] [rbp-190h] BYREF
  __int64 *v129; // [rsp+60h] [rbp-188h]
  int v130; // [rsp+68h] [rbp-180h]
  int v131; // [rsp+6Ch] [rbp-17Ch]
  int v132; // [rsp+70h] [rbp-178h]
  int v133; // [rsp+74h] [rbp-174h]
  unsigned __int64 v134; // [rsp+78h] [rbp-170h]
  _QWORD *v135; // [rsp+80h] [rbp-168h]
  __int64 v136; // [rsp+88h] [rbp-160h] BYREF
  unsigned __int64 v137; // [rsp+90h] [rbp-158h]
  struct _KLOCK_ENTRIES v138; // [rsp+98h] [rbp-150h] BYREF
  int v139; // [rsp+100h] [rbp-E8h]
  int v140; // [rsp+104h] [rbp-E4h]
  _KLOCK_ENTRY_LOCK_STATE v141; // [rsp+108h] [rbp-E0h]
  PKGUARDED_MUTEX Mutex; // [rsp+110h] [rbp-D8h]
  __int64 *v143; // [rsp+118h] [rbp-D0h]
  _QWORD *v144; // [rsp+120h] [rbp-C8h]
  __int64 *v145; // [rsp+128h] [rbp-C0h]
  __int64 *v146; // [rsp+130h] [rbp-B8h]
  _QWORD *v147; // [rsp+138h] [rbp-B0h]
  __int64 *v148; // [rsp+140h] [rbp-A8h]
  __int128 v149; // [rsp+148h] [rbp-A0h] BYREF
  __int64 v150; // [rsp+158h] [rbp-90h]
  __int64 v151; // [rsp+160h] [rbp-88h]
  _OWORD v152[3]; // [rsp+168h] [rbp-80h] BYREF
  __int64 v153; // [rsp+198h] [rbp-50h]
  unsigned __int64 retaddr; // [rsp+1E8h] [rbp+0h]

  v126 = (unsigned __int8)a4;
  LODWORD(v134) = a3;
  v9 = a2;
  v145 = a2;
  v143 = a7;
  v146 = a7;
  v129 = a8;
  v148 = a8;
  v144 = a9;
  v147 = a9;
  LODWORD(v138.Thread) = 0;
  v128 = 0LL;
  SharedCacheMap = (char *)a1->SectionObjectPointer->SharedCacheMap;
  v11 = a3;
  if ( a3 + *a2 > *((_QWORD *)SharedCacheMap + 4) )
  {
    KeBugCheckEx(0x34u, 0x146uLL, 0xFFFFFFFFC0000420uLL, 0LL, 0LL);
  }
  *a7 = 0LL;
  *a8 = 0LL;
  *(_DWORD *)&v138.AvailableEntryBitmap = a6 & 4;
  if ( (a6 & 4) == 0 )
  {
    *a8 = CcGetVirtualAddress((__int64)SharedCacheMap, *a2, (__int64 **)&v128, &v138, (a6 & 0x40) != 0, 0);
    LODWORD(v137) = v138.Thread;
LABEL_4:
    v12 = 1;
    goto LABEL_5;
  }
  LODWORD(v137) = 0x40000 - (*(_DWORD *)a2 & 0x3FFFF);
  if ( *((__int64 *)SharedCacheMap + 4) <= 0x2000000 )
  {
    goto LABEL_4;
  }
  v122 = *a2;
  v151 = 0LL;
  *((_QWORD *)&v149 + 1) = &v149;
  *(_QWORD *)&v149 = &v149;
  v150 = 0LL;
  if ( !CcAllocateVacbLevels(CcMaxVacbLevelsSeen - 1, (*((_DWORD *)SharedCacheMap + 38) & 0x200) != 0, (__int64)&v149) )
  {
    RtlRaiseStatus(STATUS_INSUFFICIENT_RESOURCES);
  }
  v12 = 1;
  CcAcquireBcbLockAndVacbLock(1, (__int64)SharedCacheMap);
  SetVacb((__int64)SharedCacheMap, v122, 0xFFFFFFFFFFFFFFFFuLL, &v149);
  CcReleaseBcbLockAndVacbLock(1, (__int64)SharedCacheMap);
  CcFreeUnusedVacbLevels((__int64)&v149);
LABEL_5:
  v138.Entries[0].BoostBitmap.AllFields = (unsigned __int64)SharedCacheMap;
  v135 = 0LL;
  v127 = 0;
  Mutex = (PKGUARDED_MUTEX)(SharedCacheMap + 288);
  v14 = KeAbPreAcquire((__int64)(SharedCacheMap + 288), 0LL, 0LL, a4);
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 1 )
  {
    __writecr8(1uLL);
  }
  if ( KiIrqlFlags )
  {
    LOBYTE(v13) = 1;
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, (int)v13);
  }
  v16 = (_FAST_MUTEX *)(SharedCacheMap + 288);
  if ( !_interlockedbittestandreset((volatile signed __int32 *)SharedCacheMap + 72, 0) )
  {
    v17 = (AutoBoost *)v14;
    ++*((_DWORD *)SharedCacheMap + 76);
    v18 = 4;
LABEL_11:
    Count = v16->Count;
    do
    {
      while ( (Count & 1) == 0 )
      {
        v20 = Count;
        Count = _InterlockedCompareExchange(&v16->Count, v18 + Count, Count);
        if ( v20 == Count )
        {
          if ( v17 )
          {
            KeAbPreWait(v17, v13);
          }
          KeWaitForSingleObject(SharedCacheMap + 312, WrFastMutex, 0, 0, 0LL);
          v16 = (_FAST_MUTEX *)(SharedCacheMap + 288);
          _m_prefetchw(SharedCacheMap + 288);
          v12 = 3;
          v18 = 2;
          if ( v17 )
          {
            v17 = (AutoBoost *)KeAbPreAcquire((__int64)(SharedCacheMap + 288), (__int64)v17, 0LL, v21);
            v16 = (_FAST_MUTEX *)(SharedCacheMap + 288);
          }
          goto LABEL_11;
        }
      }
      v22 = Count;
      Count = _InterlockedCompareExchange(&v16->Count, v12 ^ Count, Count);
    }
    while ( v22 != Count );
    v9 = a2;
  }
  if ( v14 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      *(_BYTE *)(v14 + 33) |= 2u;
    }
    else
    {
      *(_BYTE *)(v14 + 10) = 1;
    }
  }
  *((_QWORD *)SharedCacheMap + 37) = KeGetCurrentThread();
  *((_DWORD *)SharedCacheMap + 84) = CurrentIrql;
  LODWORD(v23) = 0;
  v138.Entries[0].LockState.0 = 0LL;
  v136 = 0LL;
  v24 = *v9;
  v25 = v11 + *v9;
  *(_QWORD *)&v138.Entries[0].EntryFlags = v25;
  v138.Entries[0].WaiterTree.Root = 0LL;
  v26 = 0;
  if ( *((__int64 *)SharedCacheMap + 4) <= 0x200000 || (*((_DWORD *)SharedCacheMap + 38) & 0x200) == 0 )
  {
    goto LABEL_133;
  }
  v27 = v24 + 0x80000;
  v28 = *((_QWORD *)SharedCacheMap + 4);
  if ( v28 <= 0x2000000 )
  {
    if ( v24 < ((__int64)((int)((((int)v28 >> 18) + 1) & 0xFFFFFFFE) / 2) << 19) - 0x80000 )
    {
      if ( HIDWORD(v28) )
      {
        v47 = 0xFFFFFFFFLL;
      }
      else if ( (unsigned int)v28 <= 0x100000 )
      {
        v47 = 32LL;
      }
      else
      {
        v47 = 8 * ((unsigned __int64)(unsigned int)v28 >> 18);
      }
      v35 = ($48EF82AE76937D4D00C01C6E0FDE974C *)(v47 + *((_QWORD *)SharedCacheMap + 11) + 16 * (v27 >> 19));
      v16 = (_FAST_MUTEX *)(SharedCacheMap + 288);
      goto LABEL_34;
    }
    v16 = (_FAST_MUTEX *)(SharedCacheMap + 288);
LABEL_133:
    v35 = ($48EF82AE76937D4D00C01C6E0FDE974C *)(SharedCacheMap + 16);
    goto LABEL_34;
  }
  v138.Entries[0].EntryLock = v24 + 0x80000;
  v138.Entries[0].OwnerTree.Min = 0LL;
  v138.Entries[0].WaiterTree.Min = 0LL;
  v132 = 0;
  memset(v152, 0, sizeof(v152));
  v153 = 0LL;
  LODWORD(v138.Entries[0].TreeNode.Right) = 0;
  v29 = 0;
  v130 = 0;
  v30 = 25;
  v131 = 25;
  v31 = (_RTL_BALANCED_NODE *)*((_QWORD *)SharedCacheMap + 11);
  v138.Entries[0].OwnerTree.Min = v31;
  do
  {
    v130 = ++v29;
    v30 += 7;
    v131 = v30;
  }
  while ( v28 > 1LL << v30 );
  if ( v27 >= 1LL << v30 )
  {
    v35 = ($48EF82AE76937D4D00C01C6E0FDE974C *)(SharedCacheMap + 16);
  }
  else
  {
    v32 = v30 - 7;
    v131 = v32;
    while ( 1 )
    {
      v130 = --v29;
      v33 = v27 >> v32;
      v132 = v27 >> v32;
      v34 = v31->Children[v132];
      v138.Entries[0].WaiterTree.Min = v34;
      if ( !v34 )
      {
        break;
      }
LABEL_31:
      *((_DWORD *)&v149 + (unsigned int)v23) = v33;
      *((_QWORD *)v152 + (unsigned int)v23) = v31;
      LODWORD(v23) = v23 + 1;
      LODWORD(v138.Entries[0].TreeNode.Right) = v23;
      v31 = v34;
      v138.Entries[0].OwnerTree.Min = v34;
      v27 &= (1LL << v32) - 1;
      v138.Entries[0].EntryLock = v27;
      v32 -= 7;
      v131 = v32;
      if ( !v29 )
      {
        v132 = v27 >> v32;
        v35 = &v34[42].16 + ((v27 >> v32) & 0xFFFFFFFELL);
        goto LABEL_33;
      }
    }
    while ( 1 )
    {
      if ( (_DWORD)v33 != 127 )
      {
        do
        {
          if ( (_DWORD)v33 == 127 )
          {
            break;
          }
          v33 = (unsigned int)(v33 + 1);
          v132 = v33;
        }
        while ( !v31->Children[v33] );
        v34 = v31->Children[(unsigned int)v33];
        v138.Entries[0].WaiterTree.Min = v34;
        if ( v34 )
        {
          v27 = 0LL;
          v138.Entries[0].EntryLock = 0LL;
          goto LABEL_31;
        }
      }
      if ( !(_DWORD)v23 )
      {
        break;
      }
      if ( (unsigned int)v23 >= 7 )
      {
        v35 = 0LL;
        goto LABEL_33;
      }
      v130 = ++v29;
      v23 = (unsigned int)(v23 - 1);
      LODWORD(v138.Entries[0].TreeNode.Right) = v23;
      LODWORD(v33) = *((_DWORD *)&v149 + v23);
      v132 = v33;
      v31 = (_RTL_BALANCED_NODE *)*((_QWORD *)v152 + v23);
      v138.Entries[0].OwnerTree.Min = v31;
    }
    v35 = ($48EF82AE76937D4D00C01C6E0FDE974C *)(SharedCacheMap + 16);
  }
LABEL_33:
  v16 = (_FAST_MUTEX *)(SharedCacheMap + 288);
LABEL_34:
  v36 = v35->ParentValue - 16;
  v138.Entries[0].WaiterTree.Root = (_RTL_BALANCED_NODE *)v36;
  if ( *((_DWORD *)v9 + 1) )
  {
LABEL_62:
    while ( *(_WORD *)v36 == 765 && *v9 < *(_QWORD *)(v36 + 32) )
    {
      v48 = *(_QWORD *)(v36 + 8);
      if ( *v9 >= v48 )
      {
LABEL_44:
        v26 = 1;
        break;
      }
      if ( v25 >= v48 )
      {
        v25 = *(_QWORD *)(v36 + 8);
      }
      *(_QWORD *)&v138.Entries[0].EntryFlags = v25;
      v36 = *(_QWORD *)(v36 + 16) - 16LL;
      v138.Entries[0].WaiterTree.Root = (_RTL_BALANCED_NODE *)v36;
    }
  }
  else if ( *(_WORD *)v36 == 765 )
  {
    if ( *(_DWORD *)(v36 + 36) )
    {
      goto LABEL_62;
    }
    EntryFlags = v138.Entries[0].EntryFlags;
    while ( *(_WORD *)v36 == 765 && *(_DWORD *)v9 < *(_DWORD *)(v36 + 32) )
    {
      v38 = *(_DWORD *)(v36 + 8);
      if ( *(_DWORD *)v9 >= v38 )
      {
        goto LABEL_44;
      }
      if ( EntryFlags >= v38 )
      {
        EntryFlags = *(_DWORD *)(v36 + 8);
        v138.Entries[0].EntryFlags = EntryFlags;
        v25 = *(_QWORD *)&v138.Entries[0].EntryFlags;
      }
      v36 = *(_QWORD *)(v36 + 16) - 16LL;
      v138.Entries[0].WaiterTree.Root = (_RTL_BALANCED_NODE *)v36;
    }
  }
  v135 = (_QWORD *)v36;
  if ( v26 )
  {
    v39 = (unsigned __int8)v126;
    if ( (*((_DWORD *)SharedCacheMap + 38) & 0x200) == 0 )
    {
      v39 = 1;
    }
    v126 = v39;
    if ( !*(_QWORD *)(v36 + 184) )
    {
      v40 = v129;
      *v129 -= (unsigned int)(*(_DWORD *)v9 - *(_DWORD *)(v36 + 8));
      v138.Entries[0].LockState.0 = *($A1A49EE4C6E599293708B9EDC35F5B5E *)(v36 + 8);
      v136 = *(unsigned int *)(v36 + 4);
      if ( (a6 & 1) != 0 )
      {
        ++*(_DWORD *)(v36 + 64);
        KeReleaseGuardedMutex(v16);
        if ( !(_BYTE)v39 )
        {
          v41 = (_ERESOURCE *)(v36 + 72);
          if ( (a6 & 2) == 0 )
          {
            v42 = *(_BYTE *)(v36 + 98);
            if ( (v42 & 0x41) == 1 )
            {
              KeBugCheckEx(0x1C6u, 0xFuLL, v36 + 72, 0LL, 0LL);
            }
            if ( (v42 & 1) == 0 )
            {
              goto LABEL_73;
            }
            v96 = KeGetCurrentIrql();
            CurrentThread = KeGetCurrentThread();
            if ( v96 > 1u )
            {
              KeBugCheckEx(0x1C6u, 0LL, v96, 1uLL, 0LL);
            }
            if ( (CurrentThread->ApcState.InProgressFlags & 2) != 0 )
            {
LABEL_250:
              KeBugCheckEx(0x1C6u, 6uLL, 0LL, 0LL, 0LL);
            }
            if ( v96
              || _bittest((const signed __int32 *)&CurrentThread->116, 0xAu)
              || CurrentThread->WaitBlock[3].SpareLong )
            {
LABEL_73:
              if ( (*(_BYTE *)(v36 + 98) & 1) != 0 )
              {
                ExpFastResourceLegacyAcquireSharedStarveExclusive((ULONG_PTR)v41, 1);
              }
              else
              {
                ExpAcquireSharedStarveExclusive(v41, 1);
              }
              goto LABEL_75;
            }
LABEL_254:
            KeBugCheckEx(0x1C6u, 7uLL, 0LL, 0LL, 0LL);
          }
          ExAcquireResourceExclusiveLite(v41, 1u);
        }
LABEL_75:
        if ( *(_DWORD *)&v138.AvailableEntryBitmap )
        {
          v46 = a2;
          v44 = (_FAST_MUTEX *)(SharedCacheMap + 288);
        }
        else
        {
          v49 = *v40;
          v50 = KeGetCurrentThread();
          v139 = 0;
          v51 = 0;
          v138.Entries[0].OwnerTree.Root = 0LL;
          v125[0] = 1;
          v52 = ((v49 & 0xFFF) + (unsigned __int64)(unsigned int)v136 + 4095) >> 12;
          LODWORD(v138.Entries[0].TreeNode.Children[0]) = v52;
          v53 = v49 & 0xFFFFFFFFFFFFF000uLL;
          v134 = v53;
          v54 = BYTE4(v50[1].Queue) + 2 * LODWORD(v50[1].WaitListEntry.Flink);
          while ( (_DWORD)v52 )
          {
            BYTE4(v50[1].Queue) = 1;
            v55 = v52 - 1;
            if ( (unsigned int)(v52 - 1) > LODWORD(v50[1].WaitListEntry.Flink) )
            {
              if ( v55 <= 0xF )
              {
                LODWORD(v50[1].WaitListEntry.Flink) = v55;
              }
              else
              {
                LODWORD(v50[1].WaitListEntry.Flink) = 15;
              }
            }
            *((_DWORD *)&v138.Entries[0].CpuPriorityKey + 1) = 0;
            v56 = (unsigned int)((_DWORD)v52 << 12);
            v57 = (unsigned int)v56;
            v51 = MmCheckCachedPageStates(v53, v56, 0, (__int64)v125);
            LODWORD(v138.Entries[0].OwnerTree.Root) = v51;
            if ( v51 < 0 )
            {
              break;
            }
            v53 += v57;
            v134 = v53;
            LODWORD(v52) = 0;
            LODWORD(v138.Entries[0].TreeNode.Children[0]) = 0;
          }
          BYTE4(v50[1].Queue) = v54 & 1;
          LODWORD(v50[1].WaitListEntry.Flink) = v54 >> 1;
          if ( v51 < 0 )
          {
            RtlRaiseStatus(v51);
          }
          v44 = (_FAST_MUTEX *)(SharedCacheMap + 288);
          ExAcquireFastMutex((PKGUARDED_MUTEX)(SharedCacheMap + 288));
          v58 = v129;
          if ( !*(_QWORD *)(v36 + 184) )
          {
            *(_QWORD *)(v36 + 184) = *v129;
            *(_QWORD *)(v36 + 56) = v128;
            v128 = 0LL;
          }
          KeReleaseGuardedMutex((PKGUARDED_MUTEX)(SharedCacheMap + 288));
          v46 = a2;
          *v58 = *(_QWORD *)(v36 + 184) + (unsigned int)(*(_DWORD *)a2 - *(_DWORD *)(v36 + 8));
        }
        v43 = 1;
        v45 = 0;
        goto LABEL_88;
      }
      if ( (_BYTE)v39 )
      {
        goto LABEL_163;
      }
      if ( ExAcquireSharedStarveExclusive((PERESOURCE)(v36 + 72), 0) )
      {
        v16 = (_FAST_MUTEX *)(SharedCacheMap + 288);
LABEL_163:
        ++*(_DWORD *)(v36 + 64);
        KeReleaseGuardedMutex(v16);
        v45 = 0;
        v94 = v129;
        v44 = (_FAST_MUTEX *)(SharedCacheMap + 288);
        if ( (unsigned __int8)CcMapAndRead(*(_DWORD *)(v36 + 4), 0, 0, *v129) )
        {
          ExAcquireFastMutex((PKGUARDED_MUTEX)(SharedCacheMap + 288));
          if ( !*(_QWORD *)(v36 + 184) )
          {
            *(_QWORD *)(v36 + 184) = *v94;
            *(_QWORD *)(v36 + 56) = v128;
            v128 = 0LL;
          }
          KeReleaseGuardedMutex((PKGUARDED_MUTEX)(SharedCacheMap + 288));
          *v94 = *(_QWORD *)(v36 + 184) + (unsigned int)(*(_DWORD *)v9 - *(_DWORD *)(v36 + 8));
          v43 = 1;
        }
        else
        {
          v43 = 0;
        }
        goto LABEL_56;
      }
      goto LABEL_55;
    }
    if ( (a6 & 1) != 0 )
    {
      ++*(_DWORD *)(v36 + 64);
      KeReleaseGuardedMutex(v16);
      v45 = 0;
      if ( !(_BYTE)v39 )
      {
        v77 = (_ERESOURCE *)(v36 + 72);
        if ( (a6 & 2) != 0 )
        {
          ExAcquireResourceExclusiveLite(v77, 1u);
        }
        else
        {
          v78 = *(_BYTE *)(v36 + 98);
          if ( (v78 & 0x41) == 1 )
          {
            KeBugCheckEx(0x1C6u, 0xFuLL, v36 + 72, 0LL, 0LL);
          }
          if ( (v78 & 1) != 0 )
          {
            v113 = KeGetCurrentIrql();
            v114 = KeGetCurrentThread();
            if ( v113 > 1u )
            {
              KeBugCheckEx(0x1C6u, 0LL, v113, 1uLL, 0LL);
            }
            if ( (v114->ApcState.InProgressFlags & 2) != 0 )
            {
              goto LABEL_250;
            }
            if ( !v113 )
            {
              if ( !_bittest((const signed __int32 *)&v114->116, 0xAu) && !v114->WaitBlock[3].SpareLong )
              {
                goto LABEL_254;
              }
              v9 = a2;
            }
          }
          if ( (*(_BYTE *)(v36 + 98) & 1) != 0 )
          {
            ExpFastResourceLegacyAcquireSharedStarveExclusive((ULONG_PTR)v77, 1);
          }
          else
          {
            ExpAcquireSharedStarveExclusive(v77, 1);
          }
        }
      }
      v44 = (_FAST_MUTEX *)(SharedCacheMap + 288);
      goto LABEL_129;
    }
    if ( (_BYTE)v39 || ExAcquireSharedStarveExclusive((PERESOURCE)(v36 + 72), 0) )
    {
      ++*(_DWORD *)(v36 + 64);
      v44 = (_FAST_MUTEX *)(SharedCacheMap + 288);
      KeReleaseGuardedMutex((PKGUARDED_MUTEX)(SharedCacheMap + 288));
      v45 = 0;
LABEL_129:
      *v129 = *(_QWORD *)(v36 + 184) + (unsigned int)(*(_DWORD *)v9 - *(_DWORD *)(v36 + 8));
      v43 = 1;
      goto LABEL_56;
    }
LABEL_55:
    v36 = 0LL;
    v135 = 0LL;
    v43 = 0;
    v44 = (_FAST_MUTEX *)(SharedCacheMap + 288);
    v45 = 1;
LABEL_56:
    v46 = a2;
    goto LABEL_88;
  }
  if ( (a6 & 8) != 0 )
  {
    goto LABEL_55;
  }
  v61 = *v9;
  v138.Entries[0].LockState.0 = ($A1A49EE4C6E599293708B9EDC35F5B5E)*v9;
  v62 = v25 - *(_QWORD *)&v138.Entries[0].LockState.0;
  HIDWORD(v136) = HIDWORD(v62);
  v63 = *(_WORD *)&v138.Entries[0].LockState.0 & 0xFFF;
  v64 = v63 + v62;
  LODWORD(v136) = v63 + v62;
  LODWORD(v137) = v63 + v137;
  LODWORD(v138.Thread) = v137;
  if ( !(_BYTE)v126 && (*((_DWORD *)SharedCacheMap + 38) & 4) == 0 || a5 )
  {
    v95 = 2;
    v127 = 2;
    HIDWORD(v138.Entries[0].TreeNode.Right) = 2;
    if ( (*(_WORD *)&v138.Entries[0].LockState.0 & 0xFFF) == 0 )
    {
      if ( (unsigned int)v134 >= 0x1000 )
      {
        v95 = 3;
      }
      v127 = v95;
      HIDWORD(v138.Entries[0].TreeNode.Right) = v95;
    }
    if ( (v64 & 0xFFF) == 0 )
    {
      v127 = v95 | 4;
      HIDWORD(v138.Entries[0].TreeNode.Right) = v95 | 4;
    }
  }
  v65 = (unsigned __int8)v126;
  if ( (*((_DWORD *)SharedCacheMap + 38) & 0x200) == 0 )
  {
    v65 = 1;
  }
  v126 = v65;
  v66 = (v64 + 4095) & 0xFFFFF000;
  LODWORD(v136) = v66;
  v67 = v129;
  *v129 -= v61 & 0xFFF;
  *(_DWORD *)&v138.Entries[0].LockState.0 &= 0xFFFFF000;
  if ( v66 > (unsigned int)v137 )
  {
    v66 = v137;
  }
  LODWORD(v134) = v66;
  LODWORD(v136) = v66;
  if ( (a6 & 1) != 0 )
  {
    PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)1536, 0xC0uLL, 'cBcC');
    v69 = PoolWithTag;
    if ( PoolWithTag )
    {
      *(_WORD *)PoolWithTag = 765;
      v70.0 = ($A1A49EE4C6E599293708B9EDC35F5B5E)v138.Entries[0].LockState;
      *((_QWORD *)PoolWithTag + 1) = v138.Entries[0].LockState.0;
      *((_DWORD *)PoolWithTag + 1) = v66;
      *((_QWORD *)PoolWithTag + 4) = *(_QWORD *)&v70.0 + v136;
      *((_QWORD *)PoolWithTag + 22) = SharedCacheMap;
      ++*((_DWORD *)PoolWithTag + 16);
      v71 = (_ERESOURCE *)(PoolWithTag + 72);
      if ( (unsigned __int64)(PoolWithTag + 72) < 0xFFFF800000000000uLL
        || MmDeterminePoolType((unsigned __int64)v71) == 256 )
      {
        ExpTraceLogBadResourceAddress((__int64)v71, retaddr);
      }
      memset_0(v71, 0, sizeof(_ERESOURCE));
      v69[10] = v71;
      v71->SystemResourcesList.Flink = &v71->SystemResourcesList;
      v69[13] = 0LL;
      v69[14] = 0LL;
      v72 = 0;
      v69[21] = 0LL;
      if ( (NtGlobalFlag & 0x2000) != 0 )
      {
        v115 = RtlpStackTraceDatabase;
        if ( RtlpStackTraceDatabase )
        {
          v116 = (unsigned __int16 *)RtlStdLogStackTrace(RtlpStackTraceDatabase, 1);
          *(_QWORD *)&v138.Entries[0].EntryFlags = v116;
          if ( v116 )
          {
            RecordedStackTraceIndex = RtlpStdGetRecordedStackTraceIndex(v115, v116);
            v72 = RecordedStackTraceIndex;
            if ( !RecordedStackTraceIndex )
            {
              RtlStdReleaseStackTrace((__int64)v115, *(__int64 *)&v138.Entries[0].EntryFlags);
            }
          }
        }
        v69[20] = v72;
      }
      else
      {
        v69[20] = 0LL;
      }
      *((_DWORD *)v69 + 39) = -1;
      ExpAddResourceToSystemResourceList(v71);
      __incgsdword(0x9118u);
      if ( (DWORD1(PerfGlobalGroupMask[0]) & 0x20000) != 0 )
      {
        PerfLogExecutiveResourceInitialize(0x10008u, (__int64)v71, 0, 0);
      }
      v74 = (AutoBoost *)KeAbPreAcquire((__int64)(SharedCacheMap + 104), 0LL, 0LL, v73);
      v75 = v74;
      if ( _interlockedbittestandset64((volatile signed __int32 *)SharedCacheMap + 26, 0LL) )
      {
        ExfAcquirePushLockExclusiveEx(
          (unsigned __int64 *)SharedCacheMap + 13,
          v74,
          (struct _KTHREAD *)(SharedCacheMap + 104));
      }
      if ( v75 )
      {
        if ( (KiAbpGlobalState & 1) != 0 )
        {
          *((_BYTE *)v75 + 33) |= 2u;
        }
        else
        {
          *((_BYTE *)v75 + 10) = 1;
        }
      }
      v76 = *(_QWORD **)(v36 + 24);
      if ( *v76 != v36 + 16 )
      {
        __fastfail(3u);
      }
      v69[2] = v36 + 16;
      v69[3] = v76;
      *v76 = v69 + 2;
      *(_QWORD *)(v36 + 24) = v69 + 2;
      v80 = *((_QWORD *)SharedCacheMap + 4);
      if ( v80 > 0x2000000 && (*((_DWORD *)SharedCacheMap + 38) & 0x200) != 0 )
      {
        v141.0 = v70.0;
        v81.0 = v70.0;
        v82 = 0;
        HIDWORD(v138.Thread) = 0;
        v83 = 25;
        v133 = 25;
        v84 = *((_QWORD *)SharedCacheMap + 11);
        do
        {
          HIDWORD(v138.Thread) = ++v82;
          v83 += 7;
          v133 = v83;
        }
        while ( v80 > 1LL << v83 );
        v85 = v83 - 7;
        v133 = v85;
        do
        {
          v84 = *(_QWORD *)(v84 + 8LL * (unsigned int)((__int64)v70.LockState >> v85));
          HIDWORD(v138.Thread) = --v82;
          *(_QWORD *)&v70.0 &= (1LL << v85) - 1;
          v141.0 = v70.0;
          v85 -= 7;
          v133 = v85;
        }
        while ( v82 );
        v86 = 2048LL;
        v87 = 2048LL;
        if ( (*((_DWORD *)SharedCacheMap + 38) & 0x200) == 0 )
        {
          v87 = 1024LL;
        }
        ++*(_DWORD *)(v84 + v87);
        v88 = *((_DWORD *)SharedCacheMap + 38);
        if ( (v88 & 0x200) == 0 )
        {
          v86 = 1024LL;
        }
        v89 = 2052LL;
        v90 = 2052LL;
        if ( (v88 & 0x200) == 0 )
        {
          v90 = 1028LL;
        }
        if ( !(*(_DWORD *)(v84 + v86) | *(_DWORD *)(v84 + v90)) )
        {
          if ( (*((_DWORD *)SharedCacheMap + 38) & 0x200) == 0 )
          {
            v89 = 1028LL;
          }
          ++*(_DWORD *)(v84 + v89);
          CcSetVacbLargeOffset(
            (__int64)SharedCacheMap,
            *(_QWORD *)&v81.0 & 0xFFFFFFFFFE000000uLL,
            0xFFFFFFFFFFFFFFFEuLL,
            0LL);
        }
      }
      _m_prefetchw(SharedCacheMap + 104);
      v91 = *((_QWORD *)SharedCacheMap + 13);
      v92 = v91 - 16;
      if ( v91 >> 4 <= 1 )
      {
        v92 = 0LL;
      }
      if ( (v91 & 2) != 0
        || (v93 = *((_QWORD *)SharedCacheMap + 13),
            v93 != _InterlockedCompareExchange64((volatile signed __int64 *)SharedCacheMap + 13, v92, v91)) )
      {
        ExfReleasePushLock((struct _LIST_ENTRY *)(SharedCacheMap + 104));
      }
      KeAbPostRelease((ULONG_PTR)(SharedCacheMap + 104));
      if ( (*((_DWORD *)SharedCacheMap + 38) & 2) != 0 )
      {
        ExDisableResourceBoostLite(v71);
      }
      v36 = (__int64)v69;
      v66 = v134;
    }
    else
    {
      v36 = 0LL;
    }
    v135 = (_QWORD *)v36;
    if ( !v36 )
    {
      KeReleaseGuardedMutex(Mutex);
      RtlRaiseStatus(STATUS_INSUFFICIENT_RESOURCES);
    }
    if ( !(_BYTE)v126 )
    {
      v98 = (_ERESOURCE *)(v36 + 72);
      if ( (a6 & 2) != 0 )
      {
        if ( !ExAcquireResourceExclusiveLite(v98, 0) )
        {
          KeBugCheckEx(0x34u, 0x20214uLL, v36, 0LL, 0LL);
        }
      }
      else
      {
        v99 = *(_BYTE *)(v36 + 98);
        if ( (v99 & 0x41) == 1 )
        {
          KeBugCheckEx(0x1C6u, 0xFuLL, v36 + 72, 0LL, 0LL);
        }
        if ( (v99 & 1) != 0 )
        {
          v111 = KeGetCurrentIrql();
          v112 = KeGetCurrentThread();
          if ( v111 > 2u )
          {
            KeBugCheckEx(0x1C6u, 0LL, v111, 2uLL, 0LL);
          }
          if ( v111 >= 2u && (KeGetPcr()->Prcb.DpcRequestSummary & 0x10001) != 0 )
          {
            KeBugCheckEx(0x1C6u, 5uLL, 0LL, 0LL, 0LL);
          }
          if ( (v112->ApcState.InProgressFlags & 2) != 0 )
          {
            goto LABEL_250;
          }
          if ( !v111 && (v112->MiscFlags & 0x400) == 0 && !v112->WaitBlock[3].SpareLong )
          {
            goto LABEL_254;
          }
        }
        if ( (*(_BYTE *)(v36 + 98) & 1) != 0 )
        {
          v110 = ExpFastResourceLegacyAcquireSharedStarveExclusive((ULONG_PTR)v98, 0);
        }
        else
        {
          v110 = ExpAcquireSharedStarveExclusive(v98, 0);
        }
        if ( !v110 )
        {
          KeBugCheckEx(0x34u, 0x2021BuLL, v36, 0LL, 0LL);
        }
      }
    }
    v44 = (_FAST_MUTEX *)(SharedCacheMap + 288);
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(SharedCacheMap + 288));
    if ( *(_DWORD *)&v138.AvailableEntryBitmap )
    {
      v46 = a2;
    }
    else
    {
      v100 = *v129;
      v101 = KeGetCurrentThread();
      v102 = 1;
      v138.Entries[0].TreeNode.ParentValue = 0LL;
      v140 = 0;
      v103 = 0;
      v124 = 1;
      v104 = ((v100 & 0xFFF) + 4095 + (unsigned __int64)v66) >> 12;
      HIDWORD(v138.Entries[0].TreeNode.Left) = v104;
      v105 = v100 & 0xFFFFFFFFFFFFF000uLL;
      v137 = v105;
      LODWORD(v134) = BYTE4(v101[1].Queue) + 2 * LODWORD(v101[1].WaitListEntry.Flink);
      while ( (_DWORD)v104 )
      {
        BYTE4(v101[1].Queue) = 1;
        v106 = v104 - 1;
        if ( (unsigned int)(v104 - 1) > LODWORD(v101[1].WaitListEntry.Flink) )
        {
          if ( v106 <= 0xF )
          {
            LODWORD(v101[1].WaitListEntry.Flink) = v106;
          }
          else
          {
            LODWORD(v101[1].WaitListEntry.Flink) = 15;
          }
        }
        *(_DWORD *)&v138.Entries[0].TreeNode.0 = (v102 & v127) != 0;
        if ( v127 )
        {
          v107 = 1;
          if ( v102 == 2 )
          {
            v107 = v104 - 1;
          }
        }
        else
        {
          v107 = v104;
        }
        v103 = MmCheckCachedPageStates(v105, (unsigned int)(v107 << 12), (v102 & v127) != 0, (__int64)&v124);
        HIDWORD(v138.Entries[0].TreeNode.ParentValue) = v103;
        if ( v103 < 0 )
        {
          break;
        }
        v105 += (unsigned int)(v107 << 12);
        v137 = v105;
        LODWORD(v104) = v104 - v107;
        HIDWORD(v138.Entries[0].TreeNode.Left) = v104;
        v102 = 2;
        if ( (_DWORD)v104 == 1 )
        {
          v102 = 4;
        }
      }
      v108 = v134;
      BYTE4(v101[1].Queue) = v134 & 1;
      LODWORD(v101[1].WaitListEntry.Flink) = v108 >> 1;
      if ( v103 < 0 )
      {
        RtlRaiseStatus(v103);
      }
      v44 = (_FAST_MUTEX *)(SharedCacheMap + 288);
      ExAcquireFastMutex((PKGUARDED_MUTEX)(SharedCacheMap + 288));
      v109 = v129;
      if ( !*(_QWORD *)(v36 + 184) )
      {
        *(_QWORD *)(v36 + 184) = *v129;
        *(_QWORD *)(v36 + 56) = v128;
        v128 = 0LL;
      }
      KeReleaseGuardedMutex((PKGUARDED_MUTEX)(SharedCacheMap + 288));
      v46 = a2;
      *v109 = *(_QWORD *)(v36 + 184) + (unsigned int)(*(_DWORD *)a2 - *(_DWORD *)(v36 + 8));
    }
    v43 = 1;
    v45 = 0;
  }
  else
  {
    v79 = CcAllocateInitializeBcb((__int64)SharedCacheMap, v36, v138.Entries, &v136);
    v36 = (__int64)v79;
    v135 = v79;
    if ( v79 )
    {
      if ( !(_BYTE)v126 && !ExAcquireSharedStarveExclusive((PERESOURCE)(v79 + 9), 0) )
      {
        KeBugCheckEx(0x34u, 0x2027BuLL, v36, 0LL, 0LL);
      }
      v44 = (_FAST_MUTEX *)(SharedCacheMap + 288);
      KeReleaseGuardedMutex((PKGUARDED_MUTEX)(SharedCacheMap + 288));
      if ( (unsigned __int8)CcMapAndRead(v66, v127, 0, *v67) )
      {
        ExAcquireFastMutex((PKGUARDED_MUTEX)(SharedCacheMap + 288));
        if ( !*(_QWORD *)(v36 + 184) )
        {
          *(_QWORD *)(v36 + 184) = *v67;
          *(_QWORD *)(v36 + 56) = v128;
          v128 = 0LL;
        }
        KeReleaseGuardedMutex((PKGUARDED_MUTEX)(SharedCacheMap + 288));
        *v67 = *(_QWORD *)(v36 + 184) + (unsigned int)(*(_DWORD *)v9 - *(_DWORD *)(v36 + 8));
        v43 = 1;
        v45 = 0;
        v46 = a2;
      }
      else
      {
        v43 = 0;
        v45 = 0;
        v46 = a2;
      }
    }
    else
    {
      v43 = 0;
      v44 = (_FAST_MUTEX *)(SharedCacheMap + 288);
      v45 = 1;
      v46 = a2;
    }
  }
LABEL_88:
  if ( (a6 & 6) == 6 && v36 && *(_QWORD *)(v36 + 184) )
  {
    v59 = *(_QWORD *)(*(_QWORD *)(v36 + 56) + 8LL);
    if ( !(unsigned __int16)_InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v36 + 56) + 16LL)) )
    {
      v60 = *(_KEVENT **)(v59 + 192);
      if ( v60 )
      {
        KeSetEvent(v60, 0, 0);
      }
      _InterlockedDecrement((volatile signed __int32 *)(v59 + 552));
    }
    *(_QWORD *)(v36 + 184) = 0LL;
    *(_QWORD *)(v36 + 56) = 0LL;
  }
  if ( v45 )
  {
    KeReleaseGuardedMutex(v44);
  }
  if ( v128 )
  {
    v118 = *((_QWORD *)v128 + 1);
    if ( !(unsigned __int16)_InterlockedDecrement(v128 + 4) )
    {
      v119 = *(_KEVENT **)(v118 + 192);
      if ( v119 )
      {
        KeSetEvent(v119, 0, 0);
      }
      _InterlockedDecrement((volatile signed __int32 *)(v118 + 552));
    }
  }
  if ( *(_DWORD *)&v138.AvailableEntryBitmap )
  {
    v120 = *v46;
    if ( *((__int64 *)SharedCacheMap + 4) > 0x2000000 )
    {
      CcAcquireBcbLockAndVacbLock(1, (__int64)SharedCacheMap);
      if ( *((__int64 *)SharedCacheMap + 4) > 0x2000000 )
      {
        CcSetVacbLargeOffset((__int64)SharedCacheMap, v120, 0xFFFFFFFFFFFFFFFEuLL, 0LL);
      }
      CcReleaseBcbLockAndVacbLock(1, (__int64)SharedCacheMap);
    }
  }
  if ( v43 )
  {
    *v143 = v36;
    *v144 = *(_QWORD *)(v36 + 32);
  }
  else
  {
    *v129 = 0LL;
    if ( v36 )
    {
      CcUnpinFileDataEx((char *)v36, v126, 0);
    }
  }
  return v43;
}
