/*
 * XREFs of AlpcpCleanupProcessViews
 * Callers:
 *     LpcExitProcess
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     AlpcpDereferenceBlobEx
 *     AlpcpForceUnlinkSecureView
 *     AlpcpReferenceBlob
 *     DbgPrintEx
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 */

void __fastcall AlpcpCleanupProcessViews(__int64 a1)
{
  struct _KTHREAD *CurrentThread; // rax
  unsigned __int64 *v3; // rbx
  const void *v4; // r12
  unsigned int v5; // r15d
  unsigned __int64 v6; // rbp
  AutoBoost *v7; // rax
  void *v8; // rdx
  AutoBoost *v9; // rdi
  _QWORD *v10; // r13
  ULONG_PTR v11; // r14
  AutoBoost *v12; // rax
  void *v13; // rdx
  AutoBoost *v14; // rdi
  ULONG_PTR v15; // rdi

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v3 = (unsigned __int64 *)(a1 + 1408);
  v4 = 0LL;
  v5 = 0;
  v6 = 0LL;
  v7 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)(a1 + 1408), 0LL);
  v9 = v7;
  if ( _interlockedbittestandset64((volatile signed __int32 *)v3, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(v3, v7, (struct _KTHREAD *)v3);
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
  v10 = (_QWORD *)(a1 + 1416);
  while ( (_QWORD *)*v10 != v10 )
  {
    v15 = *v10 - 80LL;
    if ( v4 == (const void *)v15 )
    {
      ++v5;
    }
    else
    {
      v5 = 0;
      v4 = (const void *)(*v10 - 80LL);
      v6 = 0LL;
    }
    v11 = v15 & -(__int64)(AlpcpReferenceBlob(v15) != 0);
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v3, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)v3);
    }
    KeAbPostRelease((ULONG_PTR)v3);
    if ( v6 )
    {
      if ( v5 > 0x64
        && *(_QWORD *)&SharedUserData.InterruptTime.LowPart - SharedUserData.InterruptTimeBias - v6 > 0x23C34600 )
      {
        DbgPrintEx(0x69u, 0, "ALPC: View @ %p is stuck.\n", v4);
        if ( (_BYTE)KdDebuggerEnabled )
        {
          __debugbreak();
        }
        v5 = 0;
        v6 = 0LL;
      }
    }
    else
    {
      v6 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart - SharedUserData.InterruptTimeBias;
    }
    if ( v11 )
    {
      AlpcpForceUnlinkSecureView(v11);
      AlpcpDereferenceBlobEx(v11, 1);
    }
    v12 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)v3, 0LL);
    v14 = v12;
    if ( _interlockedbittestandset64((volatile signed __int32 *)v3, 0LL) )
    {
      ExfAcquirePushLockExclusiveEx(v3, v12, (struct _KTHREAD *)v3);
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
  }
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v3, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)v3);
  }
  KeAbPostRelease((ULONG_PTR)v3);
  KeLeaveCriticalRegion();
}
