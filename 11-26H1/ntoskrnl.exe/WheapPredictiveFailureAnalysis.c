/*
 * XREFs of WheapPredictiveFailureAnalysis
 * Callers:
 *     WheapProcessWorkQueueItem
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExAllocatePool2
 *     ExfAcquirePushLockExclusiveEx
 *     ExFreePoolWithTag
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     memcmp
 *     WheaAttemptPhysicalPageOffline
 *     WheapPfaMemoryCheck
 */

void __fastcall WheapPredictiveFailureAnalysis(__int64 a1)
{
  unsigned int v2; // edx
  __int64 v3; // r9
  unsigned int *v4; // rdi
  char v5; // r8
  unsigned int i; // ecx
  _WHEA_RECOVERY_CONTEXT *Pool2; // rsi
  struct _KLOCK_ENTRIES *v8; // r9
  struct _KTHREAD *CurrentThread; // rax
  AutoBoost *v10; // rax
  void *v11; // rdx
  unsigned __int64 v12; // rcx
  signed __int8 v13; // cf
  AutoBoost *v14; // rdi
  __int64 v15; // rcx
  int v16; // eax
  __int64 v17; // r14

  if ( (unsigned int)PshedDoPfa(a1 + 40) != 1 && !*(_BYTE *)off_140E09458 )
  {
    if ( WheapPfaInitialized )
    {
      v2 = *(unsigned __int16 *)(a1 + 50);
      if ( (_WORD)v2 )
      {
        if ( *(_DWORD *)(a1 + 52) == 2 && (*(_BYTE *)(a1 + 144) & 1) == 0 )
        {
          v3 = 0LL;
          v4 = (unsigned int *)(a1 + 168);
          v5 = 0;
          for ( i = 0; i < v2; ++i )
          {
            v3 = a1 + 168 + 72LL * i;
            if ( (*(_BYTE *)(a1 + 72LL * i + 180) & 1) != 0 )
            {
              v5 = 1;
              break;
            }
          }
          if ( v5 )
          {
            v4 = (unsigned int *)v3;
          }
          Pool2 = (_WHEA_RECOVERY_CONTEXT *)ExAllocatePool2(POOL_FLAG_PAGED, 0x1830uLL, 'aehW');
          if ( Pool2 )
          {
            if ( !memcmp(v4 + 4, &MEMORY_ERROR_SECTION_GUID, 0x10uLL) )
            {
              v15 = *v4;
              v16 = *(_DWORD *)(a1 + 24);
              v17 = v15 + a1;
              if ( (v16 & 4) != 0 )
              {
                if ( (v16 & 8) != 0 && (*(_BYTE *)(v17 + 40) & 2) != 0 )
                {
                  WheaAttemptPhysicalPageOffline(
                    (struct _LIST_ENTRY *)(*(_QWORD *)(v15 + a1 + 56) >> 12),
                    1,
                    0,
                    0,
                    (__int64)Pool2);
                }
              }
              else
              {
                CurrentThread = KeGetCurrentThread();
                --CurrentThread->KernelApcDisable;
                v10 = (AutoBoost *)KeAbPreAcquire((__int64)&WheapPfaLock, 0LL, 0LL, v8);
                v13 = _interlockedbittestandset64((volatile signed __int32 *)&WheapPfaLock, 0LL);
                v14 = v10;
                if ( v13 )
                {
                  ExfAcquirePushLockExclusiveEx(&WheapPfaLock, v10, (struct _KTHREAD *)&WheapPfaLock);
                }
                if ( v14 )
                {
                  if ( (KiAbpGlobalState & 1) != 0 )
                  {
                    AutoBoost::KiAbpPostAcquire(v14, v11);
                  }
                  else
                  {
                    *((_BYTE *)v14 + 10) = 1;
                  }
                }
                WheapPfaMemoryCheck(v12, v17 + 40, Pool2);
                if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&WheapPfaLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
                {
                  ExfTryToWakePushLock((volatile signed __int64 *)&WheapPfaLock);
                }
                KeAbPostRelease((ULONG_PTR)&WheapPfaLock);
                KeLeaveCriticalRegion();
              }
            }
            ExFreePoolWithTag(Pool2, 'aehW');
          }
        }
      }
    }
  }
}
