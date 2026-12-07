/*
 * XREFs of MiInsertSharedCommitNode
 * Callers:
 *     MiAllocateSplitVads
 *     MiCloneAncillaryVadInfo
 *     MiInitializeDataVad
 *     MiInitializeImageVad
 *     MiInsertSharedCommitNode
 *     MiSectionOpen
 *     MmLinkJobProcess
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExAllocatePoolMm
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KiCheckForKernelApcDelivery
 *     MiGetCommittedPages
 *     MiIncludeSharedCommit
 *     MiInsertSharedCommitNode
 *     MiRemoveSharedCommitNode
 *     MmGetCurrentProcessorColor
 *     RtlAvlInsertNodeEx
 */

__int64 __fastcall MiInsertSharedCommitNode(__int64 a1, unsigned __int64 a2, char a3)
{
  int inserted; // r12d
  unsigned __int64 v7; // r13
  __int64 v8; // rcx
  struct _KTHREAD *CurrentThread; // rbp
  AutoBoost *v10; // rax
  void *v11; // rdx
  AutoBoost *v12; // rdi
  unsigned __int64 *v13; // r14
  AutoBoost *v14; // rax
  void *v15; // rdx
  AutoBoost *v16; // rdi
  bool v17; // r14
  _QWORD *v18; // rdi
  bool v19; // zf
  _QWORD *v21; // rax
  int CurrentProcessorColor; // eax
  _QWORD *PoolMm; // rax
  unsigned __int64 CommittedPages; // rdx
  _QWORD *v25; // r9
  _QWORD *v26; // rcx
  __int64 v27; // [rsp+28h] [rbp-50h]
  __int64 *v28; // [rsp+30h] [rbp-48h]
  __int64 v29; // [rsp+38h] [rbp-40h]
  unsigned __int64 v30; // [rsp+40h] [rbp-38h]

  if ( !(unsigned int)MiIncludeSharedCommit(a1) || (*(_DWORD *)(a1 + 56) & 0x20) != 0 )
  {
    return 0LL;
  }
  if ( (a2 & 1) == 0 )
  {
    if ( (*(_DWORD *)(a2 + 1532) & 0x10) == 0 )
    {
      inserted = 0;
      v29 = 64LL;
      v30 = 0LL;
      v7 = a2;
      goto LABEL_6;
    }
    return 0LL;
  }
  v29 = 40LL;
  inserted = 0;
  v30 = a2 & 0xFFFFFFFFFFFFFFFEuLL;
  v7 = 0LL;
LABEL_6:
  v8 = *(_QWORD *)a1;
  CurrentThread = KeGetCurrentThread();
  v28 = (__int64 *)(*(_QWORD *)a1 + 72LL);
  v27 = *(_QWORD *)a1;
  if ( (a3 & 1) == 0 )
  {
    --CurrentThread->SpecialApcDisable;
    v10 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)(v7 + 1712), 0LL);
    v12 = v10;
    if ( _interlockedbittestandset64((volatile signed __int32 *)(v7 + 1712), 0LL) )
    {
      ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(v7 + 1712), v10, (struct _KTHREAD *)(v7 + 1712));
    }
    if ( v12 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        AutoBoost::KiAbpPostAcquire(v12, v11);
      }
      else
      {
        *((_BYTE *)v12 + 10) = 1;
      }
    }
    v8 = v27;
  }
  if ( (a3 & 2) == 0 )
  {
    --CurrentThread->SpecialApcDisable;
    v13 = (unsigned __int64 *)(v8 + 40);
    v14 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)(v8 + 40), 0LL);
    v16 = v14;
    if ( _interlockedbittestandset64((volatile signed __int32 *)v13, 0LL) )
    {
      ExfAcquirePushLockExclusiveEx(v13, v14, (struct _KTHREAD *)v13);
    }
    if ( v16 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        AutoBoost::KiAbpPostAcquire(v16, v15);
      }
      else
      {
        *((_BYTE *)v16 + 10) = 1;
      }
    }
  }
  v17 = 0;
  v18 = (_QWORD *)*v28;
  if ( !*v28 )
  {
    goto LABEL_41;
  }
  while ( 1 )
  {
    if ( a2 < v18[3] )
    {
      v21 = (_QWORD *)*v18;
      if ( !*v18 )
      {
        goto LABEL_41;
      }
      goto LABEL_39;
    }
    if ( a2 <= v18[3] )
    {
      ++v18[4];
      goto LABEL_23;
    }
    v21 = (_QWORD *)v18[1];
    if ( !v21 )
    {
      break;
    }
LABEL_39:
    v18 = v21;
  }
  v17 = 1;
LABEL_41:
  CurrentProcessorColor = MmGetCurrentProcessorColor(v8);
  PoolMm = ExAllocatePoolMm(256LL, v29, 1850960205LL, CurrentProcessorColor | 0x80000000);
  if ( PoolMm )
  {
    PoolMm[4] = 1LL;
    PoolMm[3] = a2;
    CommittedPages = MiGetCommittedPages((_QWORD *)a1);
    if ( v7 )
    {
      v25[7] = a1;
      v26 = *(_QWORD **)(v7 + 1728);
      if ( *v26 != v7 + 1720 )
      {
        __fastfail(3u);
      }
      v25[6] = v26;
      v25[5] = v7 + 1720;
      *v26 = v25 + 5;
      *(_QWORD *)(v7 + 1728) = v25 + 5;
      _InterlockedAdd64((volatile signed __int64 *)(v7 + 1704), CommittedPages);
      RtlAvlInsertNodeEx(v28, (unsigned __int64)v18, v17, v25);
      if ( (*(_DWORD *)(v7 + 1532) & 8) != 0 )
      {
        inserted = MiInsertSharedCommitNode(a1, *(_QWORD *)(v7 + 672) | 1LL, 3LL);
        if ( inserted < 0 )
        {
          MiRemoveSharedCommitNode(a1, v7, a3 | 7);
        }
      }
    }
    else
    {
      _InterlockedAdd64((volatile signed __int64 *)(v30 + 1568), CommittedPages);
      RtlAvlInsertNodeEx(v28, (unsigned __int64)v18, v17, v25);
    }
  }
  else
  {
    inserted = -1073741670;
  }
LABEL_23:
  if ( (a3 & 2) == 0 )
  {
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(v27 + 40), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)(v27 + 40));
    }
    KeAbPostRelease(v27 + 40);
    v19 = CurrentThread->SpecialApcDisable++ == -1;
    if ( v19 && ($75CFF6FCE1ED24E07DB953F9BF118585 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
    {
      KiCheckForKernelApcDelivery();
    }
  }
  if ( (a3 & 1) == 0 )
  {
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(v7 + 1712), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)(v7 + 1712));
    }
    KeAbPostRelease(v7 + 1712);
    v19 = CurrentThread->SpecialApcDisable++ == -1;
    if ( v19 && ($75CFF6FCE1ED24E07DB953F9BF118585 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
    {
      KiCheckForKernelApcDelivery();
    }
  }
  return (unsigned int)inserted;
}
