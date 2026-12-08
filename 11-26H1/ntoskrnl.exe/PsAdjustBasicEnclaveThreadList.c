/*
 * XREFs of PsAdjustBasicEnclaveThreadList
 * Callers:
 *     PsDispatchIumService
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExAllocatePool2
 *     ExfAcquirePushLockExclusiveEx
 *     ExFreePoolWithTag
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     PspFindVsmEnclaveThread
 *     RtlAvlInsertNodeEx
 *     RtlAvlRemoveNode
 */

__int64 __fastcall PsAdjustBasicEnclaveThreadList(__int64 a1, unsigned __int64 a2, int a3)
{
  struct _KLOCK_ENTRIES *v3; // r9
  _QWORD *v4; // rdi
  _QWORD *Pool2; // rax
  struct _KTHREAD *CurrentThread; // rax
  AutoBoost *v11; // rax
  void *v12; // rdx
  AutoBoost *v13; // rbx
  _QWORD *v14; // rbx
  bool v15; // r8
  _QWORD *v16; // rax
  int VsmEnclaveThread; // eax

  v4 = 0LL;
  if ( a3 )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x28uLL, 'tEsP');
    v4 = Pool2;
    if ( !Pool2 )
    {
      return 3221225626LL;
    }
    Pool2[3] = a2;
    *((_DWORD *)Pool2 + 8) = a3;
    *((_DWORD *)Pool2 + 9) = 0;
  }
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v11 = (AutoBoost *)KeAbPreAcquire(a1 + 112, 0LL, 0LL, v3);
  v13 = v11;
  if ( _interlockedbittestandset64((volatile signed __int32 *)(a1 + 112), 0LL) )
  {
    ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(a1 + 112), v11, (struct _KTHREAD *)(a1 + 112));
  }
  if ( v13 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v13, v12);
    }
    else
    {
      *((_BYTE *)v13 + 10) = 1;
    }
  }
  v14 = *(_QWORD **)(a1 + 104);
  if ( !a3 )
  {
    while ( v14 )
    {
      VsmEnclaveThread = PspFindVsmEnclaveThread(a2, (__int64)v14);
      if ( VsmEnclaveThread >= 0 )
      {
        if ( VsmEnclaveThread <= 0 )
        {
          break;
        }
        v14 = (_QWORD *)v14[1];
      }
      else
      {
        v14 = (_QWORD *)*v14;
      }
    }
    RtlAvlRemoveNode((struct _LIST_ENTRY *)(a1 + 104), (__int64)v14);
    goto LABEL_26;
  }
  v15 = 0;
  if ( !v14 )
  {
    goto LABEL_25;
  }
  while ( (int)PspFindVsmEnclaveThread(a2, (__int64)v14) >= 0 )
  {
    v16 = (_QWORD *)v14[1];
    if ( !v16 )
    {
      v15 = 1;
      goto LABEL_25;
    }
LABEL_23:
    v14 = v16;
  }
  v16 = (_QWORD *)*v14;
  if ( *v14 )
  {
    goto LABEL_23;
  }
  v15 = 0;
LABEL_25:
  RtlAvlInsertNodeEx((LIST_ENTRY *)(a1 + 104), (unsigned __int64)v14, v15, v4);
  v14 = 0LL;
LABEL_26:
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(a1 + 112), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)(a1 + 112));
  }
  KeAbPostRelease(a1 + 112);
  KeLeaveCriticalRegion();
  if ( v14 )
  {
    ExFreePoolWithTag(v14, 0);
  }
  return 0LL;
}
