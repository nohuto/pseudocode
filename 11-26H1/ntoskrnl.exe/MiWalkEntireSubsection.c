/*
 * XREFs of MiWalkEntireSubsection
 * Callers:
 *     MiWalkEntireImage
 * Callees:
 *     ?KiAbpSetEntryValue@AutoBoost@@YAXPECEEK@Z
 *     _guard_dispatch_icall_no_overrides
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeDelayExecutionThread
 *     KiCheckForKernelApcDelivery
 *     MiAddLockedPageCharge
 *     MiCheckProtoPtePageState
 *     MiCheckSlabPage
 *     MiDereferenceSubsectionProtos
 *     MiDiscardTransitionPfnEx
 *     MiFreeSubsectionProtos
 *     MiGetEffectivePagePriorityThread
 *     MiGetPfnSlabType
 *     MiLockLeafPage
 *     MiLockProtoPoolPage
 *     MiMakeRestOfImageHot
 *     MiPageHasRelocations
 *     MiPageToNode
 *     MiPrefetchControlArea
 *     MiReleaseFreshPage
 *     MiStartingOffset
 *     MiUnlinkPageFromListEx
 *     MiUnlockProtoPoolPage
 *     MiUseSlabAllocator
 *     MiWalkEntireImagePageNeedsProcessing
 *     MiWalkImageReleasePage
 *     MiWalkReadInProgressPte
 *     MmAccessFault
 */

__int64 __fastcall MiWalkEntireSubsection(__int64 a1)
{
  struct _KTHREAD *CurrentThread; // r13
  unsigned int *v3; // rsi
  __int64 v4; // r14
  __int64 v5; // rcx
  char v6; // r12
  int v7; // ebp
  unsigned __int64 v8; // r15
  __int64 *v9; // rbx
  __int64 v10; // rax
  unsigned __int64 v11; // r9
  ULONG_PTR v12; // rbx
  __int64 v13; // rax
  __int64 v14; // r8
  unsigned __int64 v15; // rsi
  unsigned int *v16; // rcx
  unsigned __int64 v17; // rsi
  unsigned __int64 v18; // rdx
  unsigned __int8 v19; // r9
  ULONG_PTR v20; // rsi
  __int64 v21; // rax
  unsigned int v23; // eax
  unsigned __int64 v24; // rcx
  unsigned __int64 v25; // rdx
  unsigned __int64 v26; // rax
  unsigned __int64 v27; // rax
  __int64 v28; // rbx
  unsigned __int64 *v29; // rbx
  volatile unsigned __int8 *v30; // rdx
  _BYTE *v31; // rsi
  bool v32; // zf
  int v33; // eax
  unsigned int v34; // r8d
  signed __int64 v35; // rdx
  unsigned int EffectivePagePriorityThread; // r9d
  unsigned __int64 v37; // r8
  int v38; // eax
  char *v39; // [rsp+30h] [rbp-78h]
  unsigned __int64 v40; // [rsp+40h] [rbp-68h]
  __int64 v41; // [rsp+48h] [rbp-60h]
  _DWORD *v42; // [rsp+50h] [rbp-58h]
  char v43; // [rsp+B0h] [rbp+8h] BYREF
  unsigned int *v44; // [rsp+B8h] [rbp+10h] BYREF
  __int64 *v45; // [rsp+C0h] [rbp+18h]
  unsigned __int64 v46; // [rsp+C8h] [rbp+20h]

  CurrentThread = KeGetCurrentThread();
  v3 = *(unsigned int **)a1;
  v4 = 0LL;
  v5 = *(_QWORD *)(a1 + 8);
  v6 = 17;
  v7 = 0;
  v44 = v3;
  v8 = *(_QWORD *)(a1 + 24);
  v9 = *(__int64 **)v5;
  v41 = *(_QWORD *)(a1 + 48);
  v10 = *(unsigned int *)(v5 + 44);
  v42 = (_DWORD *)v5;
  v45 = *(__int64 **)v5;
  v43 = 17;
  v46 = 0LL;
  v40 = v8 + 8 * v10;
  *(_DWORD *)(a1 + 120) = *(_DWORD *)(a1 + 32);
  *(_QWORD *)(a1 + 104) = v5;
  *(_DWORD *)(a1 + 124) = v3[5];
  *(_QWORD *)(a1 + 112) = MiStartingOffset(v5, v8, *(_DWORD *)(a1 + 16));
  *(_QWORD *)(a1 + 144) = *((_QWORD *)v3 + 1);
LABEL_2:
  v11 = 1LL;
  while ( v8 < v40 )
  {
    if ( (v8 & 0xFFF) != 0 && v4 )
    {
      goto LABEL_6;
    }
    if ( v4 )
    {
      MiUnlockProtoPoolPage(v4, v6);
    }
    if ( (*(_DWORD *)(a1 + 20) & 1) != 0 )
    {
      v13 = MiLockProtoPoolPage(v8, &v43);
    }
    else
    {
      v13 = MiCheckProtoPtePageState((__int64)v9, v8, 0, &v43);
    }
    v4 = v13;
    if ( v13 )
    {
      v6 = v43;
LABEL_6:
      v12 = MiLockLeafPage((unsigned __int64 *)v8, 0);
      v11 = 1LL;
      if ( v12 )
      {
        v14 = *(_QWORD *)v8;
        if ( (*(_QWORD *)v8 & 1) != 0 || !qword_140E2DB00 )
        {
          v15 = *(_QWORD *)v8;
        }
        else if ( (v14 & 0x10) != 0 )
        {
          v15 = v14 & 0xFFFFFFFFFFFFFFEFuLL;
        }
        else
        {
          v15 = qword_140E2DB08 & v14;
        }
        v16 = v44;
        v17 = v15 >> 12;
        if ( (v44[6] & 8) != 0 && ((*(_QWORD *)(v12 + 40) >> 60) & 7) == 3 )
        {
          _InterlockedAnd64((volatile signed __int64 *)(v12 + 24), 0x7FFFFFFFFFFFFFFFuLL);
          v3 = v16;
          goto LABEL_8;
        }
        v18 = *(_QWORD *)(v12 + 16);
        if ( (v18 & 0x400) == 0 )
        {
          if ( ((*(_BYTE *)(a1 + 20) | *((_BYTE *)v44 + 24)) & 1) == 0 )
          {
            goto LABEL_65;
          }
          v16 = v44;
        }
        if ( (v14 & 1) == 0 && (*(_BYTE *)(v12 + 34) & 0x20) != 0 )
        {
          v33 = MiWalkReadInProgressPte((_QWORD **)a1, v4, v12, v6);
          v3 = v44;
          if ( v33 < 0 )
          {
            v9 = v45;
            v4 = 0LL;
            v7 = 0;
            goto LABEL_2;
          }
          goto LABEL_36;
        }
        if ( (v16[6] & 1) != 0 )
        {
          if ( (v14 & 1) != 0 || ((v18 & 0x400) != 0 ? (v25 = v18 >> 2) : (v25 = v18 >> 16), (v25 & 1) == 0) )
          {
LABEL_65:
            _InterlockedAnd64((volatile signed __int64 *)(v12 + 24), 0x7FFFFFFFFFFFFFFFuLL);
            v3 = v44;
            goto LABEL_8;
          }
        }
        *(_DWORD *)(a1 + 80) = 8;
        if ( (v14 & 1) != 0 )
        {
          goto LABEL_30;
        }
        if ( (unsigned int)MiGetPfnSlabType(v12) == 9 && ((*(_DWORD *)(v12 + 32) >> 27) & v19) != 0 )
        {
          *(_DWORD *)(a1 + 80) = HIBYTE(*(_DWORD *)(v12 + 32)) & 7;
        }
        if ( (MiUnlinkPageFromListEx(v12, 0) & 3) == 0 )
        {
          v11 = 1LL;
          v16 = v44;
          *(_QWORD *)(v12 + 24) &= 0xC000000000000000uLL;
LABEL_30:
          v20 = v17 & 0xFFFFFFFFFFLL;
          if ( (v16[6] & 0x21) == 0x20
            && *(int *)(v12 + 32) >= 0
            && (*(_QWORD *)(v12 + 40) & 0x20000000000000LL) == 0
            && (v23 = MiPageToNode(v20),
                (unsigned int)MiUseSlabAllocator(
                                *(_QWORD *)(a1 + 64),
                                v42,
                                *(_QWORD *)(v12 + 16),
                                v23,
                                (int *)(a1 + 96)))
            && (v11 = *(unsigned int *)(a1 + 96), (unsigned int)v11 <= 4)
            && ((unsigned int)MiGetPfnSlabType(v12) == 9 || !MiCheckSlabPage(v12, v11, 4)) )
          {
            *(_DWORD *)(a1 + 20) |= 4u;
          }
          else
          {
            *(_DWORD *)(a1 + 20) &= ~4u;
          }
          MiAddLockedPageCharge(v12, 1, v14, v11);
          *(_BYTE *)(a1 + 136) = 0;
          if ( (*(_DWORD *)(a1 + 20) & 0x10) != 0 )
          {
            v26 = *(_QWORD *)(v12 + 16);
            v27 = (v26 & 0x400) != 0 ? v26 >> 2 : v26 >> 16;
            if ( (v27 & 1) != 0 )
            {
              *(_BYTE *)(a1 + 136) = 1;
            }
          }
          _InterlockedAnd64((volatile signed __int64 *)(v12 + 24), 0x7FFFFFFFFFFFFFFFuLL);
          MiUnlockProtoPoolPage(v4, v6);
          v4 = 0LL;
          if ( *(_BYTE *)(a1 + 136) )
          {
            v34 = v44[6];
            if ( (v34 & 1) == 0
              && (*(_BYTE *)(a1 + 20) & 8) == 0
              && MiWalkEntireImagePageNeedsProcessing(v41, *(_DWORD *)(a1 + 120), v34) )
            {
              MiMakeRestOfImageHot((__int64 *)a1);
              *(_DWORD *)(a1 + 20) |= 8u;
            }
          }
          *(_DWORD *)(a1 + 152) = 0;
          *(_QWORD *)(a1 + 128) = v20;
          v7 = guard_dispatch_icall_no_overrides(a1 + 104);
          MiWalkImageReleasePage(a1);
          if ( v7 < 0 )
          {
            v9 = v45;
            *(_DWORD *)&stru_140E2D510.WaitBlockFill10[8] = (v7 != -1073741670) + 113;
            goto LABEL_43;
          }
          v3 = v44;
LABEL_36:
          v11 = 1LL;
          goto LABEL_8;
        }
        MiDiscardTransitionPfnEx(v12, 0);
        _InterlockedAnd64((volatile signed __int64 *)(v12 + 24), 0x7FFFFFFFFFFFFFFFuLL);
        v11 = 1LL;
        v3 = v44;
        v9 = v45;
        if ( (*(_DWORD *)(a1 + 20) & 1) == 0 )
        {
LABEL_8:
          ++*(_DWORD *)(a1 + 120);
          v8 += 8LL;
          *(_QWORD *)(a1 + 112) += 4096LL;
          v9 = v45;
        }
      }
      else
      {
        if ( (*(_DWORD *)(a1 + 20) & 1) == 0 || (*(_QWORD *)v8 & 0x400LL) != 0 || (*(_QWORD *)v8 & 8LL) == 0 )
        {
          goto LABEL_8;
        }
        MiUnlockProtoPoolPage(v4, v6);
        v4 = 0LL;
        if ( (v3[6] & 0x40) != 0 && !(unsigned int)MiPageHasRelocations(*(_QWORD *)(v41 + 32), *(_DWORD *)(a1 + 120), 1) )
        {
          goto LABEL_36;
        }
        EffectivePagePriorityThread = MiGetEffectivePagePriorityThread((__int64)CurrentThread);
        if ( EffectivePagePriorityThread > 5 )
        {
          EffectivePagePriorityThread = 5;
        }
        if ( v8 == v46 )
        {
          v37 = 4096LL;
        }
        else
        {
          v46 = v8;
          v37 = (__int64)(v40 - v8) >> 3 << 12;
        }
        v9 = v45;
        v38 = MiPrefetchControlArea((__int64)v45, v35, v37, EffectivePagePriorityThread, 2, *(_DWORD *)(a1 + 16), v39);
        v11 = 1LL;
        if ( v38 < 0 )
        {
          KeDelayExecutionThread(0, 0, (PLARGE_INTEGER)&MiShortTime);
          goto LABEL_2;
        }
      }
    }
    else
    {
      v11 = 1LL;
      if ( (*(_DWORD *)(a1 + 20) & 1) != 0 )
      {
        MmAccessFault(2uLL, v8, 0, 0LL);
        v6 = v43;
        goto LABEL_2;
      }
      v6 = v43;
      v24 = (unsigned __int64)(4096 - (unsigned int)(v8 & 0xFFF)) >> 3;
      *(_QWORD *)(a1 + 112) += v24 << 12;
      *(_DWORD *)(a1 + 120) += v24;
      v8 += 8 * v24;
    }
  }
  if ( v4 )
  {
    MiUnlockProtoPoolPage(v4, v6);
  }
LABEL_43:
  v21 = *(_QWORD *)(a1 + 88);
  if ( v21 != -1 )
  {
    MiReleaseFreshPage(48 * v21 - 0x220000000000LL);
    *(_QWORD *)(a1 + 88) = -1LL;
  }
  *(_DWORD *)(a1 + 96) = 9;
  if ( *(_QWORD *)(a1 + 40) )
  {
    v28 = *v9;
    --CurrentThread->SpecialApcDisable;
    v44 = 0LL;
    v29 = (unsigned __int64 *)(v28 + 40);
    v31 = (_BYTE *)KeAbPreAcquire((__int64)v29, 0LL, 0LL, (struct _KLOCK_ENTRIES *)v11);
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)v29, 17LL, 0LL) )
    {
      ExfAcquirePushLockSharedEx(v29, 0, (AutoBoost *)v31, (struct _KLOCK_ENTRIES *)v29);
    }
    if ( v31 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        LOBYTE(v30) = 2;
        AutoBoost::KiAbpSetEntryValue((AutoBoost *)(v31 + 33), v30, 1);
      }
      else
      {
        v31[10] = 1;
      }
    }
    MiDereferenceSubsectionProtos((__int64)v42, *(_DWORD *)(a1 + 16), (__int64 *)&v44);
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)v29, 0LL, 17LL) != 17 )
    {
      ExfReleasePushLockShared(v29);
    }
    KeAbPostRelease((ULONG_PTR)v29);
    v32 = CurrentThread->SpecialApcDisable++ == -1;
    if ( v32 && ($75CFF6FCE1ED24E07DB953F9BF118585 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
    {
      KiCheckForKernelApcDelivery();
    }
    MiFreeSubsectionProtos(&v44);
  }
  return (unsigned int)v7;
}
