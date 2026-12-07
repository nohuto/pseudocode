/*
 * XREFs of WbHeapExecutionUnloadModule
 * Callers:
 *     sub_1408810F8
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveGuardedRegion
 *     sub_140A24BA0
 *     sub_140AEC8C4
 */

__int64 __fastcall WbHeapExecutionUnloadModule(__int64 a1, __int64 a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  struct _KTHREAD *CurrentThread; // rax
  int v5; // r15d
  unsigned __int64 *v8; // rbx
  AutoBoost *v9; // rax
  void *v10; // rdx
  AutoBoost *v11; // rdi
  unsigned int i; // edi
  __int64 v13; // r14
  __int64 v15; // r8
  struct _KLOCK_ENTRIES *v16; // r9

  CurrentThread = KeGetCurrentThread();
  v5 = 0;
  --CurrentThread->SpecialApcDisable;
  v8 = (unsigned __int64 *)(a1 + 48);
  v9 = (AutoBoost *)KeAbPreAcquire(a1 + 48, 0LL, 0LL, a4);
  v11 = v9;
  if ( _interlockedbittestandset64((volatile signed __int32 *)v8, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(v8, v9, (struct _KTHREAD *)v8);
  }
  if ( v11 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v11, v10);
    }
    else
    {
      *((_BYTE *)v11 + 10) = 1;
    }
  }
  for ( i = 0; i < *(_DWORD *)(a1 + 12); ++i )
  {
    v13 = *(_QWORD *)(*(_DWORD *)(a1 + 8) * i + *(_QWORD *)(a1 + 24));
    if ( v13 )
    {
      if ( *(_QWORD *)(v13 + 64) == a2 )
      {
        v5 = sub_140AEC8C4(a1 + 8, 0LL, 0, i, 0LL);
        if ( v5 >= 0 )
        {
          sub_140A24BA0(a1, v13, v15, v16);
          --i;
        }
      }
    }
  }
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v8, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)v8);
  }
  KeAbPostRelease((ULONG_PTR)v8);
  KeLeaveGuardedRegion();
  return (unsigned int)v5;
}
