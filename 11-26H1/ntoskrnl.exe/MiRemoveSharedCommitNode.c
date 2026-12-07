/*
 * XREFs of MiRemoveSharedCommitNode
 * Callers:
 *     MiCloneAncillaryVadInfo
 *     MiDataVadErrorCleanup
 *     MiDeleteNewlyCreatedPartialVads
 *     MiDeletePartialCloneVads
 *     MiDeleteVad
 *     MiInsertSharedCommitNode
 *     MiMapViewOfImageSection
 *     MiRemoveSharedCommitNode
 *     MiSectionClose
 *     MmLinkJobProcess
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockExclusiveEx
 *     ExFreePoolWithTag
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KiCheckForKernelApcDelivery
 *     MiGetCommittedPages
 *     MiIncludeSharedCommit
 *     MiRemoveSharedCommitNode
 *     RtlAvlRemoveNode
 */

void __fastcall MiRemoveSharedCommitNode(__int64 a1, unsigned __int64 a2, char a3)
{
  unsigned __int64 v6; // rax
  unsigned __int64 v7; // rbp
  bool v8; // zf
  _QWORD *v9; // rbx
  struct _KTHREAD *v10; // rbp
  struct _KTHREAD *CurrentThread; // rcx
  __int64 v12; // rdx
  unsigned __int64 *v13; // rsi
  AutoBoost *v14; // rax
  void *v15; // rdx
  AutoBoost *v16; // rbx
  unsigned __int64 *v17; // rsi
  AutoBoost *v18; // rax
  void *v19; // rdx
  AutoBoost *v20; // rbx
  unsigned __int64 v21; // rax
  __int64 v22; // rcx
  _QWORD *v23; // rax
  unsigned __int64 v24; // [rsp+20h] [rbp-48h]
  struct _KTHREAD *v25; // [rsp+78h] [rbp+10h]
  __int64 v26; // [rsp+88h] [rbp+20h]

  if ( (a2 & 1) != 0 )
  {
    v7 = a2 & 0xFFFFFFFFFFFFFFFEuLL;
    v6 = 0LL;
  }
  else
  {
    if ( !(unsigned int)MiIncludeSharedCommit(a1)
      || (*(_DWORD *)(a1 + 56) & 0x20) != 0
      || (*(_DWORD *)(a2 + 1532) & 0x10) != 0 )
    {
      return;
    }
    v6 = a2;
    v7 = 0LL;
  }
  CurrentThread = KeGetCurrentThread();
  v12 = *(_QWORD *)a1;
  v24 = v6;
  v25 = CurrentThread;
  v26 = *(_QWORD *)a1;
  if ( (a3 & 1) == 0 )
  {
    --CurrentThread->SpecialApcDisable;
    v13 = (unsigned __int64 *)(v6 + 1712);
    v14 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)(v6 + 1712), 0LL);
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
    CurrentThread = v25;
    v12 = v26;
  }
  if ( (a3 & 2) == 0 )
  {
    --CurrentThread->SpecialApcDisable;
    v17 = (unsigned __int64 *)(v12 + 40);
    v18 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)(v12 + 40), 0LL);
    v20 = v18;
    if ( _interlockedbittestandset64((volatile signed __int32 *)v17, 0LL) )
    {
      ExfAcquirePushLockExclusiveEx(v17, v18, (struct _KTHREAD *)v17);
    }
    if ( v20 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        AutoBoost::KiAbpPostAcquire(v20, v19);
      }
      else
      {
        *((_BYTE *)v20 + 10) = 1;
      }
    }
  }
  v9 = *(_QWORD **)(v26 + 72);
  while ( v9 )
  {
    if ( a2 > v9[3] )
    {
      v9 = (_QWORD *)v9[1];
    }
    else
    {
      if ( a2 >= v9[3] )
      {
        break;
      }
      v9 = (_QWORD *)*v9;
    }
  }
  v8 = v9[4]-- == 1LL;
  if ( v8 )
  {
    RtlAvlRemoveNode((__int64 *)(v26 + 72), (__int64)v9);
    v21 = -MiGetCommittedPages((_QWORD *)a1);
    if ( v24 )
    {
      _InterlockedAdd64((volatile signed __int64 *)(v24 + 1704), v21);
      v22 = v9[5];
      if ( *(_QWORD **)(v22 + 8) != v9 + 5 || (v23 = (_QWORD *)v9[6], (_QWORD *)*v23 != v9 + 5) )
      {
        __fastfail(3u);
      }
      *v23 = v22;
      *(_QWORD *)(v22 + 8) = v23;
      if ( (a3 & 4) == 0 && (*(_DWORD *)(v24 + 1532) & 8) != 0 )
      {
        MiRemoveSharedCommitNode(a1, *(_QWORD *)(v24 + 672) | 1LL, 3LL);
      }
    }
    else
    {
      _InterlockedAdd64((volatile signed __int64 *)(v7 + 1568), v21);
    }
  }
  else
  {
    v9 = 0LL;
  }
  if ( (a3 & 2) != 0 )
  {
    v10 = v25;
  }
  else
  {
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(v26 + 40), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)(v26 + 40));
    }
    KeAbPostRelease(v26 + 40);
    v10 = v25;
    v8 = v25->SpecialApcDisable++ == -1;
    if ( v8 && ($75CFF6FCE1ED24E07DB953F9BF118585 *)v25->ApcState.ApcListHead[0].Flink != &v25->152 )
    {
      KiCheckForKernelApcDelivery();
    }
  }
  if ( (a3 & 1) == 0 )
  {
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(v24 + 1712), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)(v24 + 1712));
    }
    KeAbPostRelease(v24 + 1712);
    v8 = v10->SpecialApcDisable++ == -1;
    if ( v8 && ($75CFF6FCE1ED24E07DB953F9BF118585 *)v10->ApcState.ApcListHead[0].Flink != &v10->152 )
    {
      KiCheckForKernelApcDelivery();
    }
  }
  if ( v9 )
  {
    ExFreePoolWithTag(v9, 0);
  }
}
