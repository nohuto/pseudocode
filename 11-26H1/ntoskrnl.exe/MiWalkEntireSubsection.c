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
  ULONG_PTR v11; // rbx
  unsigned __int64 v12; // r9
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
  struct _KTHREAD *v29; // rbx
  volatile unsigned __int8 *v30; // rdx
  __int64 v31; // rsi
  bool v32; // zf
  int v33; // eax
  unsigned int v34; // r8d
  signed __int64 v35; // rdx
  unsigned int EffectivePagePriorityThread; // r9d
  unsigned __int64 v37; // r8
  char *v38; // [rsp+30h] [rbp-78h]
  unsigned __int64 v39; // [rsp+40h] [rbp-68h]
  __int64 v40; // [rsp+48h] [rbp-60h]
  _DWORD *v41; // [rsp+50h] [rbp-58h]
  char v42; // [rsp+B0h] [rbp+8h] BYREF
  unsigned int *v43; // [rsp+B8h] [rbp+10h] BYREF
  __int64 *v44; // [rsp+C0h] [rbp+18h]
  unsigned __int64 v45; // [rsp+C8h] [rbp+20h]

  CurrentThread = KeGetCurrentThread();
  v3 = *(unsigned int **)a1;
  v4 = 0LL;
  v5 = *(_QWORD *)(a1 + 8);
  v6 = 17;
  v7 = 0;
  v43 = v3;
  v8 = *(_QWORD *)(a1 + 24);
  v9 = *(__int64 **)v5;
  v40 = *(_QWORD *)(a1 + 48);
  v10 = *(unsigned int *)(v5 + 44);
  v41 = (_DWORD *)v5;
  v44 = *(__int64 **)v5;
  v42 = 17;
  v45 = 0LL;
  v39 = v8 + 8 * v10;
  *(_DWORD *)(a1 + 120) = *(_DWORD *)(a1 + 32);
  *(_QWORD *)(a1 + 104) = v5;
  *(_DWORD *)(a1 + 124) = v3[5];
  *(_QWORD *)(a1 + 112) = MiStartingOffset(v5, v8, *(_DWORD *)(a1 + 16));
  *(_QWORD *)(a1 + 144) = *((_QWORD *)v3 + 1);
  while ( v8 < v39 )
  {
    if ( (v8 & 0xFFF) != 0 && v4 )
    {
      goto LABEL_5;
    }
    if ( v4 )
    {
      MiUnlockProtoPoolPage(v4, v6);
    }
    if ( (*(_DWORD *)(a1 + 20) & 1) != 0 )
    {
      v13 = MiLockProtoPoolPage(v8, &v42);
    }
    else
    {
      v13 = MiCheckProtoPtePageState((__int64)v9, v8, 0, &v42);
    }
    v4 = v13;
    if ( v13 )
    {
      v6 = v42;
LABEL_5:
      v11 = MiLockLeafPage((unsigned __int64 *)v8, 0);
      v12 = 1LL;
      if ( v11 )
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
        v16 = v43;
        v17 = v15 >> 12;
        if ( (v43[6] & 8) != 0 && ((*(_QWORD *)(v11 + 40) >> 60) & 7) == 3 )
        {
          _InterlockedAnd64((volatile signed __int64 *)(v11 + 24), 0x7FFFFFFFFFFFFFFFuLL);
          v3 = v16;
          goto LABEL_7;
        }
        v18 = *(_QWORD *)(v11 + 16);
        if ( (v18 & 0x400) == 0 )
        {
          if ( ((*(_BYTE *)(a1 + 20) | *((_BYTE *)v43 + 24)) & 1) == 0 )
          {
            goto LABEL_64;
          }
          v16 = v43;
        }
        if ( (v14 & 1) == 0 && (*(_BYTE *)(v11 + 34) & 0x20) != 0 )
        {
          v33 = MiWalkReadInProgressPte((_QWORD **)a1, v4, v11, v6);
          v3 = v43;
          if ( v33 >= 0 )
          {
            goto LABEL_7;
          }
          v9 = v44;
          v4 = 0LL;
          v7 = 0;
        }
        else
        {
          if ( (v16[6] & 1) != 0 )
          {
            if ( (v14 & 1) != 0 || ((v18 & 0x400) != 0 ? (v25 = v18 >> 2) : (v25 = v18 >> 16), (v25 & 1) == 0) )
            {
LABEL_64:
              _InterlockedAnd64((volatile signed __int64 *)(v11 + 24), 0x7FFFFFFFFFFFFFFFuLL);
              v3 = v43;
              goto LABEL_7;
            }
          }
          *(_DWORD *)(a1 + 80) = 8;
          if ( (v14 & 1) != 0 )
          {
            goto LABEL_29;
          }
          if ( (unsigned int)MiGetPfnSlabType(v11) == 9 && ((*(_DWORD *)(v11 + 32) >> 27) & v19) != 0 )
          {
            *(_DWORD *)(a1 + 80) = HIBYTE(*(_DWORD *)(v11 + 32)) & 7;
          }
          if ( (MiUnlinkPageFromListEx(v11, 0) & 3) != 0 )
          {
            MiDiscardTransitionPfnEx(v11, 0);
            _InterlockedAnd64((volatile signed __int64 *)(v11 + 24), 0x7FFFFFFFFFFFFFFFuLL);
            v3 = v43;
            v9 = v44;
            if ( (*(_DWORD *)(a1 + 20) & 1) == 0 )
            {
              goto LABEL_7;
            }
          }
          else
          {
            v12 = 1LL;
            v16 = v43;
            *(_QWORD *)(v11 + 24) &= 0xC000000000000000uLL;
LABEL_29:
            v20 = v17 & 0xFFFFFFFFFFLL;
            if ( (v16[6] & 0x21) == 0x20
              && *(int *)(v11 + 32) >= 0
              && (*(_QWORD *)(v11 + 40) & 0x20000000000000LL) == 0
              && (v23 = MiPageToNode(v20),
                  (unsigned int)MiUseSlabAllocator(
                                  *(_QWORD *)(a1 + 64),
                                  v41,
                                  *(_QWORD *)(v11 + 16),
                                  v23,
                                  (int *)(a1 + 96)))
              && (v12 = *(unsigned int *)(a1 + 96), (unsigned int)v12 <= 4)
              && ((unsigned int)MiGetPfnSlabType(v11) == 9 || !MiCheckSlabPage(v11, v12, 4)) )
            {
              *(_DWORD *)(a1 + 20) |= 4u;
            }
            else
            {
              *(_DWORD *)(a1 + 20) &= ~4u;
            }
            MiAddLockedPageCharge(v11, 1, v14, v12);
            *(_BYTE *)(a1 + 136) = 0;
            if ( (*(_DWORD *)(a1 + 20) & 0x10) != 0 )
            {
              v26 = *(_QWORD *)(v11 + 16);
              v27 = (v26 & 0x400) != 0 ? v26 >> 2 : v26 >> 16;
              if ( (v27 & 1) != 0 )
              {
                *(_BYTE *)(a1 + 136) = 1;
              }
            }
            _InterlockedAnd64((volatile signed __int64 *)(v11 + 24), 0x7FFFFFFFFFFFFFFFuLL);
            MiUnlockProtoPoolPage(v4, v6);
            v4 = 0LL;
            if ( *(_BYTE *)(a1 + 136) )
            {
              v34 = v43[6];
              if ( (v34 & 1) == 0
                && (*(_BYTE *)(a1 + 20) & 8) == 0
                && MiWalkEntireImagePageNeedsProcessing(v40, *(_DWORD *)(a1 + 120), v34) )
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
              v9 = v44;
              *(_DWORD *)&stru_140E2D510.WaitBlockFill10[8] = (v7 != -1073741670) + 113;
              goto LABEL_42;
            }
            v3 = v43;
LABEL_7:
            ++*(_DWORD *)(a1 + 120);
            v8 += 8LL;
            *(_QWORD *)(a1 + 112) += 4096LL;
            v9 = v44;
          }
        }
      }
      else
      {
        if ( (*(_DWORD *)(a1 + 20) & 1) == 0 )
        {
          goto LABEL_7;
        }
        if ( (*(_QWORD *)v8 & 0x400LL) != 0 )
        {
          goto LABEL_7;
        }
        if ( (*(_QWORD *)v8 & 8LL) == 0 )
        {
          goto LABEL_7;
        }
        MiUnlockProtoPoolPage(v4, v6);
        v4 = 0LL;
        if ( (v3[6] & 0x40) != 0 && !(unsigned int)MiPageHasRelocations(*(_QWORD *)(v40 + 32), *(_DWORD *)(a1 + 120), 1) )
        {
          goto LABEL_7;
        }
        EffectivePagePriorityThread = MiGetEffectivePagePriorityThread(
                                        (__int64)CurrentThread,
                                        (unsigned int)(*(_DWORD *)(a1 + 120) << 12));
        if ( EffectivePagePriorityThread > 5 )
        {
          EffectivePagePriorityThread = 5;
        }
        if ( v8 == v45 )
        {
          v37 = 4096LL;
        }
        else
        {
          v45 = v8;
          v37 = (__int64)(v39 - v8) >> 3 << 12;
        }
        v9 = v44;
        if ( (int)MiPrefetchControlArea(
                    (__int64)v44,
                    v35,
                    v37,
                    EffectivePagePriorityThread,
                    2,
                    *(_DWORD *)(a1 + 16),
                    v38) < 0 )
        {
          KeDelayExecutionThread(0, 0, (PLARGE_INTEGER)&MiShortTime);
        }
      }
    }
    else if ( (*(_DWORD *)(a1 + 20) & 1) != 0 )
    {
      MmAccessFault(2, v8);
      v6 = v42;
    }
    else
    {
      v6 = v42;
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
LABEL_42:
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
    v43 = 0LL;
    v29 = (struct _KTHREAD *)(v28 + 40);
    v31 = KeAbPreAcquire(v29, 0LL);
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&v29->Header.Lock, 17LL, 0LL) )
    {
      ExfAcquirePushLockSharedEx(v29, 0LL, v31, v29);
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
        *(_BYTE *)(v31 + 10) = 1;
      }
    }
    MiDereferenceSubsectionProtos((__int64)v41, *(_DWORD *)(a1 + 16), (__int64 *)&v43);
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&v29->Header.Lock, 0LL, 17LL) != 17 )
    {
      ExfReleasePushLockShared(v29);
    }
    KeAbPostRelease((ULONG_PTR)v29);
    v32 = CurrentThread->SpecialApcDisable++ == -1;
    if ( v32 && ($75CFF6FCE1ED24E07DB953F9BF118585 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
    {
      KiCheckForKernelApcDelivery();
    }
    MiFreeSubsectionProtos(&v43);
  }
  return (unsigned int)v7;
}
