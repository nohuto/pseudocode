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
  __int64 v19; // r9
  unsigned int v20; // ecx
  void *v21; // rax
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
  AutoBoost *v35; // rax
  AutoBoost *v36; // rbp
  _QWORD *v37; // rdx
  __int64 v38; // r8
  unsigned int v39; // r13d
  struct _KTHREAD *v40; // rbp
  unsigned __int64 v41; // rdx
  __int64 i; // rcx
  __int64 v44; // rbx
  LONG *v45; // rbp
  KIRQL v46; // r15
  bool v47; // r8
  _QWORD *v48; // rdx
  unsigned __int64 v49; // r8
  _QWORD *v50; // rax
  unsigned __int64 v51; // rbp
  unsigned __int64 v52; // r12
  unsigned __int64 v53; // r15
  __int64 v54; // rcx
  _QWORD *v55; // rbx
  _QWORD *v56; // r13
  char *AnyMultiplexedVm; // rax
  unsigned int *v58; // rdx
  unsigned int v59; // esi
  __int64 v60; // rdi
  char v61; // [rsp+40h] [rbp-128h]
  unsigned int v62; // [rsp+44h] [rbp-124h] BYREF
  unsigned int v63; // [rsp+48h] [rbp-120h]
  unsigned int *v64; // [rsp+50h] [rbp-118h]
  unsigned __int64 v65; // [rsp+58h] [rbp-110h]
  __int64 v66; // [rsp+60h] [rbp-108h]
  unsigned __int64 v67; // [rsp+68h] [rbp-100h] BYREF
  unsigned __int64 v68; // [rsp+70h] [rbp-F8h]
  _DWORD *v69; // [rsp+78h] [rbp-F0h]
  unsigned __int64 v70[29]; // [rsp+80h] [rbp-E8h] BYREF
  unsigned __int64 v71; // [rsp+170h] [rbp+8h]

  v67 = 0LL;
  memset_0(v70, 0, 0xA0uLL);
  v7 = 3;
  v63 = 0x7FFFF;
  v8 = 0LL;
  v61 = 0;
  v9 = 0LL;
  v62 = 3;
  *a5 = 0LL;
  v10 = 0LL;
  v11 = 0LL;
  v12 = MiSectionControlArea(a2);
  v64 = MiOffsetToProtos(v12, *a3, &v67);
  if ( !v64 )
  {
    v14 = 0LL;
    v65 = 0LL;
    v66 = 0LL;
LABEL_43:
    active = -1073741801;
    goto LABEL_44;
  }
  v13 = ((a1 & 0xFFF) != 0) + (a1 >> 12);
  v14 = 16 * (((_WORD)a1 != 0) + (a1 >> 16));
  v65 = v13;
  v71 = v14;
  v66 = *((_QWORD *)qword_140E2EF88 + (unsigned __int16)word_140E373AE);
  if ( (*(_DWORD *)(v12 + 56) & 0x20) != 0 )
  {
    goto LABEL_3;
  }
  active = MiReferenceDataSubsections(v12, a3, v13, &v62);
  if ( active < 0 )
  {
LABEL_44:
    _InterlockedIncrement(&dword_140E34DD0);
    v39 = v62;
    if ( v11 )
    {
      if ( v62 >= 3 )
      {
        MiReleasePtes((__int64)&unk_140E34DA0, v11, v14);
      }
      else
      {
        MiUnmapLargePages(v8, v14 << 12, 8LL);
      }
    }
    if ( v61 )
    {
      MiDereferenceDataSubsections(v12, a3, v65, v39 < 3);
    }
    if ( v10 )
    {
      MiReturnCommit(v66, v10, 0);
    }
    if ( v9 )
    {
      if ( (v9[7] & 0x20) != 0 )
      {
        MiDereferencePerSessionProtos((__int64 *)v12, v63);
      }
      ExFreePoolWithTag(v9, 0);
    }
    return (unsigned int)active;
  }
  v7 = v62;
  v61 = 1;
  if ( v62 >= 3 )
  {
LABEL_3:
    v15 = MiReservePtes((__int64)&unk_140E34DA0, v14);
    v11 = v15;
    if ( v15 )
    {
      v8 = v15 << 25 >> 16;
      v68 = v8;
      goto LABEL_9;
    }
LABEL_85:
    active = -1073741670;
    goto LABEL_44;
  }
  PageTablesForLargeMap = MiGetPageTablesForLargeMap(v14, 8, v62, 0);
  v68 = PageTablesForLargeMap;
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
  v69 = PoolMm;
  v9 = PoolMm;
  if ( !PoolMm )
  {
    goto LABEL_85;
  }
  v20 = PoolMm[14] & 0xFFFFFFF3 | (4 * (v7 & 3));
  PoolMm[14] = v20;
  if ( (*(_DWORD *)(a2 + 56) & 0x40000000) != 0 )
  {
    v20 |= 1u;
    PoolMm[14] = v20;
  }
  if ( (a4 & 1) != 0 )
  {
    PoolMm[14] = v20 | 2;
  }
  if ( (*(_DWORD *)(v12 + 56) & 0x20) == 0 )
  {
    goto LABEL_15;
  }
  if ( (*(_DWORD *)(v12 + 56) & 8) != 0 && (*(_DWORD *)(v12 + 56) & 0x20) != 0 )
  {
    v63 = -1;
    if ( (int)MiCreatePerSessionProtos((__int64 *)v12, 0xFFFFFFFF) >= 0 )
    {
      *((_DWORD *)v9 + 14) |= 0x20u;
      goto LABEL_39;
    }
    goto LABEL_43;
  }
LABEL_39:
  v10 = *(_QWORD *)(*(_QWORD *)v12 + 48LL);
  if ( v10 && !(unsigned int)MiChargeCommit(v66, *(_QWORD *)(*(_QWORD *)v12 + 48LL), 0LL, v19) )
  {
    v10 = 0LL;
    active = -1073741523;
    goto LABEL_44;
  }
  v64 = (unsigned int *)(v12 + 128);
  active = MiReferenceActiveSubsection(v12 + 128, 70, 0x11u);
  if ( active < 0 )
  {
    goto LABEL_44;
  }
LABEL_15:
  v9[4] = v65 << 12;
  v9[6] = v64;
  v9[3] = *a3 >> 12;
  v9[5] = v10;
  v9[11] = v8 | 2;
  v21 = MiReferenceFileObjectForMap(a2);
  v22 = v62 == 0;
  v9[8] = v21;
  CurrentThread = KeGetCurrentThread();
  if ( v22 )
  {
    v44 = 16LL * (unsigned __int8)(v8 >> 30);
    v45 = (LONG *)((char *)&unk_140E3520C + v44);
    v46 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)((char *)&unk_140E3520C + v44));
    v47 = 0;
    ++*(_DWORD *)((char *)&unk_140E35208 + v44);
    v48 = *(_QWORD **)((char *)&unk_140E35200 + v44);
    if ( v48 )
    {
      while ( 1 )
      {
        v49 = v48[11] & 0xFFFFFFFFFFFFF000uLL;
        if ( v8 >= v49 + v48[4] || v8 >= v49 )
        {
          v50 = (_QWORD *)v48[1];
          if ( !v50 )
          {
            v47 = 1;
            break;
          }
        }
        else
        {
          v50 = (_QWORD *)*v48;
          if ( !*v48 )
          {
            v47 = 0;
            break;
          }
        }
        v48 = v50;
      }
    }
    RtlAvlInsertNodeEx((__int64 *)((char *)&unk_140E35200 + v44), (unsigned __int64)v48, v47, v9);
    if ( v46 == 17 )
    {
      ExReleaseSpinLockExclusiveFromDpcLevel(v45);
    }
    else
    {
      ExReleaseSpinLockExclusive(v45, v46);
    }
  }
  else
  {
    --CurrentThread->SpecialApcDisable;
    v24 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)&qword_140E34FC8, 0LL);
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
    RtlAvlInsertNodeEx((__int64 *)&P, (unsigned __int64)v29, v30, v9);
    MiUnlockVadTree(6, v31);
    v70[0] = v12;
    v34 = KeGetCurrentThread();
    --v34->SpecialApcDisable;
    v35 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)(v12 + 104), 0LL);
    v36 = v35;
    if ( _interlockedbittestandset64((volatile signed __int32 *)(v12 + 104), 0LL) )
    {
      ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(v12 + 104), v35, (struct _KTHREAD *)(v12 + 104));
    }
    if ( v36 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        *((_BYTE *)v36 + 33) |= 2u;
      }
      else
      {
        *((_BYTE *)v36 + 10) = 1;
      }
    }
    if ( (*(_DWORD *)(v12 + 56) & 0x400) == 0 )
    {
      v37 = (_QWORD *)(v12 + 8);
      v38 = *(_QWORD *)(v12 + 8);
      if ( *(_QWORD *)(v38 + 8) != v12 + 8 )
      {
        __fastfail(3u);
      }
      v9[10] = v37;
      v9[9] = v38;
      *(_QWORD *)(v38 + 8) = v9 + 9;
      *v37 = v9 + 9;
    }
    v40 = KeGetCurrentThread();
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(v12 + 104), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)(v12 + 104));
    }
    KeAbPostRelease(v12 + 104);
    v22 = v40->SpecialApcDisable++ == -1;
    if ( v22 && ($75CFF6FCE1ED24E07DB953F9BF118585 *)v40->ApcState.ApcListHead[0].Flink != &v40->152 )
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
  if ( v62 < 3 )
  {
    v51 = MiPageSizes[v62];
    v52 = 0LL;
    v53 = v8;
    v54 = *((_QWORD *)v64 + 1);
    v55 = (_QWORD *)(v54 + 8 * v67);
    v56 = (_QWORD *)(v54 + 8LL * v64[11]);
    if ( v71 )
    {
      AnyMultiplexedVm = MiGetAnyMultiplexedVm(4);
      v59 = v62;
      v60 = (__int64)AnyMultiplexedVm;
      do
      {
        if ( v55 == v56 )
        {
          v64 = (unsigned int *)*((_QWORD *)v58 + 2);
          v55 = (_QWORD *)*((_QWORD *)v64 + 1);
          v56 = &v55[v64[11]];
        }
        MiMapWithLargePages(v60, v53, (*v55 >> 12) & 0xFFFFFFFFFFLL, v51, v59, 4, 1);
        v58 = v64;
        v55 += v51;
        v53 += v51 << 12;
        v52 += v51;
      }
      while ( v52 < v71 );
      v9 = v69;
      v8 = v68;
    }
    active = 0;
  }
  else
  {
    v41 = v65;
    for ( i = 0LL; (unsigned int)i < v41; i = (unsigned int)(i + 1) )
    {
      *(_QWORD *)(v11 + 8 * i) = 0LL;
    }
    active = MiAddMappedPtes((__int64)&unk_140E37300, v11, v41, (_DWORD *)v12, a3, 0);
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
