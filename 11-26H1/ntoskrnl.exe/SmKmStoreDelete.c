/*
 * XREFs of SmKmStoreDelete
 * Callers:
 *     SmKmCleanup
 *     SmKmStoreDeleteWhenEmptyWorker
 *     SmProcessCreateRequest
 *     SmProcessDeleteRequest
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     _guard_dispatch_icall_no_overrides
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     ExWaitForRundownProtectionRelease
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     SmKmEtwLogStoreChange
 *     SmKmStoreRefFromStoreIndex
 */

__int64 __fastcall SmKmStoreDelete(__int64 a1, unsigned int a2, char a3)
{
  __int64 v6; // rax
  __int64 *v7; // r14
  struct _KTHREAD *v8; // rbx
  unsigned int v9; // r15d
  struct _KTHREAD *CurrentThread; // rax
  AutoBoost *v11; // rax
  void *v12; // rdx
  AutoBoost *v13; // rbp
  __int16 v14; // cx
  unsigned int v15; // esi
  __int64 v16; // r15
  struct _KTHREAD *v17; // rax
  AutoBoost *v18; // rax
  void *v19; // rdx
  AutoBoost *v20; // r14

  v6 = SmKmStoreRefFromStoreIndex(a1, a2 & 0x3FF);
  v7 = (__int64 *)v6;
  if ( !v6 )
  {
    return (unsigned int)-1073741735;
  }
  v8 = (struct _KTHREAD *)(v6 + 16);
  v9 = a2 >> 10;
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v11 = (AutoBoost *)KeAbPreAcquire(v8, 0LL);
  v13 = v11;
  if ( _interlockedbittestandset64(&v8->Header.Lock, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx((unsigned __int64 *)v8, v11, v8);
  }
  if ( v13 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v13, v12);
    }
    else
    {
      *((_BYTE *)v13 + 10) = 1;
    }
  }
  v14 = *((_WORD *)v7 + 16);
  if ( v9 != (v14 & 0x3F) || (v16 = *v7) == 0 )
  {
    v15 = -1073741735;
LABEL_9:
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&v8->Header.Lock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)&v8->Header.Lock);
    }
    KeAbPostRelease((ULONG_PTR)v8);
    KeLeaveCriticalRegion();
    return v15;
  }
  if ( a3 && (v14 & 0x40) != 0 )
  {
    v15 = -1073741790;
    goto LABEL_9;
  }
  guard_dispatch_icall_no_overrides(a1, *v7, 6LL);
  ExWaitForRundownProtectionRelease((PEX_RUNDOWN_REF)v7 + 1);
  if ( ((unsigned __int64)&qword_140E27EA8 & -(__int64)((dword_140E27EB4 & 0x100) != 0)) != 0 )
  {
    SmKmEtwLogStoreChange(
      (REGHANDLE *)((unsigned __int64)&qword_140E27EA8 & -(__int64)((dword_140E27EB4 & 0x100) != 0)),
      *v7,
      SmEventStoreDelete);
  }
  guard_dispatch_icall_no_overrides(a1, v16, 2LL);
  *v7 = 0LL;
  v17 = KeGetCurrentThread();
  --v17->KernelApcDisable;
  v18 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)(a1 + 264), 0LL);
  v20 = v18;
  if ( _interlockedbittestandset64((volatile signed __int32 *)(a1 + 264), 0LL) )
  {
    ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(a1 + 264), v18, (struct _KTHREAD *)(a1 + 264));
  }
  if ( v20 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v20, v19);
    }
    else
    {
      *((_BYTE *)v20 + 10) = 1;
    }
  }
  if ( (*(_DWORD *)(a1 + 272))-- == 1 )
  {
    guard_dispatch_icall_no_overrides(a1, 0LL, 3LL);
  }
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(a1 + 264), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)(a1 + 264));
  }
  KeAbPostRelease(a1 + 264);
  KeLeaveCriticalRegion();
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&v8->Header.Lock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)&v8->Header.Lock);
  }
  KeAbPostRelease((ULONG_PTR)v8);
  KeLeaveCriticalRegion();
  guard_dispatch_icall_no_overrides(a1, v16, 1LL);
  return 0;
}
