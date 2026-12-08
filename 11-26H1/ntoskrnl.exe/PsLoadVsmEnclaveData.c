/*
 * XREFs of PsLoadVsmEnclaveData
 * Callers:
 *     MiLoadDataIntoVsmEnclave
 * Callees:
 *     ?KiAbpSetEntryValue@AutoBoost@@YAXPECEEK@Z
 *     ExAllocatePool2
 *     ExfAcquirePushLockExclusiveEx
 *     ExFreePoolWithTag
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     PspFindVsmEnclaveThread
 *     RtlAvlInsertNodeEx
 *     VslLoadEnclaveData
 */

__int64 __fastcall PsLoadVsmEnclaveData(__int64 a1, unsigned __int64 a2, unsigned int a3, unsigned int a4, __int64 a5)
{
  _QWORD *Pool2; // rdi
  NTSTATUS v11; // eax
  struct _KLOCK_ENTRIES *v12; // r9
  unsigned int v13; // r14d
  struct _KTHREAD *CurrentThread; // rcx
  AutoBoost *v15; // rax
  volatile unsigned __int8 *v16; // rdx
  AutoBoost *v17; // rsi
  _QWORD *v18; // rsi
  bool v19; // r8
  _QWORD *v20; // rax
  int v21; // [rsp+70h] [rbp+18h] BYREF

  v21 = 0;
  if ( a3 == 4 )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x28uLL, 'tEsP');
    if ( !Pool2 )
    {
      return 3221225626LL;
    }
  }
  else
  {
    Pool2 = 0LL;
  }
  v11 = VslLoadEnclaveData(*(_QWORD *)(a1 + 24), a2, a3, a4, a5, &v21);
  v13 = v11;
  if ( Pool2 )
  {
    if ( v11 < 0 )
    {
      ExFreePoolWithTag(Pool2, 0);
    }
    else
    {
      *((_DWORD *)Pool2 + 8) = v21;
      Pool2[3] = a2;
      *((_DWORD *)Pool2 + 9) = 0;
      CurrentThread = KeGetCurrentThread();
      --CurrentThread->KernelApcDisable;
      v15 = (AutoBoost *)KeAbPreAcquire(a1 + 112, 0LL, 0LL, v12);
      v17 = v15;
      if ( _interlockedbittestandset64((volatile signed __int32 *)(a1 + 112), 0LL) )
      {
        ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(a1 + 112), v15, (struct _KTHREAD *)(a1 + 112));
      }
      if ( v17 )
      {
        if ( (KiAbpGlobalState & 1) != 0 )
        {
          LOBYTE(v16) = 2;
          AutoBoost::KiAbpSetEntryValue((AutoBoost *)((char *)v17 + 33), v16, 1);
        }
        else
        {
          *((_BYTE *)v17 + 10) = 1;
        }
      }
      v18 = *(_QWORD **)(a1 + 104);
      v19 = 0;
      if ( v18 )
      {
        while ( 1 )
        {
          if ( (int)PspFindVsmEnclaveThread(a2, (__int64)v18) < 0 )
          {
            v20 = (_QWORD *)*v18;
            if ( !*v18 )
            {
              v19 = 0;
              break;
            }
          }
          else
          {
            v20 = (_QWORD *)v18[1];
            if ( !v20 )
            {
              v19 = 1;
              break;
            }
          }
          v18 = v20;
        }
      }
      RtlAvlInsertNodeEx((LIST_ENTRY *)(a1 + 104), (unsigned __int64)v18, v19, Pool2);
      if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(a1 + 112), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock((volatile signed __int64 *)(a1 + 112));
      }
      KeAbPostRelease(a1 + 112);
      KeLeaveCriticalRegion();
    }
  }
  return v13;
}
