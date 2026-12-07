/*
 * XREFs of SepIsParentOfChildAppContainer
 * Callers:
 *     SeIsParentOfChildAppContainer
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockExclusiveEx
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     RtlIsParentOfChildAppContainer
 *     SepFindMatchingLowBoxNumberEntries
 *     SepGetTokenSessionMapEntry
 */

BOOLEAN __fastcall SepIsParentOfChildAppContainer(unsigned int a1, int a2, int a3, struct _KLOCK_ENTRIES *a4)
{
  BOOLEAN IsParentOfChildAppContainer; // r12
  char v8; // r14
  __int64 *v9; // rbx
  struct _KTHREAD *CurrentThread; // rax
  void *v11; // rdx
  AutoBoost *v12; // rbx
  struct _KTHREAD *v13; // rax
  AutoBoost *v14; // rax
  void *v15; // rdx
  AutoBoost *v16; // rsi
  __int64 v18; // [rsp+30h] [rbp-38h] BYREF
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v19; // [rsp+38h] [rbp-30h] BYREF
  __int64 *v20; // [rsp+88h] [rbp+20h] BYREF

  v20 = 0LL;
  v19 = 0LL;
  v18 = 0LL;
  if ( a2 && a3 )
  {
    IsParentOfChildAppContainer = 0;
    if ( a1 >= 5 )
    {
      CurrentThread = KeGetCurrentThread();
      --CurrentThread->KernelApcDisable;
      v12 = (AutoBoost *)KeAbPreAcquire((__int64)&LowboxSessionMapLock, 0LL, 0LL, a4);
      if ( _InterlockedCompareExchange64((volatile signed __int64 *)&LowboxSessionMapLock, 17LL, 0LL) )
      {
        ExfAcquirePushLockSharedEx(&LowboxSessionMapLock, 0, v12, (struct _KLOCK_ENTRIES *)&LowboxSessionMapLock);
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
      v8 = 1;
      if ( (int)SepGetTokenSessionMapEntry(a1, 0, &v20) < 0 )
      {
LABEL_24:
        if ( _InterlockedCompareExchange64((volatile signed __int64 *)&LowboxSessionMapLock, 0LL, 17LL) != 17 )
        {
          ExfReleasePushLockShared(&LowboxSessionMapLock);
        }
        KeAbPostRelease((ULONG_PTR)&LowboxSessionMapLock);
        KeLeaveCriticalRegion();
        return IsParentOfChildAppContainer;
      }
      v9 = v20;
    }
    else
    {
      v8 = 0;
      v9 = &g_SessionLowboxArray[5 * a1];
    }
    v13 = KeGetCurrentThread();
    --v13->KernelApcDisable;
    v14 = (AutoBoost *)KeAbPreAcquire((__int64)v9, 0LL, 0LL, a4);
    v16 = v14;
    if ( _interlockedbittestandset64((volatile signed __int32 *)v9, 0LL) )
    {
      ExfAcquirePushLockExclusiveEx((unsigned __int64 *)v9, v14, (struct _KTHREAD *)v9);
    }
    if ( v16 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        AutoBoost::KiAbpPostAcquire(v16, v15);
      }
      else
      {
        *((_BYTE *)v16 + 10) = 1;
      }
    }
    if ( (int)SepFindMatchingLowBoxNumberEntries(
                (PRTL_DYNAMIC_HASH_TABLE)v9[3],
                a2,
                a3,
                &v19,
                (PRTL_DYNAMIC_HASH_TABLE_ENTRY *)&v18) >= 0 )
    {
      IsParentOfChildAppContainer = RtlIsParentOfChildAppContainer(v19[1].Linkage.Blink, *(PSID *)(v18 + 32));
    }
    if ( (_InterlockedExchangeAdd64(v9, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock(v9);
    }
    KeAbPostRelease((ULONG_PTR)v9);
    KeLeaveCriticalRegion();
    if ( !v8 )
    {
      return IsParentOfChildAppContainer;
    }
    goto LABEL_24;
  }
  return 0;
}
