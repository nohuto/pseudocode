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
  _QWORD *v3; // rdi
  _QWORD *Pool2; // rax
  struct _KTHREAD *CurrentThread; // rax
  AutoBoost *v10; // rax
  void *v11; // rdx
  AutoBoost *v12; // rbx
  _QWORD *v13; // rbx
  bool v14; // r8
  _QWORD *v15; // rax
  int VsmEnclaveThread; // eax

  v3 = 0LL;
  if ( a3 )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x28uLL, 'tEsP');
    v3 = Pool2;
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
  v10 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)(a1 + 112), 0LL);
  v12 = v10;
  if ( _interlockedbittestandset64((volatile signed __int32 *)(a1 + 112), 0LL) )
  {
    ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(a1 + 112), v10, (struct _KTHREAD *)(a1 + 112));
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
  v13 = *(_QWORD **)(a1 + 104);
  if ( !a3 )
  {
    while ( v13 )
    {
      VsmEnclaveThread = PspFindVsmEnclaveThread(a2, (__int64)v13);
      if ( VsmEnclaveThread >= 0 )
      {
        if ( VsmEnclaveThread <= 0 )
        {
          break;
        }
        v13 = (_QWORD *)v13[1];
      }
      else
      {
        v13 = (_QWORD *)*v13;
      }
    }
    RtlAvlRemoveNode((__int64 *)(a1 + 104), (__int64)v13);
    goto LABEL_26;
  }
  v14 = 0;
  if ( !v13 )
  {
    goto LABEL_25;
  }
  while ( (int)PspFindVsmEnclaveThread(a2, (__int64)v13) >= 0 )
  {
    v15 = (_QWORD *)v13[1];
    if ( !v15 )
    {
      v14 = 1;
      goto LABEL_25;
    }
LABEL_23:
    v13 = v15;
  }
  v15 = (_QWORD *)*v13;
  if ( *v13 )
  {
    goto LABEL_23;
  }
  v14 = 0;
LABEL_25:
  RtlAvlInsertNodeEx((__int64 *)(a1 + 104), (unsigned __int64)v13, v14, v3);
  v13 = 0LL;
LABEL_26:
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(a1 + 112), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)(a1 + 112));
  }
  KeAbPostRelease(a1 + 112);
  KeLeaveCriticalRegion();
  if ( v13 )
  {
    ExFreePoolWithTag(v13, 0);
  }
  return 0LL;
}
