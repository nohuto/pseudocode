/*
 * XREFs of MmMapViewInSystemCache
 * Callers:
 *     CcGetVacbMiss
 * Callees:
 *     ExfTryToWakePushLock
 *     ExReleaseSpinLockRegardlessFromDpcLevel
 *     HvlNotifyLongSpinWait
 *     KeAbPostRelease
 *     KeReleaseInStackQueuedSpinLockFromDpcLevel
 *     KiCheckForKernelApcDelivery
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     MiAddViewsForSection
 *     MiGetControlAreaPtes
 *     MiGetSystemCacheReverseMap
 *     MiLocatePagefileSubsection
 *     MiLocateSubsectionNode
 *     MiLockControlAreaFileObjectExclusive
 *     MiLockPageTableInternal
 *     MiLockWorkingSetShared
 *     MiObtainSystemCacheView
 *     MiPteHasShadow
 *     MiReadyReservedView
 *     MiRemoveSystemCacheReferences
 *     MiUnlockWorkingSetShared
 */

__int64 __fastcall MmMapViewInSystemCache(
        __int64 a1,
        unsigned __int64 *a2,
        unsigned __int64 *a3,
        _DWORD *a4,
        unsigned __int8 a5)
{
  __int64 v6; // rax
  unsigned __int64 v7; // rdi
  unsigned __int64 v8; // rbp
  BOOL v9; // eax
  int v10; // ecx
  unsigned __int64 v11; // rbx
  __int64 v12; // r13
  _DWORD *SubsectionNode; // r14
  __int64 result; // rax
  __int64 v15; // r8
  unsigned __int64 v16; // rdi
  unsigned __int64 v17; // rax
  __int64 v18; // rcx
  unsigned __int64 v19; // rsi
  unsigned __int64 v20; // rbx
  unsigned __int64 v21; // rbp
  unsigned __int64 v22; // r12
  _QWORD *SystemCacheReverseMap; // r15
  unsigned __int64 v24; // rdi
  __int64 v25; // r10
  __int64 v26; // r11
  __int64 v27; // r9
  unsigned __int64 v28; // r13
  __int64 v29; // rax
  __int64 v30; // rdx
  __int64 v31; // rcx
  __int64 v32; // rax
  __int64 v33; // rax
  volatile unsigned __int64 v34; // rdx
  __int64 v35; // rbx
  unsigned int v36; // edi
  __int64 v37; // rax
  __int64 v38; // rdx
  LONG *v39; // rdi
  LONG *v40; // rcx
  __int64 v41; // rax
  _QWORD *v42; // r14
  __int64 v43; // rcx
  _QWORD *v44; // rax
  unsigned int *PagefileSubsection; // rax
  _KPROCESS *v46; // rax
  unsigned __int64 KernelWaitTime; // rcx
  __int64 v48; // r8
  struct _KTHREAD *CurrentThread; // rbx
  bool v50; // zf
  struct _KPRCB *CurrentPrcb; // r8
  char v52; // cl
  __int64 v53; // rdx
  __int64 v54; // rcx
  __int64 v55; // rax
  __int64 v56; // [rsp+20h] [rbp-48h]
  __int64 v57; // [rsp+28h] [rbp-40h]
  __int64 v58; // [rsp+70h] [rbp+8h] BYREF
  unsigned __int64 *v59; // [rsp+80h] [rbp+18h]

  v59 = a3;
  if ( (*(_DWORD *)(a1 + 56) & 0x20) != 0 )
  {
    return 3221225608LL;
  }
  v6 = *(_QWORD *)(a1 + 40);
  v7 = v6 & 0xFFFFFFFFFFFFFFFCuLL;
  if ( (v6 & 1) != 0 )
  {
    v7 = *(_QWORD *)(*(_QWORD *)(v7 + 40) + 16LL);
  }
  else if ( (v6 & 2) != 0 )
  {
    v7 = **(_QWORD **)(v7 + 40);
  }
  v8 = *a3;
  v9 = (*a4 & 0xFFF) != 0;
  v10 = *a4 >> 12;
  v58 = *a3 >> 12;
  v11 = v58;
  v12 = (unsigned int)(v9 + v10);
  if ( v11 >= MiGetControlAreaPtes(v7) )
  {
    SubsectionNode = 0LL;
  }
  else if ( *(_QWORD *)(v7 + 64) )
  {
    if ( (*(_DWORD *)(v7 + 56) & 0x20) != 0 )
    {
      SubsectionNode = (_DWORD *)(v7 + 128);
      if ( v11 >= *(unsigned int *)(v7 + 172) )
      {
        do
        {
          v55 = (unsigned int)SubsectionNode[11];
          SubsectionNode = (_DWORD *)*((_QWORD *)SubsectionNode + 2);
          v11 -= v55;
        }
        while ( v11 >= (unsigned int)SubsectionNode[11] );
      }
    }
    else
    {
      SubsectionNode = MiLocateSubsectionNode(v7, v8, 0);
      v11 -= ((unsigned __int64)(SubsectionNode[8] & 0xFFC0) << 26) | (unsigned int)SubsectionNode[9];
    }
  }
  else
  {
    PagefileSubsection = MiLocatePagefileSubsection((unsigned int *)(v7 + 128), (unsigned __int64 *)&v58);
    v11 = v58;
    SubsectionNode = PagefileSubsection;
  }
  result = MiAddViewsForSection((LONG **)SubsectionNode, v11 + v12, 3u);
  if ( (int)result < 0 )
  {
    ++dword_140E37C60;
    return result;
  }
  v15 = *(_DWORD *)(v7 + 60) & 0x3FF;
  v16 = *a2;
  v58 = *((_QWORD *)qword_140E2EF88 + v15);
  if ( v16 )
  {
    MiReadyReservedView(v58, v16);
  }
  else
  {
    v17 = MiObtainSystemCacheView(v58);
    v16 = v17;
    if ( !v17 )
    {
      ++dword_140E37C60;
      MiRemoveSystemCacheReferences((unsigned __int64 *)SubsectionNode, v11 + v12);
      return 3221225495LL;
    }
    *a2 = v17;
  }
  v18 = *((_QWORD *)SubsectionNode + 1);
  v19 = (((v16 & 0xFFFFFFFFFFFFLL) >> 9) & 0x7FFFFFFFFFFFF8LL) - 0x98000000000LL;
  v20 = v18 + 8 * v11;
  v21 = v18 + 8LL * (unsigned int)SubsectionNode[11];
  v22 = v19 + 8 * v12;
  SystemCacheReverseMap = (_QWORD *)MiGetSystemCacheReverseMap(v16);
  v56 = v58 + 22592;
  v24 = v12 & 0x3F | SystemCacheReverseMap[4] & 0xC00000000000FFC0uLL | (*v59 >> 2) & 0x3FFFFFFFFFFF0000LL;
  v57 = (8 * v12) >> 3;
  v28 = v27 + (v26 & ((v25 & v19) >> 9));
  a5 = MiLockWorkingSetShared(v58 + 22592);
  MiLockPageTableInternal(v56, v28, 0);
  SystemCacheReverseMap[4] = v24;
  SystemCacheReverseMap[2] &= 0xFFFFFFFFFFFFFFFCuLL;
  for ( SystemCacheReverseMap[3] = SubsectionNode; v19 < v22; v19 += 8LL )
  {
    if ( v20 >= v21 )
    {
      SubsectionNode = (_DWORD *)*((_QWORD *)SubsectionNode + 2);
      v20 = *((_QWORD *)SubsectionNode + 1);
      v29 = (unsigned int)SubsectionNode[11];
      SystemCacheReverseMap[3] |= 1uLL;
      v21 = v20 + 8 * v29;
    }
    v30 = qword_140E37F60;
    if ( v20 >= qword_140E37F60 && v20 < qword_140E37F60 + qword_140E37F68 )
    {
      v31 = 0LL;
    }
    else
    {
      v30 = qword_140E37F50;
      v31 = 0x800000000000000LL;
    }
    v32 = v31 | (((v20 - v30) & 0x1FFFFFFFFFF8LL) << 9);
    if ( qword_140E2DB00 )
    {
      if ( (qword_140E2DB00 & (v32 | 0x400)) != 0 )
      {
        v33 = v32 | 0x410;
      }
      else
      {
        v33 = qword_140E2DB00 | v32 | 0x400;
      }
    }
    else
    {
      v33 = v32 | 0x400;
    }
    *(_QWORD *)v19 = v33;
    v20 += 8LL;
  }
  SystemCacheReverseMap[4] |= 0xC000000000000000uLL;
  v34 = *(_QWORD *)v28;
  if ( v28 >= 0xFFFFF6FB7DBED000uLL
    && v28 <= 0xFFFFF6FB7DBED7F8uLL
    && (v34 & 1) != 0
    && ((v34 & 0x20) == 0 || (v34 & 0x42) == 0) )
  {
    v46 = MiPteHasShadow();
    if ( v46 )
    {
      KernelWaitTime = v46[2].KernelWaitTime;
      if ( KernelWaitTime )
      {
        v48 = *(_QWORD *)(KernelWaitTime + 8LL * (((unsigned int)v28 >> 3) & 0x1FF));
        if ( (v48 & 0x20) != 0 )
        {
          v34 |= 0x20uLL;
        }
        if ( (v48 & 0x42) != 0 )
        {
          v34 |= 0x42uLL;
        }
      }
    }
  }
  v35 = 48 * ((v34 >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL;
  v36 = 0;
  while ( _interlockedbittestandset64((volatile signed __int32 *)(v35 + 24), 0x3FuLL) )
  {
    do
    {
      if ( (++v36 & HvlLongSpinCountMask) == 0
        && (HvlEnlightenments & 0x40) != 0
        && KiCheckVpBackingLongSpinWaitHypercall() )
      {
        HvlNotifyLongSpinWait(v36);
      }
      else
      {
        _mm_pause();
      }
    }
    while ( *(__int64 *)(v35 + 24) < 0 );
  }
  if ( (*(_DWORD *)(v35 + 36) & 0x4000000) != 0 )
  {
    v37 = *(_QWORD *)v35 >> 36;
  }
  else
  {
    v37 = *(_QWORD *)(v35 + 16) >> 17;
  }
  v38 = v37 + v57;
  if ( (*(_DWORD *)(v35 + 36) & 0x4000000) != 0 )
  {
    *(_QWORD *)v35 = (v38 << 36) ^ (*(_QWORD *)v35 ^ (v38 << 36)) & 0xFFFFC00FFFFFFFFFuLL;
  }
  else
  {
    *(_QWORD *)(v35 + 16) = (v38 << 17) ^ (*(_QWORD *)(v35 + 16) ^ (v38 << 17)) & 0xFFFFFFFFF801FFFFuLL;
  }
  _InterlockedAnd64((volatile signed __int64 *)(v35 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  if ( v28 == 0xFFFFF6FB7DBEDF68uLL )
  {
    CurrentPrcb = KeGetCurrentPrcb();
    v52 = *(_DWORD *)(v58 + 22776) & 0xF;
    if ( v52 )
    {
      if ( v52 == 7 )
      {
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&CurrentPrcb->SelfmapLockHandle[1]);
        goto LABEL_42;
      }
      v53 = 3LL;
      if ( v52 == 5 )
      {
        v53 = 0LL;
      }
    }
    else
    {
      v53 = 2LL;
    }
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&CurrentPrcb->SelfmapLockHandle[v53]);
    goto LABEL_42;
  }
  if ( (*(_DWORD *)(v58 + 22776) & 0xF) != 0
    || v28 < 0xFFFFF6FB7DBED000uLL
    || v28 > 0xFFFFF6FB7DBEDFFFuLL
    || (v54 = *(_QWORD *)&KeGetCurrentThread()->ApcState.Process[2].ActiveProcessors[6].Count) == 0 )
  {
    if ( (*(_DWORD *)(v58 + 22776) & 0xF) != 0 && v28 >= 0xFFFFF6FB7DBED000uLL && v28 <= 0xFFFFF6FB7DBEDFFFuLL )
    {
      _InterlockedAnd(
        &dword_140E2E02C[(unsigned __int64)(2 * (unsigned int)((__int64)(v28 + 0x90482413000LL) >> 3)) >> 5],
        ~(2 << ((2 * ((__int64)(v28 + 0x90482413000LL) >> 3)) & 0x1F)) & ~(1 << ((2
                                                                                * ((__int64)(v28 + 0x90482413000LL) >> 3)) & 0x1F)));
    }
    else
    {
      _InterlockedAnd64((volatile signed __int64 *)v28, 0xCFFFFFFFFFFFFFFFuLL);
    }
  }
  else
  {
    ExReleaseSpinLockRegardlessFromDpcLevel((volatile signed __int32 *)(v54 + 4LL * (((unsigned int)v28 >> 3) & 0x1FF)));
  }
LABEL_42:
  MiUnlockWorkingSetShared(v56, a5);
  v39 = *(LONG **)SubsectionNode;
  v40 = *(LONG **)SubsectionNode;
  if ( (SystemCacheReverseMap[3] & 1) != 0 )
  {
    MiLockControlAreaFileObjectExclusive((__int64)v40);
    if ( (v39[14] & 0x400) != 0 )
    {
      goto LABEL_65;
    }
    v43 = *((_QWORD *)v39 + 1);
    v44 = v39 + 2;
    if ( *(LONG **)(v43 + 8) == v39 + 2 )
    {
      *SystemCacheReverseMap = v43;
      SystemCacheReverseMap[1] = v44;
      *(_QWORD *)(v43 + 8) = SystemCacheReverseMap;
      *v44 = SystemCacheReverseMap;
      goto LABEL_65;
    }
LABEL_48:
    __fastfail(3u);
  }
  MiLockControlAreaFileObjectExclusive((__int64)v40);
  v41 = *((_QWORD *)SubsectionNode + 11);
  v42 = SubsectionNode + 22;
  if ( *(_QWORD **)(v41 + 8) != v42 )
  {
    goto LABEL_48;
  }
  *SystemCacheReverseMap = v41;
  SystemCacheReverseMap[1] = v42;
  *(_QWORD *)(v41 + 8) = SystemCacheReverseMap;
  *v42 = SystemCacheReverseMap;
LABEL_65:
  CurrentThread = KeGetCurrentThread();
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v39 + 13, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)v39 + 13);
  }
  KeAbPostRelease((ULONG_PTR)(v39 + 26));
  v50 = CurrentThread->SpecialApcDisable++ == -1;
  if ( v50 && ($75CFF6FCE1ED24E07DB953F9BF118585 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
  {
    KiCheckForKernelApcDelivery();
  }
  return 0LL;
}
