/*
 * XREFs of KeCleanupImageTracepoints
 * Callers:
 *     MiUnloadSystemImage
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     _guard_dispatch_icall_no_overrides
 *     ExfAcquirePushLockExclusiveEx
 *     ExFreePoolWithTag
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 */

void __fastcall KeCleanupImageTracepoints(__int64 a1)
{
  unsigned __int64 v2; // r14
  struct _KTHREAD *CurrentThread; // rax
  unsigned __int64 v4; // r15
  AutoBoost *v5; // rax
  void *v6; // rdx
  signed __int8 v7; // cf
  AutoBoost *v8; // rdi
  char *v9; // rdi
  char *v10; // rbp
  char *v11; // rsi
  _BYTE *v12; // rcx
  unsigned __int64 v13; // rax
  signed __int32 v14[22]; // [rsp+0h] [rbp-58h] BYREF

  if ( qword_140FC2540 )
  {
    guard_dispatch_icall_no_overrides(a1);
  }
  if ( KiTpHashTable )
  {
    v2 = *(_QWORD *)(a1 + 48);
    CurrentThread = KeGetCurrentThread();
    v4 = v2 + *(unsigned int *)(a1 + 64) - 1LL;
    --CurrentThread->KernelApcDisable;
    v5 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)&KiTpStateLock, 0LL);
    v7 = _interlockedbittestandset64((volatile signed __int32 *)&KiTpStateLock, 0LL);
    v8 = v5;
    if ( v7 )
    {
      ExfAcquirePushLockExclusiveEx(&KiTpStateLock, v5, (struct _KTHREAD *)&KiTpStateLock);
    }
    if ( v8 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        AutoBoost::KiAbpPostAcquire(v8, v6);
      }
      else
      {
        *((_BYTE *)v8 + 10) = 1;
      }
    }
    v9 = (char *)KiTpHashTable + 8 * ((v2 >> 4) & 0x3FFF);
    v10 = (char *)KiTpHashTable + 8 * ((v4 >> 4) & 0x3FFF);
    while ( v9 <= v10 )
    {
      v11 = v9;
      while ( *(_QWORD *)v11 )
      {
        v12 = *(_BYTE **)v11;
        v13 = *(_QWORD *)(*(_QWORD *)v11 + 8LL);
        if ( v13 < v2 || v13 > v4 )
        {
          v11 = *(char **)v11;
        }
        else
        {
          if ( v12[48] )
          {
            --KiTpEnabledCount;
          }
          *(_QWORD *)v11 = *(_QWORD *)v12;
          _InterlockedOr(v14, 0);
          --KiTpRegisteredCount;
          while ( KiTpActiveTrapsCount )
          {
            _mm_pause();
          }
          ExFreePoolWithTag(v12, 'prtF');
        }
      }
      v9 += 8;
    }
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&KiTpStateLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)&KiTpStateLock);
    }
    KeAbPostRelease((ULONG_PTR)&KiTpStateLock);
    KeLeaveCriticalRegion();
  }
}
