/*
 * XREFs of MiInsertInSystemSpace
 * Callers:
 *     AlpcpCreateView
 *     KsepSdbMapToMemory
 *     MiMapImageInSystemSpace
 *     MiMapViewInSystemSpace
 *     MiUpdateCfgSystemWideBitmapWorker
 *     NtGetNlsSectionPtr
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExAcquireSpinLockExclusive
 *     ExAllocatePoolMm
 *     ExfAcquirePushLockExclusiveEx
 *     ExFreePoolWithTag
 *     ExfTryToWakePushLock
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KiCheckForKernelApcDelivery
 *     memset_0
 *     MiAddMappedPtes
 *     MiChargeCommit
 *     MiCreatePerSessionProtos
 *     MiDereferenceDataSubsections
 *     MiDereferencePerSessionProtos
 *     MiGetAnyMultiplexedVm
 *     MiGetPageTablesForLargeMap
 *     MiLockVadTree
 *     MiMapWithLargePages
 *     MiOffsetToProtos
 *     MiReferenceActiveSubsection
 *     MiReferenceDataSubsections
 *     MiReferenceFileObjectForMap
 *     MiReleasePtes
 *     MiRemoveFromSystemSpace
 *     MiReservePtes
 *     MiReturnCommit
 *     MiSectionControlArea
 *     MiUnlockVadTree
 *     MiUnmapLargePages
 *     RtlAvlInsertNodeEx
 */

__int64 __fastcall MiInsertInSystemSpace(
        unsigned __int64 a1,
        __int64 a2,
        unsigned __int64 *a3,
        char a4,
        unsigned __int64 *a5)
{
  char v7; // r13
  unsigned __int64 v8; // rsi
  _QWORD *v9; // rdi
  unsigned __int64 v10; // rbp
  unsigned __int64 v11; // r12
  unsigned __int64 v12; // r14
  unsigned __int64 v13; // rdx
  unsigned __int64 v14; // r15
  __int64 v15; // rax
  int active; // ebx
  unsigned __int64 PageTablesForLargeMap; // rax
  _DWORD *PoolMm; // rax
  unsigned int v19; // ecx
  void *v20; // rax
  struct _KLOCK_ENTRIES *v21; // r9
  bool v22; // zf
  struct _KTHREAD *CurrentThread; // r13
  AutoBoost *v24; // rax
  void *v25; // rdx
  signed __int8 v26; // cf
  AutoBoost *v27; // rbx
  KIRQL v28; // al
  _QWORD *v29; // rdx
  bool v30; // r8
  KIRQL v31; // bl
  unsigned __int64 v32; // r8
  _QWORD *v33; // rax
  struct _KTHREAD *v34; // rax
  struct _KLOCK_ENTRIES *v35; // r9
  AutoBoost *v36; // rax
  AutoBoost *v37; // rbp
  _QWORD *v38; // rdx
  __int64 v39; // r8
  unsigned int v40; // r13d
  struct _KTHREAD *v41; // rbp
  unsigned __int64 v42; // rdx
  __int64 i; // rcx
  __int64 v45; // rbx
  LONG *v46; // rbp
  KIRQL v47; // r15
  bool v48; // r8
  _QWORD *v49; // rdx
  unsigned __int64 v50; // r8
  _QWORD *v51; // rax
  unsigned __int64 v52; // rbp
  unsigned __int64 v53; // r12
  unsigned __int64 v54; // r15
  __int64 v55; // rcx
  _QWORD *v56; // rbx
  _QWORD *v57; // r13
  char *AnyMultiplexedVm; // rax
  unsigned int *v59; // rdx
  unsigned int v60; // esi
  __int64 v61; // rdi
  char v62; // [rsp+40h] [rbp-128h]
  unsigned int v63; // [rsp+44h] [rbp-124h] BYREF
  unsigned int v64; // [rsp+48h] [rbp-120h]
  unsigned int *v65; // [rsp+50h] [rbp-118h]
  unsigned __int64 v66; // [rsp+58h] [rbp-110h]
  ULONG_PTR *v67; // [rsp+60h] [rbp-108h]
  unsigned __int64 v68; // [rsp+68h] [rbp-100h] BYREF
  unsigned __int64 v69; // [rsp+70h] [rbp-F8h]
  _DWORD *v70; // [rsp+78h] [rbp-F0h]
  unsigned __int64 v71[29]; // [rsp+80h] [rbp-E8h] BYREF
  unsigned __int64 v72; // [rsp+170h] [rbp+8h]

  v68 = 0LL;
  memset_0(v71, 0, 0xA0uLL);
  v7 = 3;
  v64 = 0x7FFFF;
  v8 = 0LL;
  v62 = 0;
  v9 = 0LL;
  v63 = 3;
  *a5 = 0LL;
  v10 = 0LL;
  v11 = 0LL;
  v12 = MiSectionControlArea(a2);
  v65 = MiOffsetToProtos(v12, *a3, &v68);
  if ( !v65 )
  {
    v14 = 0LL;
    v66 = 0LL;
    v67 = 0LL;
LABEL_43:
    active = -1073741801;
    goto LABEL_44;
  }
  v13 = ((a1 & 0xFFF) != 0) + (a1 >> 12);
  v14 = 16 * (((_WORD)a1 != 0) + (a1 >> 16));
  v66 = v13;
  v72 = v14;
  v67 = (ULONG_PTR *)*((_QWORD *)qword_140E2EF88 + (unsigned __int16)word_140E373AE);
  if ( (*(_DWORD *)(v12 + 56) & 0x20) != 0 )
  {
    goto LABEL_3;
  }
  active = MiReferenceDataSubsections(v12, a3, v13, &v63);
  if ( active < 0 )
  {
LABEL_44:
    _InterlockedIncrement(&dword_140E34DD0);
    v40 = v63;
    if ( v11 )
    {
      if ( v63 >= 3 )
      {
        MiReleasePtes((__int64)&unk_140E34DA0, v11, v14);
      }
      else
      {
        MiUnmapLargePages(v8, v14 << 12, 8LL);
      }
    }
    if ( v62 )
    {
      MiDereferenceDataSubsections(v12, a3, v66, v40 < 3);
    }
    if ( v10 )
    {
      MiReturnCommit((__int64)v67, v10, 0);
    }
    if ( v9 )
    {
      if ( (v9[7] & 0x20) != 0 )
      {
        MiDereferencePerSessionProtos((__int64 *)v12, v64);
      }
      ExFreePoolWithTag(v9, 0);
    }
    return (unsigned int)active;
  }
  v7 = v63;
  v62 = 1;
  if ( v63 >= 3 )
  {
LABEL_3:
    v15 = MiReservePtes((__int64)&unk_140E34DA0, v14);
    v11 = v15;
    if ( v15 )
    {
      v8 = v15 << 25 >> 16;
      v69 = v8;
      goto LABEL_9;
    }
LABEL_85:
    active = -1073741670;
    goto LABEL_44;
  }
  PageTablesForLargeMap = MiGetPageTablesForLargeMap(v14, 8, v63, 0);
  v69 = PageTablesForLargeMap;
  v8 = PageTablesForLargeMap;
  if ( !PageTablesForLargeMap )
  {
    goto LABEL_85;
  }
  v11 = (((PageTablesForLargeMap & 0xFFFFFFFFFFFFLL) >> 9) & 0x7FFFFFFFFFFFF8LL) - 0x98000000000LL;
LABEL_9:
  PoolMm = ExAllocatePoolMm(
             64LL,
             96LL,
             2002151757LL,
             KeGetCurrentPrcb()->SchedulerSubNode->Affinity.Reserved[0] | 0x80000000);
  v70 = PoolMm;
  v9 = PoolMm;
  if ( !PoolMm )
  {
    goto LABEL_85;
  }
  v19 = PoolMm[14] & 0xFFFFFFF3 | (4 * (v7 & 3));
  PoolMm[14] = v19;
  if ( (*(_DWORD *)(a2 + 56) & 0x40000000) != 0 )
  {
    v19 |= 1u;
    PoolMm[14] = v19;
  }
  if ( (a4 & 1) != 0 )
  {
    PoolMm[14] = v19 | 2;
  }
  if ( (*(_DWORD *)(v12 + 56) & 0x20) == 0 )
  {
    goto LABEL_15;
  }
  if ( (*(_DWORD *)(v12 + 56) & 8) != 0 && (*(_DWORD *)(v12 + 56) & 0x20) != 0 )
  {
    v64 = -1;
    if ( (int)MiCreatePerSessionProtos((__int64 *)v12, 0xFFFFFFFF) >= 0 )
    {
      *((_DWORD *)v9 + 14) |= 0x20u;
      goto LABEL_39;
    }
    goto LABEL_43;
  }
LABEL_39:
  v10 = *(_QWORD *)(*(_QWORD *)v12 + 48LL);
  if ( v10 && !(unsigned int)MiChargeCommit(v67, *(_QWORD *)(*(_QWORD *)v12 + 48LL), 0) )
  {
    v10 = 0LL;
    active = -1073741523;
    goto LABEL_44;
  }
  v65 = (unsigned int *)(v12 + 128);
  active = MiReferenceActiveSubsection(v12 + 128, 70, 0x11u);
  if ( active < 0 )
  {
    goto LABEL_44;
  }
LABEL_15:
  v9[4] = v66 << 12;
  v9[6] = v65;
  v9[3] = *a3 >> 12;
  v9[5] = v10;
  v9[11] = v8 | 2;
  v20 = MiReferenceFileObjectForMap(a2);
  v22 = v63 == 0;
  v9[8] = v20;
  CurrentThread = KeGetCurrentThread();
  if ( v22 )
  {
    v45 = 16LL * (unsigned __int8)(v8 >> 30);
    v46 = (LONG *)((char *)&unk_140E3520C + v45);
    v47 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)((char *)&unk_140E3520C + v45));
    v48 = 0;
    ++*(_DWORD *)((char *)&unk_140E35208 + v45);
    v49 = *(_QWORD **)((char *)&unk_140E35200 + v45);
    if ( v49 )
    {
      while ( 1 )
      {
        v50 = v49[11] & 0xFFFFFFFFFFFFF000uLL;
        if ( v8 >= v50 + v49[4] || v8 >= v50 )
        {
          v51 = (_QWORD *)v49[1];
          if ( !v51 )
          {
            v48 = 1;
            break;
          }
        }
        else
        {
          v51 = (_QWORD *)*v49;
          if ( !*v49 )
          {
            v48 = 0;
            break;
          }
        }
        v49 = v51;
      }
    }
    RtlAvlInsertNodeEx((LIST_ENTRY *)((char *)&unk_140E35200 + v45), (unsigned __int64)v49, v48, v9);
    if ( v47 == 17 )
    {
      ExReleaseSpinLockExclusiveFromDpcLevel(v46);
    }
    else
    {
      ExReleaseSpinLockExclusive(v46, v47);
    }
  }
  else
  {
    --CurrentThread->SpecialApcDisable;
    v24 = (AutoBoost *)KeAbPreAcquire((__int64)&qword_140E34FC8, 0LL, 0LL, v21);
    v26 = _interlockedbittestandset64((volatile signed __int32 *)&qword_140E34FC8, 0LL);
    v27 = v24;
    if ( v26 )
    {
      ExfAcquirePushLockExclusiveEx(&qword_140E34FC8, v24, (struct _KTHREAD *)&qword_140E34FC8);
    }
    if ( v27 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        AutoBoost::KiAbpPostAcquire(v27, v25);
      }
      else
      {
        *((_BYTE *)v27 + 10) = 1;
      }
    }
    v28 = MiLockVadTree(6);
    v29 = P;
    v30 = 0;
    ++dword_140E34FD8;
    v31 = v28;
    if ( P )
    {
      while ( 1 )
      {
        v32 = v29[11] & 0xFFFFFFFFFFFFF000uLL;
        if ( v8 >= v32 || v8 >= v32 + v29[4] )
        {
          v33 = (_QWORD *)v29[1];
          if ( !v33 )
          {
            v30 = 1;
            break;
          }
        }
        else
        {
          v33 = (_QWORD *)*v29;
          if ( !*v29 )
          {
            v30 = 0;
            break;
          }
        }
        v29 = v33;
      }
    }
    RtlAvlInsertNodeEx((LIST_ENTRY *)&P, (unsigned __int64)v29, v30, v9);
    MiUnlockVadTree(6, v31);
    v71[0] = v12;
    v34 = KeGetCurrentThread();
    --v34->SpecialApcDisable;
    v36 = (AutoBoost *)KeAbPreAcquire(v12 + 104, 0LL, 0LL, v35);
    v37 = v36;
    if ( _interlockedbittestandset64((volatile signed __int32 *)(v12 + 104), 0LL) )
    {
      ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(v12 + 104), v36, (struct _KTHREAD *)(v12 + 104));
    }
    if ( v37 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        *((_BYTE *)v37 + 33) |= 2u;
      }
      else
      {
        *((_BYTE *)v37 + 10) = 1;
      }
    }
    if ( (*(_DWORD *)(v12 + 56) & 0x400) == 0 )
    {
      v38 = (_QWORD *)(v12 + 8);
      v39 = *(_QWORD *)(v12 + 8);
      if ( *(_QWORD *)(v39 + 8) != v12 + 8 )
      {
        __fastfail(3u);
      }
      v9[10] = v38;
      v9[9] = v39;
      *(_QWORD *)(v39 + 8) = v9 + 9;
      *v38 = v9 + 9;
    }
    v41 = KeGetCurrentThread();
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(v12 + 104), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)(v12 + 104));
    }
    KeAbPostRelease(v12 + 104);
    v22 = v41->SpecialApcDisable++ == -1;
    if ( v22 && ($75CFF6FCE1ED24E07DB953F9BF118585 *)v41->ApcState.ApcListHead[0].Flink != &v41->152 )
    {
      KiCheckForKernelApcDelivery();
    }
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&qword_140E34FC8, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)&qword_140E34FC8);
    }
    KeAbPostRelease((ULONG_PTR)&qword_140E34FC8);
    v22 = CurrentThread->SpecialApcDisable++ == -1;
    if ( v22 && ($75CFF6FCE1ED24E07DB953F9BF118585 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
    {
      KiCheckForKernelApcDelivery();
    }
  }
  if ( (v9[7] & 1) != 0 )
  {
    _InterlockedAdd((volatile signed __int32 *)(v12 + 92), 1u);
  }
  if ( v63 < 3 )
  {
    v52 = MiPageSizes[v63];
    v53 = 0LL;
    v54 = v8;
    v55 = *((_QWORD *)v65 + 1);
    v56 = (_QWORD *)(v55 + 8 * v68);
    v57 = (_QWORD *)(v55 + 8LL * v65[11]);
    if ( v72 )
    {
      AnyMultiplexedVm = MiGetAnyMultiplexedVm(4);
      v60 = v63;
      v61 = (__int64)AnyMultiplexedVm;
      do
      {
        if ( v56 == v57 )
        {
          v65 = (unsigned int *)*((_QWORD *)v59 + 2);
          v56 = (_QWORD *)*((_QWORD *)v65 + 1);
          v57 = &v56[v65[11]];
        }
        MiMapWithLargePages(v61, v54, (*v56 >> 12) & 0xFFFFFFFFFFLL, v52, v60, 4, 1);
        v59 = v65;
        v56 += v52;
        v54 += v52 << 12;
        v53 += v52;
      }
      while ( v53 < v72 );
      v9 = v70;
      v8 = v69;
    }
    active = 0;
  }
  else
  {
    v42 = v66;
    for ( i = 0LL; (unsigned int)i < v42; i = (unsigned int)(i + 1) )
    {
      *(_QWORD *)(v11 + 8 * i) = 0LL;
    }
    active = MiAddMappedPtes((__int64)&unk_140E37300, v11, v42, (_DWORD *)v12, a3, 0);
    if ( active < 0 )
    {
      _InterlockedIncrement(&dword_140E34DD0);
      MiRemoveFromSystemSpace(v8);
      return (unsigned int)active;
    }
  }
  *((_DWORD *)v9 + 14) |= 0x10u;
  *a5 = v8;
  return (unsigned int)active;
}
