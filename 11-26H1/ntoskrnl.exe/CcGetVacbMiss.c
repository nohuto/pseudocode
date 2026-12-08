/*
 * XREFs of CcGetVacbMiss
 * Callers:
 *     CcGetVirtualAddress
 * Callees:
 *     CcGetVacbFromFreeList
 *     CcReleaseBcbLockAndVacbLock
 *     CcSetVacbInFreeList
 *     CcSetVacbIntoList
 *     CcSetVacbLargeOffset
 *     CcUnmapInactiveViewsInternal
 *     CcUnmapVacb
 *     ExAcquireFastMutex
 *     ExfAcquirePushLockExclusiveEx
 *     ExfReleasePushLock
 *     FsRtlIsNtstatusExpected
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeAcquireQueuedSpinLock
 *     KeReleaseGuardedMutex
 *     KeReleaseInStackQueuedSpinLockFromDpcLevel
 *     KeReleaseQueuedSpinLock
 *     KiAcquireQueuedSpinLockInstrumented
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KxWaitForLockOwnerShip
 *     MmMapViewInSystemCache
 *     RtlRaiseStatus
 */

__int64 *__fastcall CcGetVacbMiss(__int64 a1, __int64 a2, int a3, int a4)
{
  int v4; // r12d
  char v5; // di
  int v7; // edx
  __int64 v8; // rax
  __int64 v9; // rbx
  int *v10; // r13
  unsigned __int8 CurrentIrql; // si
  void *ArbitraryUserPointer; // rax
  volatile __int64 *v13; // rdx
  __int64 v14; // rcx
  struct _KLOCK_ENTRY *v15; // rax
  __int64 *v16; // rcx
  int *v17; // rdx
  __int64 *v18; // r8
  __int64 v19; // rcx
  __int64 **v20; // rax
  __int64 *VacbFromFreeList; // rdi
  __int64 v22; // r9
  __int64 v23; // rdx
  __int64 v24; // rdx
  _DWORD *v25; // rcx
  __int64 *v26; // r13
  struct _KLOCK_ENTRIES *v27; // r9
  NTSTATUS v28; // r12d
  AutoBoost *v29; // rax
  AutoBoost *v30; // rbx
  __int64 v31; // r8
  __int64 v32; // r11
  __int64 v33; // r10
  int v34; // edx
  int v35; // ecx
  int v36; // r9d
  __int64 v37; // rsi
  __int64 v38; // rax
  char v39; // cl
  __int16 v40; // r14
  unsigned __int64 v41; // rax
  signed __int64 v42; // r8
  __int64 v43; // rtt
  char v44; // r13
  KIRQL v45; // si
  BOOLEAN IsNtstatusExpected; // al
  NTSTATUS v47; // ecx
  __int64 v49; // rax
  __int16 v50; // r14
  unsigned __int64 v51; // rax
  signed __int64 v52; // r8
  __int64 v53; // rtt
  KIRQL v54; // al
  KIRQL v55; // r9
  __int64 v56; // rdx
  __int64 v57; // rdx
  int v58; // eax
  int *v59; // rax
  __int64 v60; // rcx
  KIRQL v61; // si
  int v62; // r9d
  unsigned __int8 BugCheckParameter4; // [rsp+20h] [rbp-88h]
  __int64 v64; // [rsp+30h] [rbp-78h] BYREF
  __int64 v65; // [rsp+38h] [rbp-70h]
  unsigned __int64 v66; // [rsp+40h] [rbp-68h] BYREF
  __int64 *v67; // [rsp+48h] [rbp-60h]
  int *v68; // [rsp+50h] [rbp-58h]
  char v69; // [rsp+B0h] [rbp+8h]
  int v70; // [rsp+B8h] [rbp+10h]

  v64 = a2;
  v4 = 0;
  v5 = 0;
  v7 = a2 - (a2 & 0x3FFFF);
  v8 = *(_QWORD *)(a1 + 536);
  LODWORD(v64) = v7;
  v9 = v64;
  v65 = v8;
  v10 = (int *)(v8 + 1248);
  v67 = (__int64 *)(v8 + 1232);
  v68 = (int *)(v8 + 1248);
  while ( 1 )
  {
    v69 = v5;
    CurrentIrql = KeGetCurrentIrql();
    if ( CurrentIrql != 2 )
    {
      __writecr8(2uLL);
    }
    if ( KiIrqlFlags )
    {
      LOBYTE(v7) = 2;
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v7);
    }
    ArbitraryUserPointer = KeGetPcr()->NtTib.ArbitraryUserPointer;
    v13 = (volatile __int64 *)*((_QWORD *)ArbitraryUserPointer + 9);
    v14 = (__int64)ArbitraryUserPointer + 64;
    if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) == 0 || PopHibernateInProgress )
    {
      v15 = (struct _KLOCK_ENTRY *)_InterlockedExchange64(v13, v14);
      if ( v15 )
      {
        KxWaitForLockOwnerShip(v14, v15);
      }
    }
    else
    {
      KiAcquireQueuedSpinLockInstrumented(v14, v13);
    }
    if ( v5 )
    {
      v16 = v67;
      v17 = v10;
      v4 |= 2u;
    }
    else
    {
      v16 = &CcVacbFreeList;
      v17 = &CcNumberOfFreeVacbs;
    }
    v18 = (__int64 *)*v16;
    if ( (__int64 *)*v16 == v16 )
    {
      VacbFromFreeList = 0LL;
    }
    else
    {
      v19 = *v18;
      ++CcNumberOfMappedVacbs;
      if ( *(__int64 **)(v19 + 8) != v18 )
      {
        goto LABEL_83;
      }
      v20 = (__int64 **)v18[1];
      if ( *v20 != v18 )
      {
        goto LABEL_83;
      }
      *v20 = (__int64 *)v19;
      *(_QWORD *)(v19 + 8) = v20;
      if ( !*v17 )
      {
        KeBugCheckEx(0x34u, 0x394uLL, 0xFFFFFFFFC0000420uLL, 0LL, 0LL);
      }
      VacbFromFreeList = v18 - 2;
      --*v17;
      v22 = v18[2];
      v23 = ((__int64)v18 - v22 - 32) / 40;
      if ( (unsigned int)v23 > *(_DWORD *)(v22 + 8) )
      {
        *(_DWORD *)(v22 + 8) = v23;
      }
      if ( !*VacbFromFreeList )
      {
        v24 = *(unsigned int *)v18[2];
        v25 = *(_DWORD **)(CcVacbArrays + 8 * v24);
        if ( v25 )
        {
          ++v25[1];
          if ( *v25 != (_DWORD)v24 )
          {
            KeBugCheckEx(0x34u, 0x176uLL, 0xFFFFFFFFC0000420uLL, 0LL, 0LL);
          }
        }
      }
      *(v18 - 1) = -1LL;
    }
    v70 = v4;
    KeReleaseInStackQueuedSpinLockFromDpcLevel((PKLOCK_QUEUE_HANDLE)((char *)KeGetPcr()->NtTib.ArbitraryUserPointer + 64));
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
    }
    __writecr8(CurrentIrql);
    v26 = VacbFromFreeList;
    if ( VacbFromFreeList )
    {
      break;
    }
    while ( CcInitializationComplete )
    {
      if ( !CcNumberOfMappedVacbs )
      {
        break;
      }
      v60 = *(_QWORD *)(*(_QWORD *)(v65 + 8) + 8LL);
      if ( !v60 || !(unsigned int)CcUnmapInactiveViewsInternal(v60, 0x40u, 0, 0LL) )
      {
        break;
      }
      v61 = KeAcquireQueuedSpinLock(4uLL);
      VacbFromFreeList = CcGetVacbFromFreeList(v65, v69);
      KeReleaseQueuedSpinLock(4uLL, v61);
      v26 = VacbFromFreeList;
      if ( VacbFromFreeList )
      {
        goto LABEL_24;
      }
    }
    v62 = a4;
    if ( a4 == 1 )
    {
      ++CcDbgNumberOfFailedHighPriorityMappingsDueToCcResources;
    }
    v44 = v69;
    v47 = STATUS_INSUFFICIENT_RESOURCES;
LABEL_102:
    if ( v44 || v62 != 1 )
    {
      RtlRaiseStatus(v47);
    }
    v10 = v68;
    v5 = 1;
  }
LABEL_24:
  v66 = *(_QWORD *)(a1 + 32) - v9;
  if ( v66 > 0x40000 )
  {
    LODWORD(v66) = 0x40000;
  }
  v28 = MmMapViewInSystemCache(
          *(_QWORD *)(a1 + 176),
          (unsigned __int64 *)VacbFromFreeList,
          (unsigned __int64 *)&v64,
          &v66,
          BugCheckParameter4);
  if ( a3 )
  {
    ExAcquireFastMutex((PKGUARDED_MUTEX)(a1 + 288));
  }
  v29 = (AutoBoost *)KeAbPreAcquire(a1 + 104, 0LL, 0LL, v27);
  v30 = v29;
  if ( _interlockedbittestandset64((volatile signed __int32 *)(a1 + 104), 0LL) )
  {
    ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(a1 + 104), v29, (struct _KTHREAD *)(a1 + 104));
  }
  if ( v30 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      *((_BYTE *)v30 + 33) |= 2u;
    }
    else
    {
      *((_BYTE *)v30 + 10) = 1;
    }
  }
  v31 = *(_QWORD *)(a1 + 32);
  v32 = *(_QWORD *)(a1 + 88);
  v9 = v64;
  if ( v31 <= 0x2000000 )
  {
    v37 = *(_QWORD *)(v32 + 8 * ((unsigned __int64)(unsigned int)v64 >> 18));
  }
  else
  {
    v33 = v64;
    v34 = 0;
    v35 = 25;
    do
    {
      v36 = v35;
      v35 += 7;
      ++v34;
    }
    while ( v31 > 1LL << v35 );
    v37 = *(_QWORD *)(v32 + 8 * (v64 >> v36));
    if ( !v37 )
    {
LABEL_42:
      if ( v28 >= 0 )
      {
        if ( v31 > 0x2000000 )
        {
          v39 = CcSetVacbLargeOffset(a1, v64, (unsigned __int64)VacbFromFreeList, 0LL);
        }
        else
        {
          v39 = 1;
          if ( (unsigned __int64)VacbFromFreeList < 0xFFFFFFFFFFFFFFFEuLL )
          {
            *(_QWORD *)(v32 + 8 * ((unsigned __int64)(unsigned int)v64 >> 18)) = VacbFromFreeList;
            goto LABEL_48;
          }
        }
        if ( (unsigned __int64)VacbFromFreeList > 0xFFFFFFFFFFFFFFFDuLL )
        {
LABEL_49:
          if ( v39 )
          {
            if ( VacbFromFreeList[1] != -1 )
            {
              KeBugCheckEx(0x34u, 0x7A4uLL, 0xFFFFFFFFC0000420uLL, 0LL, 0LL);
            }
            VacbFromFreeList[1] = a1;
            VacbFromFreeList[2] = v9;
            v40 = _InterlockedIncrement((volatile signed __int32 *)VacbFromFreeList + 4);
            if ( v40 )
            {
              if ( v40 == 1 )
              {
                _InterlockedIncrement((volatile signed __int32 *)(a1 + 552));
              }
              if ( v9 >= *(_QWORD *)(a1 + 376) )
              {
                *(_QWORD *)(a1 + 376) = v9 + 0x40000;
              }
              _m_prefetchw((const void *)(a1 + 104));
              v41 = *(_QWORD *)(a1 + 104);
              v42 = v41 - 16;
              if ( v41 >> 4 <= 1 )
              {
                v42 = 0LL;
              }
              if ( (v41 & 2) != 0
                || (v43 = *(_QWORD *)(a1 + 104),
                    v43 != _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 104), v42, v41)) )
              {
                ExfReleasePushLock((struct _LIST_ENTRY *)(a1 + 104));
              }
              KeAbPostRelease(a1 + 104);
              if ( a3 )
              {
                KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a1 + 288));
              }
              return VacbFromFreeList;
            }
LABEL_87:
            KeBugCheckEx(0x34u, 0xBDCuLL, 0xFFFFFFFFC0000420uLL, 0LL, 0LL);
          }
          v28 = STATUS_INSUFFICIENT_RESOURCES;
          CcUnmapVacb((__int64)VacbFromFreeList, a1, v70);
          goto LABEL_62;
        }
LABEL_48:
        _InterlockedIncrement((volatile signed __int32 *)(a1 + 548));
        goto LABEL_49;
      }
LABEL_62:
      CcReleaseBcbLockAndVacbLock(a3, a1);
      v44 = v69;
      if ( v69 )
      {
        ++CcDbgNumberOfFailedHighPriorityMappingsDueToMmResources;
      }
      else
      {
        *VacbFromFreeList = 0LL;
      }
      v45 = KeAcquireQueuedSpinLock(4uLL);
      CcSetVacbInFreeList(v65, VacbFromFreeList, v69);
      KeReleaseQueuedSpinLock(4uLL, v45);
      IsNtstatusExpected = FsRtlIsNtstatusExpected(v28);
      v47 = STATUS_UNEXPECTED_MM_MAP_ERROR;
      if ( IsNtstatusExpected )
      {
        v47 = v28;
      }
      v4 = v70;
      v62 = a4;
      goto LABEL_102;
    }
    do
    {
      if ( !v34 )
      {
        break;
      }
      v38 = 1LL << v36;
      v36 -= 7;
      v33 &= v38 - 1;
      --v34;
      v37 = *(_QWORD *)(v37 + 8 * (v33 >> v36));
    }
    while ( v37 );
  }
  if ( !v37 )
  {
    goto LABEL_42;
  }
  if ( v28 < 0 )
  {
    goto LABEL_62;
  }
  v49 = *(_QWORD *)(v37 + 8);
  v50 = _InterlockedIncrement((volatile signed __int32 *)(v37 + 16));
  if ( !v50 )
  {
    goto LABEL_87;
  }
  if ( v50 == 1 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v49 + 552));
  }
  _m_prefetchw((const void *)(a1 + 104));
  v51 = *(_QWORD *)(a1 + 104);
  v52 = v51 - 16;
  if ( v51 >> 4 <= 1 )
  {
    v52 = 0LL;
  }
  if ( (v51 & 2) != 0
    || (v53 = *(_QWORD *)(a1 + 104),
        v53 != _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 104), v52, v51)) )
  {
    ExfReleasePushLock((struct _LIST_ENTRY *)(a1 + 104));
  }
  KeAbPostRelease(a1 + 104);
  if ( a3 )
  {
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a1 + 288));
  }
  CcUnmapVacb((__int64)VacbFromFreeList, a1, v70);
  v54 = KeAcquireQueuedSpinLock(4uLL);
  --CcNumberOfMappedVacbs;
  v55 = v54;
  if ( v69 )
  {
    CcSetVacbIntoList((__int64)VacbFromFreeList, v67);
    v59 = v68;
    VacbFromFreeList[1] = 0LL;
    ++*v59;
  }
  else
  {
    v56 = CcVacbFreeList;
    if ( *(__int64 **)(CcVacbFreeList + 8) != &CcVacbFreeList )
    {
LABEL_83:
      __fastfail(3u);
    }
    v26[2] = CcVacbFreeList;
    v26[3] = (__int64)&CcVacbFreeList;
    *(_QWORD *)(v56 + 8) = v26 + 2;
    CcVacbFreeList = (__int64)(v26 + 2);
    v57 = VacbFromFreeList[4];
    VacbFromFreeList[1] = 0LL;
    v58 = *(_DWORD *)(v57 + 4);
    if ( !v58 )
    {
      KeBugCheckEx(0x34u, 0x1A5uLL, 0xFFFFFFFFC0000420uLL, 0LL, 0LL);
    }
    *(_DWORD *)(v57 + 4) = v58 - 1;
    ++CcNumberOfFreeVacbs;
  }
  KeReleaseQueuedSpinLock(4uLL, v55);
  return (__int64 *)v37;
}
