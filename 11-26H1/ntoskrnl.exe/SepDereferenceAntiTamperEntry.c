/*
 * XREFs of SepDereferenceAntiTamperEntry
 * Callers:
 *     SeExchangePrimaryToken
 *     SepTokenDeleteMethod
 *     SeSetSessionIdToken
 *     SeSubProcessToken
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockExclusiveEx
 *     ExfAcquirePushLockSharedEx
 *     ExFreePoolWithTag
 *     ExfReleasePushLockShared
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     RtlRemoveEntryHashTable
 *     SepDeleteAntiTamperPolicy
 *     SepFreeObjectTypeMacls
 *     SepGetTokenSessionAntiTamperMapEntry
 */

__int64 __fastcall SepDereferenceAntiTamperEntry(unsigned int a1, __int64 a2)
{
  unsigned int TokenSessionAntiTamperMapEntry; // r14d
  __int64 *v5; // rbx
  struct _KTHREAD *CurrentThread; // rax
  void *v7; // rdx
  AutoBoost *v8; // rbx
  struct _KTHREAD *v9; // rax
  AutoBoost *v10; // rax
  void *v11; // rdx
  AutoBoost *v12; // rbp
  __int64 v13; // rax
  BOOLEAN v15; // bp
  __int64 *v16; // [rsp+60h] [rbp+18h] BYREF

  v16 = 0LL;
  if ( a1 >= 5 )
  {
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    v8 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)&AntiTamperSessionMapLock, 0LL);
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&AntiTamperSessionMapLock, 17LL, 0LL) )
    {
      ExfAcquirePushLockSharedEx(&AntiTamperSessionMapLock, 0LL, v8, &AntiTamperSessionMapLock);
    }
    if ( v8 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        AutoBoost::KiAbpPostAcquire(v8, v7);
      }
      else
      {
        *((_BYTE *)v8 + 10) = 1;
      }
    }
    TokenSessionAntiTamperMapEntry = SepGetTokenSessionAntiTamperMapEntry(a1, 0, &v16);
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&AntiTamperSessionMapLock, 0LL, 17LL) != 17 )
    {
      ExfReleasePushLockShared(&AntiTamperSessionMapLock);
    }
    KeAbPostRelease((ULONG_PTR)&AntiTamperSessionMapLock);
    KeLeaveCriticalRegion();
    v5 = v16;
  }
  else
  {
    TokenSessionAntiTamperMapEntry = 0;
    v5 = &g_SessionAntiTamperArray[5 * a1];
  }
  v9 = KeGetCurrentThread();
  --v9->KernelApcDisable;
  v10 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)v5, 0LL);
  v12 = v10;
  if ( _interlockedbittestandset64((volatile signed __int32 *)v5, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx((unsigned __int64 *)v5, v10, (struct _KTHREAD *)v5);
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
  v13 = _InterlockedDecrement64((volatile signed __int64 *)(a2 + 24));
  if ( v13 > 0 )
  {
    if ( (_InterlockedExchangeAdd64(v5, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock(v5);
    }
    KeAbPostRelease((ULONG_PTR)v5);
    KeLeaveCriticalRegion();
    return 0LL;
  }
  else
  {
    if ( v13 )
    {
      __fastfail(0xEu);
    }
    v15 = RtlRemoveEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)v5[3], (PRTL_DYNAMIC_HASH_TABLE_ENTRY)a2, 0LL);
    if ( v15 )
    {
      *(_BYTE *)(((unsigned __int64)(unsigned int)(*(_DWORD *)(a2 + 40) - 1) >> 3) + v5[2]) &= ~(1 << ((*(_BYTE *)(a2 + 40) - 1) & 7));
    }
    else
    {
      TokenSessionAntiTamperMapEntry = -1073741823;
    }
    if ( (_InterlockedExchangeAdd64(v5, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock(v5);
    }
    KeAbPostRelease((ULONG_PTR)v5);
    KeLeaveCriticalRegion();
    if ( v15 )
    {
      SepDeleteAntiTamperPolicy(*(_QWORD **)(a2 + 48));
      SepFreeObjectTypeMacls(a2);
      ExFreePoolWithTag((PVOID)a2, 0);
    }
    return TokenSessionAntiTamperMapEntry;
  }
}
