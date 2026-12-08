/*
 * XREFs of MmLinkJobProcess
 * Callers:
 *     PspEstablishJobHierarchy
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExAllocatePoolMm
 *     ExfAcquirePushLockExclusiveEx
 *     ExFreePoolWithTag
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KiCheckForKernelApcDelivery
 *     MiInsertSharedCommitNode
 *     MiRemoveSharedCommitNode
 *     MmGetCurrentProcessorColor
 *     PsLinkJobProcess
 */

void __fastcall MmLinkJobProcess(__int64 a1, unsigned __int64 a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  int inserted; // r12d
  struct _KTHREAD *CurrentThread; // r13
  unsigned __int64 *v7; // rsi
  AutoBoost *v8; // rax
  void *v9; // rdx
  AutoBoost *v10; // rdi
  _QWORD *v11; // rdi
  _QWORD *i; // r14
  int CurrentProcessorColor; // eax
  _QWORD *PoolMm; // rax
  __int64 **v15; // rdx
  _QWORD *j; // rax
  __int64 *v17; // rdi
  __int64 *v18; // rax
  __int64 *v19; // rax
  __int64 v20; // r14
  bool v21; // zf
  __int64 *v22; // rcx
  __int64 *v23; // rax
  unsigned __int64 k; // rdi
  __int64 *v25; // [rsp+20h] [rbp-10h] BYREF
  __int64 **v26; // [rsp+28h] [rbp-8h]
  __int64 v28; // [rsp+78h] [rbp+48h]

  inserted = 0;
  v26 = &v25;
  v25 = (__int64 *)&v25;
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->SpecialApcDisable;
  v7 = (unsigned __int64 *)(a2 + 1712);
  v8 = (AutoBoost *)KeAbPreAcquire(a2 + 1712, 0LL, 0LL, a4);
  v10 = v8;
  if ( _interlockedbittestandset64((volatile signed __int32 *)v7, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(v7, v8, (struct _KTHREAD *)v7);
  }
  if ( v10 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v10, v9);
    }
    else
    {
      *((_BYTE *)v10 + 10) = 1;
    }
  }
  if ( (*(_DWORD *)(a2 + 1532) & 0x10) == 0 )
  {
    v11 = (_QWORD *)(a2 + 1720);
    for ( i = *(_QWORD **)(a2 + 1720); i != v11; i = (_QWORD *)*i )
    {
      v28 = i[2];
      CurrentProcessorColor = MmGetCurrentProcessorColor();
      PoolMm = ExAllocatePoolMm(256LL, 64LL, 1850960205LL, CurrentProcessorColor | 0x80000000);
      if ( !PoolMm )
      {
        inserted = -1073741670;
        break;
      }
      PoolMm[7] = v28;
      PoolMm[4] = *(i - 1);
      v15 = v26;
      if ( *v26 != (__int64 *)&v25 )
      {
LABEL_11:
        __fastfail(3u);
      }
      PoolMm[6] = v26;
      PoolMm[5] = &v25;
      *v15 = PoolMm + 5;
      v26 = (__int64 **)(PoolMm + 5);
    }
    for ( j = (_QWORD *)*v11; (_QWORD *)*v11 != v11; j = (_QWORD *)*v11 )
    {
      MiRemoveSharedCommitNode(j[2], a2, 1);
    }
    if ( inserted < 0 )
    {
      while ( 1 )
      {
        v22 = v25;
        if ( v25 == (__int64 *)&v25 )
        {
          break;
        }
        if ( (__int64 **)v25[1] != &v25 )
        {
          goto LABEL_11;
        }
        v23 = (__int64 *)*v25;
        if ( *(__int64 **)(*v25 + 8) != v25 )
        {
          goto LABEL_11;
        }
        v25 = (__int64 *)*v25;
        v23[1] = (__int64)&v25;
        ExFreePoolWithTag(v22 - 5, 0);
      }
    }
    else if ( (*(_DWORD *)(a2 + 1532) & 8) == 0 )
    {
      _InterlockedOr((volatile signed __int32 *)(a2 + 1532), 8u);
    }
  }
  PsLinkJobProcess(a1, (_QWORD *)a2);
  while ( 1 )
  {
    v17 = v25;
    if ( v25 == (__int64 *)&v25 )
    {
      break;
    }
    if ( (__int64 **)v25[1] != &v25 )
    {
      goto LABEL_11;
    }
    v18 = (__int64 *)*v25;
    if ( *(__int64 **)(*v25 + 8) != v25 )
    {
      goto LABEL_11;
    }
    v25 = (__int64 *)*v25;
    v18[1] = (__int64)&v25;
    v19 = v17 - 5;
    if ( inserted >= 0 )
    {
      v20 = v17[2];
      if ( *(v17 - 1) )
      {
        do
        {
          inserted = MiInsertSharedCommitNode(v20, a2, 1);
          if ( inserted < 0 )
          {
            break;
          }
          v21 = (*(v17 - 1))-- == 1;
        }
        while ( !v21 );
        v19 = v17 - 5;
      }
    }
    ExFreePoolWithTag(v19, 0);
  }
  if ( inserted < 0 )
  {
    for ( k = a2 + 1720; *(_QWORD *)k != k; MiRemoveSharedCommitNode(*(_QWORD *)(*(_QWORD *)k + 16LL), a2, 1) )
    {
      ;
    }
    _InterlockedAnd((volatile signed __int32 *)(a2 + 1532), 0xFFFFFFF7);
    _InterlockedOr((volatile signed __int32 *)(a2 + 1532), 0x10u);
  }
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v7, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)v7);
  }
  KeAbPostRelease((ULONG_PTR)v7);
  v21 = CurrentThread->SpecialApcDisable++ == -1;
  if ( v21 && ($75CFF6FCE1ED24E07DB953F9BF118585 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
  {
    KiCheckForKernelApcDelivery();
  }
}
