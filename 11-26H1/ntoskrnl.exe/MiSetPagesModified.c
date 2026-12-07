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
  __int64 v6; // rsi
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
  unsigned __int64 v33; // rdx
  unsigned __int64 *v34; // rbx
  AutoBoost *v35; // rax
  void *v36; // rdx
  AutoBoost *v37; // rsi
  bool v38; // zf
  unsigned __int64 v39; // [rsp+40h] [rbp-F8h] BYREF
  unsigned __int64 v40; // [rsp+48h] [rbp-F0h]
  unsigned __int64 v41; // [rsp+50h] [rbp-E8h] BYREF
  unsigned __int64 v42; // [rsp+58h] [rbp-E0h]
  _QWORD *v43; // [rsp+68h] [rbp-D0h]
  __int64 v44; // [rsp+70h] [rbp-C8h]
  __int64 v45; // [rsp+78h] [rbp-C0h]
  __int64 v46; // [rsp+80h] [rbp-B8h]
  struct _KTHREAD *v47; // [rsp+88h] [rbp-B0h]
  __int64 v48; // [rsp+90h] [rbp-A8h]
  __int64 v49; // [rsp+98h] [rbp-A0h]
  unsigned __int64 v50; // [rsp+A0h] [rbp-98h]
  unsigned __int64 v51; // [rsp+A8h] [rbp-90h]
  _QWORD *v52; // [rsp+B0h] [rbp-88h]
  __int64 v53; // [rsp+B8h] [rbp-80h]
  volatile signed __int64 *v54; // [rsp+C0h] [rbp-78h] BYREF
  unsigned __int64 v55; // [rsp+D0h] [rbp-68h]
  _OWORD v56[6]; // [rsp+D8h] [rbp-60h] BYREF
  char v57; // [rsp+150h] [rbp+18h]

  v56[0] = 0LL;
  v6 = *((_QWORD *)qword_140E2EF88 + (*(_DWORD *)(a1 + 60) & 0x3FF));
  v45 = v6;
  v48 = v6;
  v46 = *(_QWORD *)a1;
  v49 = v46;
  v7 = *(unsigned int *)(v46 + 8);
  v51 = v7;
  v50 = v7;
  if ( !(unsigned int)MiChargeCommit(v6, (unsigned int)v7, 0LL, a4) )
  {
    return 3221225773LL;
  }
  v43 = *(_QWORD **)(a1 + 136);
  CurrentThread = KeGetCurrentThread();
  v47 = CurrentThread;
  EffectivePagePriorityThread = MiGetEffectivePagePriorityThread((__int64)CurrentThread);
  if ( EffectivePagePriorityThread > 5 )
  {
    EffectivePagePriorityThread = 5;
  }
  MiPrefetchControlArea(a1, *(signed __int64 *)&RtlpInterceptorRoutines, 0LL, EffectivePagePriorityThread, 0, a2, 0LL);
  v11 = MiMapImageInSystemSpace(a1, 1, (__int64)v56);
  if ( v11 >= 0 )
  {
    v12 = v43;
    v52 = v43;
    v13 = (unsigned __int64)&v43[v7];
    v55 = v13;
    v14 = *(_QWORD *)&v56[0];
    v44 = *(_QWORD *)&v56[0];
    v15 = (((*(_QWORD *)&v56[0] & 0xFFFFFFFFFFFFuLL) >> 9) & 0x7FFFFFFFFFFFF8LL) - 0x98000000000LL;
    v16 = 0LL;
    v40 = 0LL;
    v41 = 0LL;
    while ( 1 )
    {
      v53 = v14;
      v42 = v15;
      if ( (unsigned __int64)v12 >= v13 )
      {
        break;
      }
      if ( *v12 )
      {
        while ( 1 )
        {
          v17 = MiLockWorkingSetShared((__int64)&unk_140E37300);
          v57 = v17;
          v18 = MiLockLowestValidPageTableEx((__int64)&unk_140E37300, v15, (unsigned __int64 *)&v54, 0);
          v54 = v18;
          if ( v18 == (volatile signed __int64 *)(((v15 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL)
            && (*(_QWORD *)v15 & 1) != 0 )
          {
            break;
          }
          MiUnlockPageTableInternal((__int64)&unk_140E37300, (unsigned __int64)v18);
          LOBYTE(v31) = v17;
          MiUnlockWorkingSetShared(&unk_140E37300, v31);
        }
        v19 = 48 * ((*(_QWORD *)v15 >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL;
        if ( *(__int64 *)(v19 + 40) < 0 )
        {
          v20 = 0LL;
          LODWORD(v41) = 0;
          while ( _interlockedbittestandset64((volatile signed __int32 *)(v19 + 24), 0x3FuLL) )
          {
            do
            {
              KeYieldProcessorEx((unsigned int *)&v41);
            }
            while ( *(__int64 *)(v19 + 24) < 0 );
          }
          v21 = 1024;
          if ( (*(_DWORD *)(v19 + 16) & 0x400LL) == 0 && (*(_BYTE *)(v19 + 34) & 8) == 0 )
          {
            v39 = *(_QWORD *)(v19 + 16);
            if ( (v39 & 8) != 0 )
            {
              *(_QWORD *)(v19 + 16) &= ~8uLL;
              v22 = v39;
              if ( (unsigned __int64)&v39 >= 0xFFFFF6FB7DBED000uLL && (unsigned __int64)&v39 <= 0xFFFFF6FB7DBED7F8uLL )
              {
                if ( (v39 & 1) != 0 && ((v39 & 0x20) == 0 || (v39 & 0x42) == 0) )
                {
                  v23 = MiPteHasShadow();
                  if ( v23 )
                  {
                    KernelWaitTime = v23[2].KernelWaitTime;
                    if ( KernelWaitTime )
                    {
                      v26 = *(_QWORD *)(KernelWaitTime + 8 * (((unsigned __int64)&v39 >> 3) & 0x1FF));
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
              v39 = v22 & 0xFFFFFFFFFFFFFFFBuLL;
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
          v15 = v42;
          v16 = v40;
        }
        v40 = ++v16;
        v41 = v16;
        MiUnlockPageTableInternal((__int64)&unk_140E37300, (unsigned __int64)v54);
        LOBYTE(v30) = v57;
        MiUnlockWorkingSetShared(&unk_140E37300, v30);
        v7 = v51;
        v12 = v43;
        v14 = v44;
        v13 = v55;
      }
      v43 = ++v12;
      v52 = v12;
      v15 += 8LL;
      v14 += 4096LL;
      v44 = v14;
    }
    MiUnmapImageInSystemSpace((ULONG_PTR *)v56);
    CommittedPages = MiGetCommittedPages((_QWORD *)a1);
    v33 = v7 - v16 + CommittedPages;
    if ( v33 )
    {
      MiReturnCommit(v45, v33, 0);
    }
    v40 = v16 - CommittedPages;
    if ( v16 != CommittedPages )
    {
      --CurrentThread->SpecialApcDisable;
      v34 = (unsigned __int64 *)(v46 + 40);
      v35 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)(v46 + 40), 0LL);
      v37 = v35;
      if ( _interlockedbittestandset64((volatile signed __int32 *)v34, 0LL) )
      {
        ExfAcquirePushLockExclusiveEx(v34, v35, (struct _KTHREAD *)v34);
      }
      if ( v37 )
      {
        if ( (KiAbpGlobalState & 1) != 0 )
        {
          AutoBoost::KiAbpPostAcquire(v37, v36);
        }
        else
        {
          *((_BYTE *)v37 + 10) = 1;
        }
      }
      MiUpdateControlAreaCommitCount(a1, v40);
      if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v34, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock((volatile signed __int64 *)v34);
      }
      KeAbPostRelease((ULONG_PTR)v34);
      v38 = CurrentThread->SpecialApcDisable++ == -1;
      if ( v38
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
    MiReturnCommit(v6, v7, 0);
    return (unsigned int)v11;
  }
}
