/*
 * XREFs of ExSweepHandleTable
 * Callers:
 *     ObInitProcess
 *     ObKillProcess
 *     PspRundownSingleProcess
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     __security_check_cookie
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     ExpBlockOnLockedHandleEntry
 *     ExpLookupHandleTableEntry
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegionThread
 *     KeStackAttachProcess
 *     KiUnstackDetachProcess
 *     ObCloseHandleTableEntry2
 */

_QWORD *__fastcall ExSweepHandleTable(_KPROCESS *a1, __int64 a2, unsigned __int8 a3)
{
  char v3; // r13
  struct _KTHREAD *CurrentThread; // r14
  int v7; // r12d
  ULONG_PTR v8; // rbx
  __int64 *v9; // rdi
  struct _KLOCK_ENTRIES *v10; // r9
  __int64 v11; // r8
  int v12; // eax
  AutoBoost *v13; // rax
  void *v14; // rdx
  AutoBoost *v15; // rdi
  _QWORD *result; // rax
  char v17; // [rsp+40h] [rbp-88h]
  ULONG_PTR v19; // [rsp+48h] [rbp-80h]
  _KAPC_STATE ApcState; // [rsp+50h] [rbp-78h] BYREF

  memset(&ApcState, 0, sizeof(ApcState));
  v3 = 0;
  v17 = 0;
  CurrentThread = KeGetCurrentThread();
  if ( CurrentThread->ApcState.Process != a1 )
  {
    KeStackAttachProcess(a1, &ApcState);
    v3 = 1;
    v17 = 1;
  }
  v7 = 0;
  --CurrentThread->KernelApcDisable;
  v8 = 4LL;
  v9 = (__int64 *)ExpLookupHandleTableEntry((unsigned int *)a2, 4LL);
  if ( v9 )
  {
    while ( 1 )
    {
      v19 = v8;
      do
      {
        while ( 1 )
        {
          _m_prefetchw(v9);
          v11 = *v9;
          if ( (*v9 & 1) != 0 )
          {
            break;
          }
          if ( !v11 )
          {
            goto LABEL_9;
          }
          ExpBlockOnLockedHandleEntry(a2, v9, v11);
        }
      }
      while ( v11 != _InterlockedCompareExchange64(v9, v11 - 1, v11) );
      v12 = ObCloseHandleTableEntry2(a2, v9, a1, v8, a3, 1, 0LL);
      --CurrentThread->KernelApcDisable;
      if ( v12 >= 0 )
      {
        ++v7;
      }
LABEL_9:
      v8 += 4LL;
      v9 += 2;
      if ( (v8 & 0x3FF) == 0 )
      {
        v8 = v19 + 8;
        v9 = (__int64 *)ExpLookupHandleTableEntry((unsigned int *)a2, v19 + 8);
        if ( !v9 )
        {
          break;
        }
      }
    }
    v3 = v17;
  }
  v13 = (AutoBoost *)KeAbPreAcquire(a2 + 64, 0LL, 0LL, v10);
  v15 = v13;
  if ( _interlockedbittestandset64((volatile signed __int32 *)(a2 + 64), 0LL) )
  {
    ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(a2 + 64), v13, (struct _KTHREAD *)(a2 + 64));
  }
  if ( v15 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v15, v14);
    }
    else
    {
      *((_BYTE *)v15 + 10) = 1;
    }
  }
  *(_DWORD *)(a2 + 88) -= v7;
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(a2 + 64), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)(a2 + 64));
  }
  KeAbPostRelease(a2 + 64);
  *(_BYTE *)(a2 + 44) |= 4u;
  result = KeLeaveCriticalRegionThread((__int64)CurrentThread);
  if ( v3 == 1 )
  {
    return (_QWORD *)KiUnstackDetachProcess((__int64)&ApcState, 0);
  }
  return result;
}
