/*
 * XREFs of CcGetVirtualAddress
 * Callers:
 *     CcMapAndCopyFromCache
 *     CcMapAndCopyInToCache
 *     CcMapData
 *     CcMapDataCommon
 *     CcMdlRead
 *     CcPinFileData
 *     CcPrepareMdlWrite
 *     CcPurgeAndClearCacheSection
 * Callees:
 *     __security_check_cookie
 *     CcAllocateInitializeVacbArray
 *     CcBuildUpHighPriorityMappings
 *     CcGetVacbMiss
 *     CcUnmapVacbArray
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLock
 *     HalRequestIpi
 *     HvlWakeVirtualProcessors
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeDisableInterrupts
 *     KiAcquireQueuedSpinLockInstrumented
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiReleaseQueuedSpinLockInstrumented
 *     KiRemoveSystemWorkPriorityKick
 *     KxWaitForLockChainValid
 *     KxWaitForLockOwnerShip
 *     memset_0
 */

__int64 __fastcall CcGetVirtualAddress(__int64 a1, __int64 a2, __int64 **a3, struct _KLOCK_ENTRIES *a4, int a5, int a6)
{
  int v6; // eax
  __int64 v7; // rbp
  __int64 v8; // r14
  __int64 v9; // rdi
  int v12; // r12d
  AutoBoost *v13; // rsi
  int v14; // ecx
  int v15; // ebp
  __int64 v16; // r8
  __int64 v17; // rsi
  __int64 v18; // r10
  int v19; // edx
  int v20; // ecx
  int v21; // r9d
  __int64 *VacbMiss; // rsi
  __int64 v23; // rax
  __int64 v24; // rax
  __int16 v25; // r15
  unsigned __int64 v26; // rax
  signed __int64 v27; // r8
  __int64 v28; // rtt
  unsigned __int64 v30; // rax
  signed __int64 v31; // r10
  __int64 v32; // rtt
  bool v33; // zf
  unsigned int v34; // r8d
  __int64 *v35; // rdx
  __int64 v36; // rax
  volatile signed __int64 **v37; // rsi
  __int64 v38; // rcx
  volatile signed __int64 *v39; // rdx
  __int64 v40; // rax
  unsigned __int64 v41; // rsi
  bool v42; // r14
  unsigned __int64 v43; // rbp
  int v44; // edx
  unsigned __int8 CurrentIrql; // r12
  void *ArbitraryUserPointer; // rax
  volatile __int64 *v47; // rdx
  __int64 v48; // rcx
  _QWORD *v49; // rax
  __int64 i; // rax
  bool v51; // cc
  __int64 v52; // r10
  _KTHREAD **v53; // r8
  _KTHREAD ***v54; // rcx
  _KTHREAD ***v55; // rcx
  struct _KPRCB *CurrentPrcb; // r8
  signed __int32 *SchedulerAssist; // rdx
  signed __int32 v58; // eax
  signed __int32 v59; // ett
  __int64 v60; // rcx
  unsigned __int64 v61; // rdx
  _QWORD *InitializeVacbArray; // rax
  _DWORD *v63; // rsi
  __int64 v64; // r8
  __int64 v65; // rcx
  signed __int32 v66[8]; // [rsp+0h] [rbp-1C8h] BYREF
  ULONG_PTR BugCheckParameter4; // [rsp+20h] [rbp-1A8h]
  char v68; // [rsp+28h] [rbp-1A0h]
  __int64 v69; // [rsp+30h] [rbp-198h] BYREF
  __int64 v70; // [rsp+38h] [rbp-190h] BYREF
  int v71; // [rsp+40h] [rbp-188h]
  __int64 **v72; // [rsp+48h] [rbp-180h]
  struct _KLOCK_ENTRIES *v73; // [rsp+50h] [rbp-178h]
  __int64 v74; // [rsp+60h] [rbp-168h] BYREF
  _QWORD v75[33]; // [rsp+68h] [rbp-160h] BYREF
  __int64 retaddr; // [rsp+1C8h] [rbp+0h]

  v6 = *(_DWORD *)(a1 + 152);
  v7 = *(_QWORD *)(a1 + 536);
  v8 = a2 & 0x3FFFF;
  v73 = a4;
  v9 = a2 - v8;
  v72 = a3;
  v70 = v8;
  LODWORD(v69) = (v6 & 0x200) != 0;
  if ( (*(_DWORD *)(a1 + 152) & 0x200) != 0 || a5 )
  {
    v12 = 1;
    v71 = 1;
    if ( (unsigned int)CcNumberOfFreeVacbs >= 0x80 || *(_DWORD *)(v7 + 1248) >= 0x80u )
    {
      goto LABEL_3;
    }
  }
  else
  {
    v12 = 0;
    v71 = 0;
    if ( (unsigned int)CcNumberOfFreeVacbs >= 0x80 )
    {
      goto LABEL_3;
    }
  }
  InitializeVacbArray = CcAllocateInitializeVacbArray();
  v63 = InitializeVacbArray;
  if ( InitializeVacbArray )
  {
    if ( v12 == 1 )
    {
      CcBuildUpHighPriorityMappings(v7, (__int64)InitializeVacbArray);
    }
    CurrentIrql = KeGetCurrentIrql();
    if ( CurrentIrql != 2 )
    {
      __writecr8(2uLL);
    }
    if ( KiIrqlFlags )
    {
      LOBYTE(v44) = 2;
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v44);
    }
    ArbitraryUserPointer = KeGetPcr()->NtTib.ArbitraryUserPointer;
    v47 = (volatile __int64 *)*((_QWORD *)ArbitraryUserPointer + 9);
    v48 = (__int64)ArbitraryUserPointer + 64;
    if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) == 0 || PopHibernateInProgress )
    {
      v49 = (_QWORD *)_InterlockedExchange64(v47, v48);
      if ( v49 )
      {
        KxWaitForLockOwnerShip(v48, v49);
      }
    }
    else
    {
      KiAcquireQueuedSpinLockInstrumented(v48, v47);
    }
    if ( (unsigned int)CcVacbArraysAllocated > 0x500 )
    {
      KeBugCheckEx(0x34u, 0x1EAuLL, 0xFFFFFFFFC0000420uLL, 0LL, 0LL);
    }
    for ( i = 0LL; (unsigned int)i < 0x500; i = (unsigned int)(i + 1) )
    {
      if ( !*(_QWORD *)(CcVacbArrays + 8 * i) )
      {
        v51 = (unsigned int)i <= CcVacbArraysHighestUsedIndex;
        *(_QWORD *)(CcVacbArrays + 8 * i) = v63;
        *v63 = i;
        if ( !v51 )
        {
          CcVacbArraysHighestUsedIndex = i;
        }
        goto LABEL_88;
      }
    }
    if ( (_DWORD)i == 1280 )
    {
      KeBugCheckEx(0x34u, 0x207uLL, 0xFFFFFFFFC0000420uLL, 0LL, 0LL);
    }
LABEL_88:
    v36 = 0LL;
    v52 = v7 + 1232;
    a4 = (struct _KLOCK_ENTRIES *)(v63 + 8);
    do
    {
      v53 = &a4->Thread + 5 * v36;
      if ( *(_QWORD *)&v63[10 * v36 + 4] )
      {
        v55 = *(_KTHREAD ****)(v7 + 1240);
        if ( *v55 != (_KTHREAD **)v52 )
        {
LABEL_91:
          __fastfail(3u);
        }
        *v53 = (_KTHREAD *)v52;
        v53[1] = (_KTHREAD *)v55;
        *v55 = v53;
        *(_QWORD *)(v7 + 1240) = v53;
        ++*(_DWORD *)(v7 + 1248);
      }
      else
      {
        v54 = (_KTHREAD ***)qword_140F886F8;
        if ( *(__int64 **)qword_140F886F8 != &CcVacbFreeList )
        {
          goto LABEL_91;
        }
        *v53 = (_KTHREAD *)&CcVacbFreeList;
        a4 = (struct _KLOCK_ENTRIES *)(v63 + 8);
        v53[1] = (_KTHREAD *)v54;
        *v54 = v53;
        ++CcNumberOfFreeVacbs;
        qword_140F886F8 = (__int64)v53;
      }
      v36 = (unsigned int)(v36 + 1);
    }
    while ( (unsigned int)v36 < 0xCCC );
    v37 = (volatile signed __int64 **)((char *)KeGetPcr()->NtTib.ArbitraryUserPointer + 64);
    if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) != 0 && !PopHibernateInProgress )
    {
      KiReleaseQueuedSpinLockInstrumented(v37, retaddr);
      goto LABEL_70;
    }
    _m_prefetchw(v37);
    v38 = (__int64)*v37;
    if ( !*v37 )
    {
      v39 = v37[1];
      if ( v37 == (volatile signed __int64 **)_InterlockedCompareExchange64(v39, 0LL, (signed __int64)v37) )
      {
        goto LABEL_70;
      }
      v38 = KxWaitForLockChainValid((__int64 *)v37, v39, v53, a4);
    }
    *v37 = 0LL;
    v40 = (__int64)v37[1];
    v41 = v38 + 8;
    if ( (((unsigned __int8)v40 ^ (unsigned __int8)_InterlockedExchange64((volatile __int64 *)(v38 + 8), v40)) & 4) != 0 )
    {
      _InterlockedOr(v66, 0);
      v42 = KeDisableInterrupts();
      memset_0(v75, 0, 0x100uLL);
      v43 = _InterlockedExchange64(&KiHaltOnAddressHashTable[(v41 >> 5) & 0x7F], 0LL) & 0xFFFFFFFFFFFFFFFCuLL;
      if ( !v43 )
      {
        goto LABEL_68;
      }
      v74 = 2097153LL;
      memset_0(v75, 0, 0x100uLL);
      while ( 1 )
      {
        v60 = *(_QWORD *)(v43 + 8);
        v61 = *(_QWORD *)(v43 + 16);
        if ( !_InterlockedExchange((volatile __int32 *)(v43 + 24), 1) )
        {
          v64 = *(_QWORD *)(v60 + 200);
          v65 = *(unsigned __int8 *)(v60 + 208);
          if ( (unsigned __int16)v74 > (unsigned __int16)v65 )
          {
            goto LABEL_118;
          }
          if ( WORD1(v74) > (unsigned __int16)v65 )
          {
            break;
          }
        }
LABEL_106:
        v43 = v61;
        if ( !v61 )
        {
          if ( (KiHaltOnAddressFlags & 4) != 0 )
          {
            HvlWakeVirtualProcessors((__int64)&v74);
          }
          else
          {
            HalRequestIpi(0, (unsigned __int16 *)&v74);
          }
LABEL_68:
          if ( v42 )
          {
            CurrentPrcb = KeGetCurrentPrcb();
            SchedulerAssist = (signed __int32 *)CurrentPrcb->SchedulerAssist;
            if ( SchedulerAssist )
            {
              _m_prefetchw(SchedulerAssist);
              v58 = *SchedulerAssist;
              do
              {
                v59 = v58;
                v58 = _InterlockedCompareExchange(SchedulerAssist, v58 & 0xFFDFFFFF, v58);
              }
              while ( v59 != v58 );
              if ( (v58 & 0x200000) != 0 )
              {
                KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
              }
            }
            _enable();
          }
          v8 = v70;
          goto LABEL_70;
        }
      }
      LOWORD(v74) = v65 + 1;
LABEL_118:
      v75[v65] |= v64;
      goto LABEL_106;
    }
LABEL_70:
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
    }
    __writecr8(CurrentIrql);
  }
LABEL_3:
  if ( a2 > *(_QWORD *)(a1 + 32) )
  {
    KeBugCheckEx(0x34u, 0x59EuLL, 0xFFFFFFFFC0000420uLL, 0LL, 0LL);
  }
  v13 = (AutoBoost *)KeAbPreAcquire(a1 + 104, 0LL, 0LL, a4);
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 104), 17LL, 0LL) )
  {
    ExfAcquirePushLockSharedEx((unsigned __int64 *)(a1 + 104), 0, v13, (struct _KLOCK_ENTRIES *)(a1 + 104));
  }
  if ( v13 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      *((_BYTE *)v13 + 33) |= 2u;
    }
    else
    {
      *((_BYTE *)v13 + 10) = 1;
    }
  }
  v14 = *(_DWORD *)(a1 + 152);
  if ( a6
    || (v14 & 0x800200) == 0x200
    || (v14 & 0x40000000) != 0
    || (v9 & 0xFFFFF) != 0
    || v9 < 0x100000
    || (v15 = 0, v9 == *(_QWORD *)(a1 + 344)) )
  {
    v15 = 1;
  }
  v16 = *(_QWORD *)(a1 + 32);
  v17 = *(_QWORD *)(a1 + 88);
  if ( v16 <= 0x2000000 )
  {
    VacbMiss = *(__int64 **)(v17 + 8 * ((unsigned __int64)(unsigned int)a2 >> 18));
  }
  else
  {
    v18 = a2;
    v19 = 0;
    v20 = 25;
    do
    {
      v21 = v20;
      v20 += 7;
      ++v19;
    }
    while ( v16 > 1LL << v20 );
    VacbMiss = *(__int64 **)(v17 + 8 * (a2 >> v21));
    if ( !VacbMiss )
    {
      goto LABEL_38;
    }
    do
    {
      if ( !v19 )
      {
        break;
      }
      v23 = 1LL << v21;
      v21 -= 7;
      v18 &= v23 - 1;
      --v19;
      VacbMiss = (__int64 *)VacbMiss[v18 >> v21];
    }
    while ( VacbMiss );
  }
  if ( VacbMiss )
  {
    v24 = VacbMiss[1];
    v25 = _InterlockedIncrement((volatile signed __int32 *)VacbMiss + 4);
    if ( !v25 )
    {
      KeBugCheckEx(0x34u, 0xBDCuLL, 0xFFFFFFFFC0000420uLL, 0LL, 0LL);
    }
    if ( v25 == 1 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v24 + 552));
    }
    _m_prefetchw((const void *)(a1 + 104));
    v26 = *(_QWORD *)(a1 + 104);
    v27 = v26 - 16;
    if ( v26 >> 4 <= 1 )
    {
      v27 = 0LL;
    }
    if ( (v26 & 2) != 0
      || (v28 = *(_QWORD *)(a1 + 104),
          v28 != _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 104), v27, v26)) )
    {
      ExfReleasePushLock((_QWORD *)(a1 + 104));
    }
    KeAbPostRelease(a1 + 104);
    goto LABEL_31;
  }
LABEL_38:
  _m_prefetchw((const void *)(a1 + 104));
  v30 = *(_QWORD *)(a1 + 104);
  v31 = v30 - 16;
  if ( v30 >> 4 <= 1 )
  {
    v31 = 0LL;
  }
  if ( (v30 & 2) != 0
    || (v32 = *(_QWORD *)(a1 + 104),
        v32 != _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 104), v31, v30)) )
  {
    ExfReleasePushLock((_QWORD *)(a1 + 104));
  }
  KeAbPostRelease(a1 + 104);
  VacbMiss = CcGetVacbMiss(a1, a2, v69, v71);
  if ( (*(_DWORD *)(a1 + 152) & 0x200) != 0
    && (*(_DWORD *)(a1 + 152) & 0x8000000) == 0
    && (v9 & 0xFFFFF) == 0
    && v9 >= 0x100000 )
  {
    v9 -= 0x100000LL;
    v69 = v9;
    CcUnmapVacbArray(a1, &v69, 0x100000u, 1, 0, 0);
  }
LABEL_31:
  if ( !v15 )
  {
    v33 = (*(_DWORD *)(a1 + 152) & 0x800000) == 0;
    v68 = 0;
    LOBYTE(BugCheckParameter4) = 0;
    if ( v33 )
    {
      v34 = CcUnmapBehindLength;
      if ( v9 >= (unsigned int)CcUnmapBehindLength )
      {
        v35 = &v69;
        v69 = v9 - (unsigned int)CcUnmapBehindLength;
LABEL_52:
        CcUnmapVacbArray(a1, v35, v34, 1, BugCheckParameter4, v68, v69, v70);
        goto LABEL_32;
      }
      v70 = 0LL;
    }
    else
    {
      if ( v9 >= 8650752 )
      {
        v69 = v9 - 0x800000;
        CcUnmapVacbArray(a1, &v69, 0x800000u, 1, BugCheckParameter4, v68);
        goto LABEL_32;
      }
      v70 = 0x40000LL;
    }
    v35 = &v70;
    v34 = v9;
    goto LABEL_52;
  }
LABEL_32:
  *v72 = VacbMiss;
  LODWORD(v73->Thread) = 0x40000 - v8;
  return v8 + *VacbMiss;
}
