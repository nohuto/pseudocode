/*
 * XREFs of SepDereferenceCachedHandlesEntryInternal
 * Callers:
 *     NtSetInformationToken
 *     SepDeleteCachedHandlesTable
 *     SepSetTokenBnoIsolation
 *     SepTokenDeleteMethod
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockExclusiveEx
 *     ExFreePoolWithTag
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     RtlRemoveEntryHashTable
 *     SepCloseCachedTokenHandles
 */

__int64 __fastcall SepDereferenceCachedHandlesEntryInternal(
        ULONG_PTR BugCheckParameter2,
        char a2,
        __int64 a3,
        BOOLEAN *a4)
{
  struct _KTHREAD *CurrentThread; // rax
  AutoBoost *v9; // rax
  void *v10; // rdx
  AutoBoost *v11; // rbp
  __int64 v12; // rax
  BOOLEAN v14; // bp
  unsigned int v15; // ebx
  void *v16; // rcx

  if ( !BugCheckParameter2 || !a3 )
  {
    return 0LL;
  }
  if ( !a2 )
  {
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    v9 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)BugCheckParameter2, 0LL);
    v11 = v9;
    if ( _interlockedbittestandset64((volatile signed __int32 *)BugCheckParameter2, 0LL) )
    {
      ExfAcquirePushLockExclusiveEx((unsigned __int64 *)BugCheckParameter2, v9, (struct _KTHREAD *)BugCheckParameter2);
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
  }
  v12 = _InterlockedDecrement64((volatile signed __int64 *)(a3 + 24));
  if ( v12 > 0 )
  {
    if ( !a2 )
    {
      if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)BugCheckParameter2, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock((volatile signed __int64 *)BugCheckParameter2);
      }
      KeAbPostRelease(BugCheckParameter2);
      KeLeaveCriticalRegion();
    }
    if ( a4 )
    {
      *a4 = 0;
    }
    return 0LL;
  }
  if ( v12 )
  {
    __fastfail(0xEu);
  }
  v14 = RtlRemoveEntryHashTable(
          *(PRTL_DYNAMIC_HASH_TABLE *)(BugCheckParameter2 + 8),
          (PRTL_DYNAMIC_HASH_TABLE_ENTRY)a3,
          0LL);
  if ( !a2 )
  {
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)BugCheckParameter2, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)BugCheckParameter2);
    }
    KeAbPostRelease(BugCheckParameter2);
    KeLeaveCriticalRegion();
  }
  if ( v14 )
  {
    v15 = 0;
    SepCloseCachedTokenHandles(*(_DWORD *)(a3 + 56), *(_QWORD *)(a3 + 64));
    v16 = *(void **)(a3 + 64);
    if ( v16 )
    {
      ExFreePoolWithTag(v16, 0);
    }
    ExFreePoolWithTag((PVOID)a3, 0);
  }
  else
  {
    v15 = -1073741823;
  }
  if ( a4 )
  {
    *a4 = v14;
  }
  return v15;
}
