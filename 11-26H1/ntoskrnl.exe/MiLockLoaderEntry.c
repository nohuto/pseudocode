/*
 * XREFs of MiLockLoaderEntry
 * Callers:
 *     MiBackSystemImageWithPagefile
 *     MiEnumerateSystemImages
 *     MiLockLoadedDataTableEntry
 *     MiLockLoadedDataTableEntryIfNecessary
 *     MiProtectDriverSectionPte
 *     MiSplitDriverPage
 *     MmFreeDriverInitialization
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExAcquireAutoExpandPushLockExclusive
 *     ExfAcquirePushLockExclusiveEx
 *     ExfAcquirePushLockSharedEx
 *     KeAbPreAcquire
 */

void __fastcall MiLockLoaderEntry(__int64 a1, int a2)
{
  struct _KTHREAD *CurrentThread; // rsi
  unsigned __int64 *v5; // rbx
  struct _KTHREAD *v6; // rcx
  __int64 v7; // rdi
  AutoBoost *v8; // rax
  void *v9; // rdx
  AutoBoost *v10; // rdi

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->SpecialApcDisable;
  v5 = (unsigned __int64 *)(a1 + 232);
  v6 = (struct _KTHREAD *)(a1 + 232);
  if ( !a2 )
  {
    v8 = (AutoBoost *)KeAbPreAcquire(v6, 0LL);
    v10 = v8;
    if ( _interlockedbittestandset64((volatile signed __int32 *)v5, 0LL) )
    {
      ExfAcquirePushLockExclusiveEx(v5, v8, (struct _KTHREAD *)v5);
    }
    if ( v10 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        AutoBoost::KiAbpPostAcquire(v10, v9);
      }
      else
      {
        *((_BYTE *)v10 + 10) = 1;
      }
    }
LABEL_9:
    *(_QWORD *)(a1 + 240) = CurrentThread;
    return;
  }
  if ( a2 != 2 )
  {
    ExAcquireAutoExpandPushLockExclusive((ULONG_PTR)v6, 0LL);
    if ( a2 > 1 )
    {
      return;
    }
    goto LABEL_9;
  }
  v7 = KeAbPreAcquire(v6, 0LL);
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)v5, 17LL, 0LL) )
  {
    ExfAcquirePushLockSharedEx(v5, 0LL, v7, v5);
  }
  if ( v7 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      *(_BYTE *)(v7 + 33) |= 2u;
    }
    else
    {
      *(_BYTE *)(v7 + 10) = 1;
    }
  }
}
