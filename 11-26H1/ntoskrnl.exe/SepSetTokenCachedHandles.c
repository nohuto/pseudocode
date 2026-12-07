/*
 * XREFs of SepSetTokenCachedHandles
 * Callers:
 *     NtCreateLowBoxToken
 *     SepCreateAppContainerToken
 *     SepSetTokenBnoIsolation
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExAllocatePool2
 *     ExfAcquirePushLockExclusiveEx
 *     ExFreePoolWithTag
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     RtlCreateHashTable
 *     SepCloseCachedTokenHandles
 *     SepGetCachedHandlesEntry
 *     SepReferenceCachedTokenHandles
 *     SepValidateReferencedCachedHandles
 */

__int64 __fastcall SepSetTokenCachedHandles(_QWORD *a1, int *a2, unsigned int a3, struct _KLOCK_ENTRIES *a4)
{
  PVOID Pool2; // rax
  void *v9; // rsi
  int CachedHandlesEntry; // ebp
  char v11; // r12
  unsigned __int64 *v12; // rbx
  struct _KTHREAD *CurrentThread; // rax
  AutoBoost *v14; // rax
  void *v15; // rdx
  AutoBoost *v16; // rbp
  bool v17; // dl
  __int64 v18; // rcx
  char v19; // cl
  void *v20; // rax
  __int64 v22; // [rsp+20h] [rbp-58h] BYREF
  __int64 v23; // [rsp+28h] [rbp-50h]
  char v24; // [rsp+90h] [rbp+18h] BYREF

  v24 = 0;
  v22 = 0LL;
  if ( a3 )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 8LL * a3, 'cHeS');
    v9 = Pool2;
    if ( !Pool2 )
    {
      return (unsigned int)-1073741801;
    }
    CachedHandlesEntry = SepReferenceCachedTokenHandles(a3, (__int64)a4, (__int64)Pool2);
    if ( CachedHandlesEntry < 0 )
    {
      goto LABEL_29;
    }
    v11 = 1;
    CachedHandlesEntry = SepValidateReferencedCachedHandles((__int64)a1, a2, a3, (__int64)v9);
    if ( CachedHandlesEntry < 0 )
    {
      goto LABEL_28;
    }
  }
  else
  {
    v9 = 0LL;
    v11 = 0;
  }
  v23 = a1[27];
  v12 = (unsigned __int64 *)(v23 + 96);
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v14 = (AutoBoost *)KeAbPreAcquire((__int64)v12, 0LL, 0LL, a4);
  v16 = v14;
  if ( _interlockedbittestandset64((volatile signed __int32 *)v12, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(v12, v14, (struct _KTHREAD *)v12);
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
  if ( !*(_QWORD *)(v23 + 104) && !RtlCreateHashTable((PRTL_DYNAMIC_HASH_TABLE *)(v23 + 104), 0, 0) )
  {
    CachedHandlesEntry = -1073741670;
    goto LABEL_23;
  }
  CachedHandlesEntry = SepGetCachedHandlesEntry((__int64)v12, a2, &v24, &v22);
  if ( CachedHandlesEntry )
  {
    goto LABEL_23;
  }
  v17 = 0;
  v18 = v22;
  if ( !*a2 )
  {
    if ( a3 )
    {
      v17 = *(_DWORD *)(v22 + 56) == 0;
    }
    a1[136] = v22;
    goto LABEL_16;
  }
  if ( *a2 == 1 )
  {
    v17 = v24 == 0;
    a1[144] = v22;
LABEL_16:
    if ( v17 )
    {
      *(_DWORD *)(v18 + 56) = a3;
      *(_QWORD *)(v18 + 64) = v9;
    }
  }
  v19 = 0;
  if ( !v17 )
  {
    v19 = v11;
  }
  v20 = 0LL;
  v11 = v19;
  if ( !v17 )
  {
    v20 = v9;
  }
  v9 = v20;
LABEL_23:
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v12, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)v12);
  }
  KeAbPostRelease((ULONG_PTR)v12);
  KeLeaveCriticalRegion();
  if ( v9 )
  {
    if ( !v11 )
    {
LABEL_29:
      ExFreePoolWithTag(v9, 0);
      return (unsigned int)CachedHandlesEntry;
    }
LABEL_28:
    SepCloseCachedTokenHandles(a3, (__int64)v9);
    goto LABEL_29;
  }
  return (unsigned int)CachedHandlesEntry;
}
