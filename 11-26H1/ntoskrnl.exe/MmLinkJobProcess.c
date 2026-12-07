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
  _QWORD *v10; // rcx
  AutoBoost *v11; // rdi
  _QWORD *v12; // rdi
  _QWORD *i; // r14
  int CurrentProcessorColor; // eax
  _QWORD *PoolMm; // rax
  __int64 **v16; // rdx
  _QWORD *j; // rax
  __int64 *v18; // rdi
  __int64 *v19; // rax
  __int64 *v20; // rax
  __int64 v21; // r14
  bool v22; // zf
  __int64 *v23; // rcx
  __int64 *v24; // rax
  unsigned __int64 k; // rdi
  __int64 *v26; // [rsp+20h] [rbp-10h] BYREF
  __int64 **v27; // [rsp+28h] [rbp-8h]
  __int64 v29; // [rsp+78h] [rbp+48h]

  inserted = 0;
  v27 = &v26;
  v26 = (__int64 *)&v26;
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->SpecialApcDisable;
  v7 = (unsigned __int64 *)(a2 + 1712);
  v8 = (AutoBoost *)KeAbPreAcquire(a2 + 1712, 0LL, 0LL, a4);
  v11 = v8;
  if ( _interlockedbittestandset64((volatile signed __int32 *)v7, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(v7, v8, (struct _KTHREAD *)v7);
  }
  if ( v11 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v11, v9);
    }
    else
    {
      *((_BYTE *)v11 + 10) = 1;
    }
  }
  if ( (*(_DWORD *)(a2 + 1532) & 0x10) == 0 )
  {
    v12 = (_QWORD *)(a2 + 1720);
    for ( i = *(_QWORD **)(a2 + 1720); i != v12; i = (_QWORD *)*i )
    {
      v29 = i[2];
      CurrentProcessorColor = MmGetCurrentProcessorColor(v10);
      PoolMm = ExAllocatePoolMm(256LL, 64LL, 1850960205LL, CurrentProcessorColor | 0x80000000);
      v10 = PoolMm;
      if ( !PoolMm )
      {
        inserted = -1073741670;
        break;
      }
      PoolMm[7] = v29;
      PoolMm[4] = *(i - 1);
      v16 = v27;
      if ( *v27 != (__int64 *)&v26 )
      {
LABEL_11:
        __fastfail(3u);
      }
      PoolMm[6] = v27;
      PoolMm[5] = &v26;
      *v16 = PoolMm + 5;
      v27 = (__int64 **)(PoolMm + 5);
    }
    for ( j = (_QWORD *)*v12; (_QWORD *)*v12 != v12; j = (_QWORD *)*v12 )
    {
      MiRemoveSharedCommitNode(j[2], a2, 1);
    }
    if ( inserted < 0 )
    {
      while ( 1 )
      {
        v23 = v26;
        if ( v26 == (__int64 *)&v26 )
        {
          break;
        }
        if ( (__int64 **)v26[1] != &v26 )
        {
          goto LABEL_11;
        }
        v24 = (__int64 *)*v26;
        if ( *(__int64 **)(*v26 + 8) != v26 )
        {
          goto LABEL_11;
        }
        v26 = (__int64 *)*v26;
        v24[1] = (__int64)&v26;
        ExFreePoolWithTag(v23 - 5, 0);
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
    v18 = v26;
    if ( v26 == (__int64 *)&v26 )
    {
      break;
    }
    if ( (__int64 **)v26[1] != &v26 )
    {
      goto LABEL_11;
    }
    v19 = (__int64 *)*v26;
    if ( *(__int64 **)(*v26 + 8) != v26 )
    {
      goto LABEL_11;
    }
    v26 = (__int64 *)*v26;
    v19[1] = (__int64)&v26;
    v20 = v18 - 5;
    if ( inserted >= 0 )
    {
      v21 = v18[2];
      if ( *(v18 - 1) )
      {
        do
        {
          inserted = MiInsertSharedCommitNode(v21, a2, 1);
          if ( inserted < 0 )
          {
            break;
          }
          v22 = (*(v18 - 1))-- == 1;
        }
        while ( !v22 );
        v20 = v18 - 5;
      }
    }
    ExFreePoolWithTag(v20, 0);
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
  v22 = CurrentThread->SpecialApcDisable++ == -1;
  if ( v22 && ($75CFF6FCE1ED24E07DB953F9BF118585 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
  {
    KiCheckForKernelApcDelivery();
  }
}
