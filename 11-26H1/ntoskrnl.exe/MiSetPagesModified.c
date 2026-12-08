/*
 * XREFs of MiSetPagesModified
 * Callers:
 *     MiReleaseImageSection
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeYieldProcessorEx
 *     KiCheckForKernelApcDelivery
 *     MiCanPfnOriginalPteBeLost
 *     MiChargeCommit
 *     MiDeleteFileExtents
 *     MiGetCommittedPages
 *     MiGetEffectivePagePriorityThread
 *     MiGetSubsectionFromPte
 *     MiLockLowestValidPageTableEx
 *     MiLockWorkingSetShared
 *     MiMapImageInSystemSpace
 *     MiPrefetchControlArea
 *     MiPteHasShadow
 *     MiReferenceControlAreaFileWithTag
 *     MiReleasePageFileInfo
 *     MiReturnCommit
 *     MiSetSubsectionModified
 *     MiUnlockPageTableInternal
 *     MiUnlockWorkingSetShared
 *     MiUnmapImageInSystemSpace
 *     MiUpdateControlAreaCommitCount
 *     ObFastDereferenceObjectDeferDelete
 */

__int64 __fastcall MiSetPagesModified(__int64 a1, unsigned int a2, __int64 a3, __int64 a4)
{
  ULONG_PTR *v6; // rsi
  unsigned __int64 v7; // rdi
  struct _KTHREAD *CurrentThread; // r13
  unsigned int EffectivePagePriorityThread; // eax
  int v11; // ebx
  _QWORD *v12; // rcx
  unsigned __int64 v13; // r8
  __int64 v14; // rdx
  unsigned __int64 v15; // rbx
  unsigned __int64 v16; // rsi
  char v17; // di
  volatile signed __int64 *v18; // rax
  __int64 v19; // rdi
  unsigned __int64 v20; // rbx
  int v21; // r8d
  __int64 v22; // rdx
  _KPROCESS *v23; // rax
  __int64 v24; // r8
  unsigned __int64 KernelWaitTime; // rcx
  __int64 v26; // rcx
  int v27; // esi
  _DWORD *SubsectionFromPte; // rax
  __int64 v29; // rax
  __int64 v30; // rdx
  __int64 v31; // rdx
  __int64 CommittedPages; // rbx
  struct _KLOCK_ENTRIES *v33; // r9
  unsigned __int64 v34; // rdx
  unsigned __int64 *v35; // rbx
  AutoBoost *v36; // rax
  void *v37; // rdx
  AutoBoost *v38; // rsi
  bool v39; // zf
  unsigned __int64 v40; // [rsp+40h] [rbp-F8h] BYREF
  unsigned __int64 v41; // [rsp+48h] [rbp-F0h]
  unsigned __int64 v42; // [rsp+50h] [rbp-E8h] BYREF
  unsigned __int64 v43; // [rsp+58h] [rbp-E0h]
  _QWORD *v44; // [rsp+68h] [rbp-D0h]
  __int64 v45; // [rsp+70h] [rbp-C8h]
  ULONG_PTR *v46; // [rsp+78h] [rbp-C0h]
  __int64 v47; // [rsp+80h] [rbp-B8h]
  struct _KTHREAD *v48; // [rsp+88h] [rbp-B0h]
  ULONG_PTR *v49; // [rsp+90h] [rbp-A8h]
  __int64 v50; // [rsp+98h] [rbp-A0h]
  unsigned __int64 v51; // [rsp+A0h] [rbp-98h]
  unsigned __int64 v52; // [rsp+A8h] [rbp-90h]
  _QWORD *v53; // [rsp+B0h] [rbp-88h]
  __int64 v54; // [rsp+B8h] [rbp-80h]
  volatile signed __int64 *v55; // [rsp+C0h] [rbp-78h] BYREF
  unsigned __int64 v56; // [rsp+D0h] [rbp-68h]
  _OWORD v57[6]; // [rsp+D8h] [rbp-60h] BYREF
  char v58; // [rsp+150h] [rbp+18h]

  v57[0] = 0LL;
  v6 = (ULONG_PTR *)*((_QWORD *)qword_140E2EF88 + (*(_DWORD *)(a1 + 60) & 0x3FF));
  v46 = v6;
  v49 = v6;
  v47 = *(_QWORD *)a1;
  v50 = v47;
  v7 = *(unsigned int *)(v47 + 8);
  v52 = v7;
  v51 = v7;
  if ( !(unsigned int)MiChargeCommit(v6, (unsigned int)v7, 0) )
  {
    return 3221225773LL;
  }
  v44 = *(_QWORD **)(a1 + 136);
  CurrentThread = KeGetCurrentThread();
  v48 = CurrentThread;
  EffectivePagePriorityThread = MiGetEffectivePagePriorityThread((__int64)CurrentThread);
  if ( EffectivePagePriorityThread > 5 )
  {
    EffectivePagePriorityThread = 5;
  }
  MiPrefetchControlArea(a1, *(signed __int64 *)&RtlpInterceptorRoutines, 0LL, EffectivePagePriorityThread, 0, a2, 0LL);
  v11 = MiMapImageInSystemSpace(a1, 1, (__int64)v57);
  if ( v11 >= 0 )
  {
    v12 = v44;
    v53 = v44;
    v13 = (unsigned __int64)&v44[v7];
    v56 = v13;
    v14 = *(_QWORD *)&v57[0];
    v45 = *(_QWORD *)&v57[0];
    v15 = (((*(_QWORD *)&v57[0] & 0xFFFFFFFFFFFFuLL) >> 9) & 0x7FFFFFFFFFFFF8LL) - 0x98000000000LL;
    v16 = 0LL;
    v41 = 0LL;
    v42 = 0LL;
    while ( 1 )
    {
      v54 = v14;
      v43 = v15;
      if ( (unsigned __int64)v12 >= v13 )
      {
        break;
      }
      if ( *v12 )
      {
        while ( 1 )
        {
          v17 = MiLockWorkingSetShared((_KPROCESS *)&unk_140E37300);
          v58 = v17;
          v18 = MiLockLowestValidPageTableEx((__int64)&unk_140E37300, v15, (unsigned __int64 *)&v55, 0);
          v55 = v18;
          if ( v18 == (volatile signed __int64 *)(((v15 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL)
            && (*(_QWORD *)v15 & 1) != 0 )
          {
            break;
          }
          MiUnlockPageTableInternal((__int64)&unk_140E37300, (unsigned __int64)v18);
          LOBYTE(v31) = v17;
          MiUnlockWorkingSetShared((__int64)&unk_140E37300, v31);
        }
        v19 = 48 * ((*(_QWORD *)v15 >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL;
        if ( *(__int64 *)(v19 + 40) < 0 )
        {
          v20 = 0LL;
          LODWORD(v42) = 0;
          while ( _interlockedbittestandset64((volatile signed __int32 *)(v19 + 24), 0x3FuLL) )
          {
            do
            {
              KeYieldProcessorEx((_KSCHEDULING_GROUP_POLICY *)&v42);
            }
            while ( *(__int64 *)(v19 + 24) < 0 );
          }
          v21 = 1024;
          if ( (*(_DWORD *)(v19 + 16) & 0x400LL) == 0 && (*(_BYTE *)(v19 + 34) & 8) == 0 )
          {
            v40 = *(_QWORD *)(v19 + 16);
            if ( (v40 & 8) != 0 )
            {
              *(_QWORD *)(v19 + 16) &= ~8uLL;
              v22 = v40;
              if ( (unsigned __int64)&v40 >= 0xFFFFF6FB7DBED000uLL && (unsigned __int64)&v40 <= 0xFFFFF6FB7DBED7F8uLL )
              {
                if ( (v40 & 1) != 0 && ((v40 & 0x20) == 0 || (v40 & 0x42) == 0) )
                {
                  v23 = MiPteHasShadow();
                  if ( v23 )
                  {
                    KernelWaitTime = v23[2].KernelWaitTime;
                    if ( KernelWaitTime )
                    {
                      v26 = *(_QWORD *)(KernelWaitTime + 8 * (((unsigned __int64)&v40 >> 3) & 0x1FF));
                      if ( (v26 & 0x20) != 0 )
                      {
                        v24 |= 0x20uLL;
                      }
                      v22 = v24 | 0x42;
                      if ( (v26 & 0x42) == 0 )
                      {
                        v22 = v24;
                      }
                    }
                  }
                }
                v21 = 1024;
              }
              v40 = v22 & 0xFFFFFFFFFFFFFFFBuLL;
              v20 = v22 & 0xFFFFFFFFFFFFFFFBuLL;
            }
          }
          v27 = *(_DWORD *)(v19 + 32);
          if ( *(__int64 *)(v19 + 40) < 0 && (*(_QWORD *)(v19 + 16) & 0x400000000000400LL) == 0x400 )
          {
            SubsectionFromPte = (_DWORD *)MiGetSubsectionFromPte(*(_QWORD *)(v19 + 16));
            if ( (*(_DWORD *)(*(_QWORD *)SubsectionFromPte + 56LL) & 0x820) == 0x20
              && (SubsectionFromPte[8] & 0x20000) == 0 )
            {
              KeBugCheckEx(0x1Au, 0x8840uLL, v19, 0LL, 1uLL);
            }
          }
          if ( *(__int64 *)(v19 + 40) < 0
            && (*(_DWORD *)(v19 + 16) & v21) != 0
            && (*(_QWORD *)(v19 + 24) & 0x4000000000000000LL) == 0 )
          {
            v29 = MiGetSubsectionFromPte(*(_QWORD *)(v19 + 16));
            if ( (*(_DWORD *)(*(_QWORD *)v29 + 56LL) & 0x20) == 0 && (*(_DWORD *)(v29 + 152) & 1) == 0 )
            {
              MiSetSubsectionModified((__int64 *)v29, 0);
            }
          }
          if ( (v27 & 0x80000) != 0
            && MiCanPfnOriginalPteBeLost(v19)
            && (v27 & 0x100000) == 0
            && (*(_QWORD *)(v19 + 16) & 8LL) != 0 )
          {
            *(_QWORD *)(v19 + 16) &= ~8uLL;
          }
          *(_DWORD *)(v19 + 32) = v27 | 0x100000;
          _InterlockedAnd64((volatile signed __int64 *)(v19 + 24), 0x7FFFFFFFFFFFFFFFuLL);
          if ( v20 )
          {
            MiReleasePageFileInfo(*((_QWORD *)qword_140E2EF88 + ((*(_QWORD *)(v19 + 40) >> 43) & 0x3FFLL)), v20, 1);
          }
          v15 = v43;
          v16 = v41;
        }
        v41 = ++v16;
        v42 = v16;
        MiUnlockPageTableInternal((__int64)&unk_140E37300, (unsigned __int64)v55);
        LOBYTE(v30) = v58;
        MiUnlockWorkingSetShared((__int64)&unk_140E37300, v30);
        v7 = v52;
        v12 = v44;
        v14 = v45;
        v13 = v56;
      }
      v44 = ++v12;
      v53 = v12;
      v15 += 8LL;
      v14 += 4096LL;
      v45 = v14;
    }
    MiUnmapImageInSystemSpace((ULONG_PTR *)v57);
    CommittedPages = MiGetCommittedPages((_QWORD *)a1);
    v34 = v7 - v16 + CommittedPages;
    if ( v34 )
    {
      MiReturnCommit((__int64)v46, v34, 0);
    }
    v41 = v16 - CommittedPages;
    if ( v16 != CommittedPages )
    {
      --CurrentThread->SpecialApcDisable;
      v35 = (unsigned __int64 *)(v47 + 40);
      v36 = (AutoBoost *)KeAbPreAcquire(v47 + 40, 0LL, 0LL, v33);
      v38 = v36;
      if ( _interlockedbittestandset64((volatile signed __int32 *)v35, 0LL) )
      {
        ExfAcquirePushLockExclusiveEx(v35, v36, (struct _KTHREAD *)v35);
      }
      if ( v38 )
      {
        if ( (KiAbpGlobalState & 1) != 0 )
        {
          AutoBoost::KiAbpPostAcquire(v38, v37);
        }
        else
        {
          *((_BYTE *)v38 + 10) = 1;
        }
      }
      MiUpdateControlAreaCommitCount(a1, v41);
      if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v35, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock((volatile signed __int64 *)v35);
      }
      KeAbPostRelease((ULONG_PTR)v35);
      v39 = CurrentThread->SpecialApcDisable++ == -1;
      if ( v39
        && ($75CFF6FCE1ED24E07DB953F9BF118585 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
      {
        KiCheckForKernelApcDelivery();
      }
    }
    MiDeleteFileExtents(a1);
    return 0LL;
  }
  else
  {
    MiReturnCommit((__int64)v6, v7, 0);
    return (unsigned int)v11;
  }
}
