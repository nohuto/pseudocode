/*
 * XREFs of PsGetProcessEnclaveModuleInfo
 * Callers:
 *     DbgkpPostModuleMessages
 * Callees:
 *     ExAllocatePool2
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     MmGetEnclaveModuleList
 *     PsFreeEnclaveModuleInfo
 */

__int64 __fastcall PsGetProcessEnclaveModuleInfo(__int64 a1, PVOID **a2, unsigned int *a3, struct _KLOCK_ENTRIES *a4)
{
  struct _KTHREAD *CurrentThread; // rax
  unsigned int v5; // edi
  int EnclaveModuleList; // r13d
  unsigned int v7; // ebp
  PVOID *Pool2; // r12
  unsigned __int64 *v10; // rsi
  AutoBoost *v11; // rax
  AutoBoost *v12; // rbx
  __int64 v13; // r9
  _QWORD **v14; // r8
  _QWORD *v15; // rdx
  __int64 v16; // r15
  _QWORD *v17; // rdi
  _QWORD *v18; // rbx
  unsigned int v20; // [rsp+60h] [rbp+8h]

  CurrentThread = KeGetCurrentThread();
  v5 = 0;
  EnclaveModuleList = 0;
  v20 = 0;
  v7 = 0;
  Pool2 = 0LL;
  --CurrentThread->KernelApcDisable;
  v10 = (unsigned __int64 *)(a1 + 1624);
  v11 = (AutoBoost *)KeAbPreAcquire(a1 + 1624, 0LL, 0LL, a4);
  v12 = v11;
  if ( _interlockedbittestandset64((volatile signed __int32 *)v10, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(v10, v11, (struct _KTHREAD *)v10);
  }
  if ( v12 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      *((_BYTE *)v12 + 33) |= 2u;
    }
    else
    {
      *((_BYTE *)v12 + 10) = 1;
    }
  }
  v13 = *(_QWORD *)(a1 + 1608);
  if ( v13 )
  {
    v14 = *(_QWORD ***)(v13 + 8);
    v15 = v14;
    while ( v15 )
    {
      v15 = (_QWORD *)*v15;
      if ( ((unsigned __int8)v15 & 1) != 0 )
      {
        break;
      }
LABEL_15:
      if ( !v15 )
      {
        goto LABEL_17;
      }
      ++v7;
    }
    for ( ++v14;
          (unsigned __int64)v14 < *(_QWORD *)(v13 + 8) + 8 * ((unsigned __int64)*(unsigned int *)(v13 + 4) >> 5);
          ++v14 )
    {
      v15 = *v14;
      if ( ((unsigned __int8)*v14 & 1) == 0 )
      {
        goto LABEL_15;
      }
    }
LABEL_17:
    v5 = 0;
    if ( v7 )
    {
      Pool2 = (PVOID *)ExAllocatePool2(POOL_FLAG_PAGED, 16LL * v7, 'VESP');
      if ( Pool2 )
      {
        v16 = *(_QWORD *)(a1 + 1608);
        v17 = *(_QWORD **)(v16 + 8);
        v18 = v17;
        while ( v18 )
        {
          v18 = (_QWORD *)*v18;
          if ( ((unsigned __int8)v18 & 1) != 0 )
          {
            break;
          }
LABEL_27:
          if ( v18 )
          {
            EnclaveModuleList = MmGetEnclaveModuleList(
                                  v18[4],
                                  &Pool2[2 * v20],
                                  (PVOID *)((char *)Pool2 + ((16LL * v20) | 8)));
            if ( EnclaveModuleList >= 0 && ++v20 < v7 )
            {
              continue;
            }
          }
          goto LABEL_30;
        }
        for ( ++v17;
              (unsigned __int64)v17 < *(_QWORD *)(v16 + 8) + 8 * ((unsigned __int64)*(unsigned int *)(v16 + 4) >> 5);
              ++v17 )
        {
          v18 = (_QWORD *)*v17;
          if ( (*v17 & 1) == 0 )
          {
            goto LABEL_27;
          }
        }
LABEL_30:
        v5 = v20;
      }
      else
      {
        EnclaveModuleList = -1073741801;
      }
    }
  }
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v10, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)v10);
  }
  KeAbPostRelease((ULONG_PTR)v10);
  KeLeaveCriticalRegion();
  if ( EnclaveModuleList < 0 )
  {
    PsFreeEnclaveModuleInfo(Pool2, v5);
  }
  else
  {
    *a2 = Pool2;
    *a3 = v7;
  }
  return (unsigned int)EnclaveModuleList;
}
