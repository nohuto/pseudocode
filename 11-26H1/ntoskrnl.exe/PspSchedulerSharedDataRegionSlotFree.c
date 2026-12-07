/*
 * XREFs of PspSchedulerSharedDataRegionSlotFree
 * Callers:
 *     NtSetInformationThread
 *     PspExitThread
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     KeSwappablePageDereference
 *     ObfDereferenceObjectWithTag
 */

__int64 __fastcall PspSchedulerSharedDataRegionSlotFree(__int64 a1)
{
  __int64 v2; // rdi
  unsigned int v3; // r8d
  __int64 v4; // rdx
  struct _KTHREAD *CurrentThread; // rax
  unsigned int v6; // r14d
  AutoBoost *v7; // rax
  void *v8; // rdx
  AutoBoost *v9; // rbp

  if ( (struct _KTHREAD *)a1 != KeGetCurrentThread() )
  {
    return 3221225659LL;
  }
  v2 = *(_QWORD *)(a1 + 1760);
  if ( v2 )
  {
    *(_QWORD *)(a1 + 800) = 0LL;
    KeSwappablePageDereference(*(_QWORD *)(a1 + 1128));
    v3 = *(_DWORD *)(a1 + 1124);
    v4 = (unsigned __int128)((*(_QWORD *)(a1 + 1128) - v2) * (__int128)0x6666666666666667LL) >> 64;
    *(_QWORD *)(a1 + 1128) = 0LL;
    *(_DWORD *)(a1 + 1124) = 0;
    *(_QWORD *)(a1 + 1760) = 0LL;
    CurrentThread = KeGetCurrentThread();
    v6 = (v3 >> 6) + (((unsigned int)(v4 >> 5) + ((unsigned __int64)v4 >> 63)) << 6);
    --CurrentThread->KernelApcDisable;
    v7 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)(v2 + 200), 0LL);
    v9 = v7;
    if ( _interlockedbittestandset64((volatile signed __int32 *)(v2 + 200), 0LL) )
    {
      ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(v2 + 200), v7, (struct _KTHREAD *)(v2 + 200));
    }
    if ( v9 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        AutoBoost::KiAbpPostAcquire(v9, v8);
      }
      else
      {
        *((_BYTE *)v9 + 10) = 1;
      }
    }
    *(_BYTE *)(((unsigned __int64)v6 >> 3) + *(_QWORD *)(v2 + 216)) &= ~(1 << (v6 & 7));
    if ( *(_DWORD *)(v2 + 224) > v6 )
    {
      *(_DWORD *)(v2 + 224) = v6;
    }
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(v2 + 200), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)(v2 + 200));
    }
    KeAbPostRelease(v2 + 200);
    KeLeaveCriticalRegion();
    ObfDereferenceObjectWithTag((PVOID)v2, 'aSsP');
  }
  return 0LL;
}
