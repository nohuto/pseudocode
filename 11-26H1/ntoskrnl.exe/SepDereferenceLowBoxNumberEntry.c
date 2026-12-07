/*
 * XREFs of SepDereferenceLowBoxNumberEntry
 * Callers:
 *     NtSetInformationToken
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
 *     ExRemoveLowBoxAtomReferences
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     RtlDereferenceAtomTable
 *     RtlRemoveEntryHashTable
 *     SepGetTokenSessionMapEntry
 */

__int64 __fastcall SepDereferenceLowBoxNumberEntry(unsigned int a1, __int64 a2)
{
  unsigned int TokenSessionMapEntry; // r14d
  __int64 *v5; // rbx
  struct _KTHREAD *v6; // rax
  AutoBoost *v7; // rax
  void *v8; // rdx
  AutoBoost *v9; // rbp
  __int64 v10; // rax
  struct _KTHREAD *CurrentThread; // rax
  void *v13; // rdx
  AutoBoost *v14; // rbx
  __int64 v15; // rcx
  BOOLEAN v16; // bp
  __int64 *v17; // [rsp+60h] [rbp+18h] BYREF

  v17 = 0LL;
  if ( a1 >= 5 )
  {
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    v14 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)&LowboxSessionMapLock, 0LL);
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&LowboxSessionMapLock, 17LL, 0LL) )
    {
      ExfAcquirePushLockSharedEx(&LowboxSessionMapLock, 0LL, v14, &LowboxSessionMapLock);
    }
    if ( v14 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        AutoBoost::KiAbpPostAcquire(v14, v13);
      }
      else
      {
        *((_BYTE *)v14 + 10) = 1;
      }
    }
    TokenSessionMapEntry = SepGetTokenSessionMapEntry(a1, 0, &v17);
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&LowboxSessionMapLock, 0LL, 17LL) != 17 )
    {
      ExfReleasePushLockShared(&LowboxSessionMapLock);
    }
    KeAbPostRelease((ULONG_PTR)&LowboxSessionMapLock);
    KeLeaveCriticalRegion();
    v5 = v17;
  }
  else
  {
    TokenSessionMapEntry = 0;
    v5 = &g_SessionLowboxArray[5 * a1];
  }
  v6 = KeGetCurrentThread();
  --v6->KernelApcDisable;
  v7 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)v5, 0LL);
  v9 = v7;
  if ( _interlockedbittestandset64((volatile signed __int32 *)v5, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx((unsigned __int64 *)v5, v7, (struct _KTHREAD *)v5);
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
  v10 = _InterlockedDecrement64((volatile signed __int64 *)(a2 + 24));
  if ( v10 <= 0 )
  {
    if ( v10 )
    {
      __fastfail(0xEu);
    }
    v16 = RtlRemoveEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)v5[3], (PRTL_DYNAMIC_HASH_TABLE_ENTRY)a2, 0LL);
    if ( v16 )
    {
      *(_BYTE *)(((unsigned __int64)(unsigned int)(*(_DWORD *)(a2 + 40) - 1) >> 3) + v5[2]) &= ~(1 << ((*(_BYTE *)(a2 + 40) - 1) & 7));
    }
    else
    {
      TokenSessionMapEntry = -1073741823;
    }
    if ( (_InterlockedExchangeAdd64(v5, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock(v5);
    }
    KeAbPostRelease((ULONG_PTR)v5);
    KeLeaveCriticalRegion();
    if ( v16 )
    {
      v15 = *(_QWORD *)(a2 + 48);
      if ( v15 )
      {
        ExRemoveLowBoxAtomReferences(v15, *(_DWORD *)(a2 + 40));
        RtlDereferenceAtomTable(*(void **)(a2 + 48));
      }
      ExFreePoolWithTag((PVOID)a2, 0);
    }
    return TokenSessionMapEntry;
  }
  else
  {
    if ( (_InterlockedExchangeAdd64(v5, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock(v5);
    }
    KeAbPostRelease((ULONG_PTR)v5);
    KeLeaveCriticalRegion();
    return 0LL;
  }
}
