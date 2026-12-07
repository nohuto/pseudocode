/*
 * XREFs of MiCreatePrototypePtes
 * Callers:
 *     MiAddViewsForSection
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExAcquireSpinLockExclusive
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KiCheckForKernelApcDelivery
 *     MiAllocateFileExtents
 *     MiAllocateProtoPool
 *     MiControlAreaRequiresCharge
 *     MiDecrementSubsectionViewCount
 *     MiFreeProtoPool
 *     MiGetCommittedPages
 *     MiGetSubsectionCharges
 *     MiIncrementSubsectionViewCount
 *     MiInitializePrototypePtes
 *     MiInsertUnusedSubsectionInternal
 *     MiReturnCrossPartitionSectionCharges
 *     MiUpdateSystemProtoPtesTree
 */

__int64 __fastcall MiCreatePrototypePtes(ULONG_PTR BugCheckParameter2, __int16 a2, unsigned int a3, unsigned int a4)
{
  __int64 v5; // rsi
  __int64 v6; // rcx
  unsigned __int64 CommittedPages; // r15
  void *v10; // r14
  __int64 v11; // r12
  __int16 v12; // r13
  unsigned __int64 v13; // r10
  int v14; // eax
  struct _KTHREAD *v15; // rdi
  $75CFF6FCE1ED24E07DB953F9BF118585 *v16; // rbp
  KIRQL v17; // al
  int v18; // r8d
  KIRQL v19; // di
  int v20; // eax
  char v21; // r12
  LONG *v22; // rcx
  int FileExtents; // edi
  struct _KTHREAD *v24; // r13
  int v25; // eax
  __int64 v26; // rcx
  LONG *v28; // rcx
  LONG *v29; // rcx
  struct _KTHREAD *v30; // r12
  AutoBoost *v31; // rax
  void *v32; // rdx
  AutoBoost *v33; // rdi
  LONG *v34; // rcx
  __int64 v35; // rbx
  bool v36; // zf
  LONG *v37; // rcx
  __int64 v38; // rdi
  LONG *v39; // rcx
  KIRQL v40; // r13
  unsigned __int64 v41; // r12
  __int64 v42; // [rsp+30h] [rbp-68h]
  struct _KTHREAD *CurrentThread; // [rsp+38h] [rbp-60h]
  _QWORD *ProtoPool; // [rsp+40h] [rbp-58h]
  __int64 v45; // [rsp+48h] [rbp-50h]
  unsigned int v46; // [rsp+A0h] [rbp+8h]
  int v47; // [rsp+A8h] [rbp+10h]
  int v49; // [rsp+B8h] [rbp+20h]

  v5 = *(_QWORD *)BugCheckParameter2;
  v6 = 274LL;
  CurrentThread = KeGetCurrentThread();
  CommittedPages = a3;
  if ( (a2 & 0x100) != 0 && (*(_DWORD *)(v5 + 56) & 0x30000000) != 0 )
  {
    if ( (*(_DWORD *)(v5 + 56) & 0x30000000) == 0x20000000 )
    {
      return 3221225485LL;
    }
    v6 = 64LL;
  }
  v45 = 8LL * a4;
  ProtoPool = (_QWORD *)MiAllocateProtoPool(v6, v45, 1951624525LL);
  v10 = ProtoPool;
  if ( !ProtoPool )
  {
    return 3221225626LL;
  }
  v11 = *(_QWORD *)(v5 + 64);
  v42 = v11;
  v12 = a2 | 2;
  if ( (*(_DWORD *)(v5 + 56) & 0x30000000) != 0x10000000 )
  {
    v12 = a2;
  }
  MiInitializePrototypePtes(ProtoPool, a4, BugCheckParameter2, (*(_DWORD *)(v5 + 56) & 0x30000000) != 0x10000000);
  if ( !v11 )
  {
    CommittedPages = MiGetCommittedPages((_QWORD *)v5);
  }
  LOWORD(v13) = -1;
  if ( (v12 & 2) != 0 )
  {
    v14 = 1;
    v49 = 1;
  }
  else
  {
    v14 = MiControlAreaRequiresCharge(v5, (v12 & 0x40) != 0 ? 2 : 0);
    v49 = v14;
    if ( !v14 )
    {
      v24 = CurrentThread;
      v25 = 0;
      CommittedPages = 0LL;
      FileExtents = -1073740277;
      v16 = &CurrentThread->152;
      goto LABEL_27;
    }
  }
  v15 = CurrentThread;
  v16 = &CurrentThread->152;
  if ( v14 == 2 )
  {
    v47 = 0;
    goto LABEL_55;
  }
  CommittedPages = 0LL;
  v47 = 0;
  while ( 1 )
  {
    do
    {
      if ( !v11 )
      {
        v15->SpecialApcDisable += v13;
        v47 = 1;
        v30 = (struct _KTHREAD *)(*(_QWORD *)v5 + 40LL);
        v31 = (AutoBoost *)KeAbPreAcquire(v30, 0LL);
        v33 = v31;
        if ( _interlockedbittestandset64(&v30->Header.Lock, 0LL) )
        {
          ExfAcquirePushLockExclusiveEx((unsigned __int64 *)v30, v31, v30);
        }
        if ( v33 )
        {
          if ( (KiAbpGlobalState & 1) != 0 )
          {
            AutoBoost::KiAbpPostAcquire(v33, v32);
          }
          else
          {
            *((_BYTE *)v33 + 10) = 1;
          }
        }
        v11 = v42;
      }
      v17 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(v5 + 72));
      v18 = v49;
      v19 = v17;
      if ( v49 != 2 )
      {
LABEL_13:
        v20 = 532;
        if ( v18 != 2 )
        {
          v20 = 528;
        }
        if ( *(_QWORD *)(BugCheckParameter2 + 8) )
        {
          v37 = (LONG *)(v5 + 72);
          if ( v19 == 17 )
          {
            ExReleaseSpinLockExclusiveFromDpcLevel(v37);
          }
          else
          {
            ExReleaseSpinLockExclusive(v37, v19);
          }
          FileExtents = -1073741302;
        }
        else
        {
          v21 = v20 | v12 & 0x40;
          if ( (unsigned int)MiIncrementSubsectionViewCount((__int64 *)BugCheckParameter2, v20 | v12 & 0x40u) == 3 )
          {
            CommittedPages = 0LL;
          }
          if ( (*(_DWORD *)(v5 + 56) & 0x30000000) == 0 )
          {
            *(_QWORD *)(BugCheckParameter2 + 8) = ProtoPool;
            MiUpdateSystemProtoPtesTree((_QWORD *)(BugCheckParameter2 + (v42 != 0 ? 120LL : 56LL)), 3);
LABEL_20:
            if ( v42 )
            {
              *(_DWORD *)(BugCheckParameter2 + 32) |= 1u;
            }
            v22 = (LONG *)(v5 + 72);
            if ( v19 == 17 )
            {
              ExReleaseSpinLockExclusiveFromDpcLevel(v22);
            }
            else
            {
              ExReleaseSpinLockExclusive(v22, v19);
            }
            v10 = 0LL;
            FileExtents = 0;
            goto LABEL_25;
          }
          v28 = (LONG *)(v5 + 72);
          if ( v19 == 17 )
          {
            ExReleaseSpinLockExclusiveFromDpcLevel(v28);
          }
          else
          {
            ExReleaseSpinLockExclusive(v28, v19);
          }
          FileExtents = MiAllocateFileExtents(
                          BugCheckParameter2,
                          0,
                          (ULONG_PTR)ProtoPool,
                          a3,
                          (v12 & 0x100) != 0 ? 133 : 5,
                          0LL);
          v29 = (LONG *)(v5 + 72);
          if ( FileExtents >= 0 )
          {
            v19 = ExAcquireSpinLockExclusive(v29);
            goto LABEL_20;
          }
          v40 = ExAcquireSpinLockExclusive(v29);
          v41 = MiDecrementSubsectionViewCount(BugCheckParameter2, v21 & 0xEF);
          if ( v42
            && !*(_QWORD *)(BugCheckParameter2 + 80)
            && *(_QWORD *)(BugCheckParameter2 + 8)
            && (*(_DWORD *)(BugCheckParameter2 + 32) & 0x10000) == 0 )
          {
            v41 += MiInsertUnusedSubsectionInternal(BugCheckParameter2, 0LL);
          }
          v39 = (LONG *)(v5 + 72);
          if ( v40 == 17 )
          {
            ExReleaseSpinLockExclusiveFromDpcLevel(v39);
          }
          else
          {
            ExReleaseSpinLockExclusive(v39, v40);
          }
          if ( v41 )
          {
            MiReturnCrossPartitionSectionCharges(
              *((_QWORD *)qword_140E2EF88 + (*(_DWORD *)(v5 + 60) & 0x3FF)),
              v42 != 0,
              v41);
          }
        }
        v10 = ProtoPool;
LABEL_25:
        v13 = -1LL;
        goto LABEL_26;
      }
      if ( v11 )
      {
        if ( CommittedPages == *(_DWORD *)(BugCheckParameter2 + 44) - *(_DWORD *)(BugCheckParameter2 + 52) )
        {
          goto LABEL_13;
        }
        v46 = CommittedPages;
        CommittedPages = (unsigned int)(*(_DWORD *)(BugCheckParameter2 + 44) - *(_DWORD *)(BugCheckParameter2 + 52));
      }
      else
      {
        if ( CommittedPages == MiGetCommittedPages((_QWORD *)v5) )
        {
          goto LABEL_13;
        }
        v46 = CommittedPages;
        CommittedPages = MiGetCommittedPages((_QWORD *)v5);
      }
      v34 = (LONG *)(v5 + 72);
      if ( v19 == 17 )
      {
        ExReleaseSpinLockExclusiveFromDpcLevel(v34);
      }
      else
      {
        ExReleaseSpinLockExclusive(v34, v19);
      }
      if ( v11 )
      {
        v15 = CurrentThread;
      }
      else
      {
        v38 = *(_QWORD *)v5;
        if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(*(_QWORD *)v5 + 40LL), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
        {
          ExfTryToWakePushLock((volatile signed __int64 *)(v38 + 40));
        }
        KeAbPostRelease(v38 + 40);
        v15 = CurrentThread;
        v36 = CurrentThread->SpecialApcDisable++ == -1;
        if ( v36 && ($75CFF6FCE1ED24E07DB953F9BF118585 *)v16->ApcState.ApcListHead[0].Flink != v16 )
        {
          KiCheckForKernelApcDelivery();
        }
        v47 = 0;
      }
      if ( v46 )
      {
        MiReturnCrossPartitionSectionCharges(
          *((_QWORD *)qword_140E2EF88 + (*(_DWORD *)(v5 + 60) & 0x3FF)),
          v11 != 0,
          v46);
      }
      LOWORD(v13) = -1;
LABEL_55:
      ;
    }
    while ( !CommittedPages );
    FileExtents = MiGetSubsectionCharges(BugCheckParameter2, CommittedPages);
    v13 = -1LL;
    if ( FileExtents < 0 )
    {
      break;
    }
    v15 = CurrentThread;
  }
  v10 = ProtoPool;
  CommittedPages = 0LL;
LABEL_26:
  v24 = CurrentThread;
  v25 = v47;
LABEL_27:
  v26 = v42;
  if ( !v42 && v25 )
  {
    v35 = *(_QWORD *)v5;
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(*(_QWORD *)v5 + 40LL), v13) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)(v35 + 40));
    }
    KeAbPostRelease(v35 + 40);
    v36 = v24->SpecialApcDisable++ == -1;
    if ( v36 && ($75CFF6FCE1ED24E07DB953F9BF118585 *)v16->ApcState.ApcListHead[0].Flink != v16 )
    {
      KiCheckForKernelApcDelivery();
    }
    v26 = 0LL;
  }
  if ( CommittedPages )
  {
    MiReturnCrossPartitionSectionCharges(
      *((_QWORD *)qword_140E2EF88 + (*(_DWORD *)(v5 + 60) & 0x3FF)),
      v26 != 0,
      CommittedPages);
  }
  if ( v10 )
  {
    MiFreeProtoPool(v10, v45);
  }
  return (unsigned int)FileExtents;
}
