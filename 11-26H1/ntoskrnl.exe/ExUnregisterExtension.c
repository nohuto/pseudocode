/*
 * XREFs of ExUnregisterExtension
 * Callers:
 *     <none>
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     _guard_dispatch_icall_no_overrides
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     ExpDereferenceHost
 *     ExpVerifyCallbackResult
 *     ExWaitForRundownProtectionRelease
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 */

void __fastcall ExUnregisterExtension(__int64 a1, __int64 a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  struct _KTHREAD *CurrentThread; // rax
  unsigned __int64 *v6; // rdi
  AutoBoost *v7; // rax
  void *v8; // rdx
  AutoBoost *v9; // rbp
  int *v10; // rax
  int v11; // ecx
  __int64 v12; // rax
  int v13; // eax
  __int64 v14; // rax
  int v15; // eax
  _OWORD v16[3]; // [rsp+20h] [rbp-38h] BYREF

  v16[0] = 0LL;
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v6 = (unsigned __int64 *)(a1 + 32);
  v7 = (AutoBoost *)KeAbPreAcquire(a1 + 32, 0LL, 0LL, a4);
  v9 = v7;
  if ( _interlockedbittestandset64((volatile signed __int32 *)v6, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(v6, v7, (struct _KTHREAD *)v6);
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
  DWORD1(v16[0]) = *(_DWORD *)(a1 + 80);
  v10 = *(int **)(a1 + 56);
  *((_QWORD *)&v16[0] + 1) = a1;
  v11 = *v10;
  v12 = *(_QWORD *)(a1 + 64);
  LODWORD(v16[0]) = v11;
  if ( v12 )
  {
    v13 = guard_dispatch_icall_no_overrides(2LL, *(_QWORD *)(a1 + 72), v16);
    ExpVerifyCallbackResult(2, v13);
  }
  ExWaitForRundownProtectionRelease((PEX_RUNDOWN_REF)(a1 + 88));
  v14 = *(_QWORD *)(a1 + 64);
  *(_QWORD *)(a1 + 96) = 0LL;
  *(_QWORD *)(a1 + 56) = 0LL;
  if ( v14 )
  {
    v15 = guard_dispatch_icall_no_overrides(3LL, *(_QWORD *)(a1 + 72), v16);
    ExpVerifyCallbackResult(3, v15);
  }
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v6, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)v6);
  }
  KeAbPostRelease((ULONG_PTR)v6);
  KeLeaveCriticalRegion();
  ExpDereferenceHost((volatile signed __int64 *)a1);
}
