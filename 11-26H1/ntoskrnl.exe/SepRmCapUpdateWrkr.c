/*
 * XREFs of SepRmCapUpdateWrkr
 * Callers:
 *     <none>
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     SepBuildCapPolicyTable
 *     SepRmDereferenceCapTable
 */

void __fastcall SepRmCapUpdateWrkr(__int64 a1, __int64 a2)
{
  int v2; // ecx
  struct _KLOCK_ENTRIES *v4; // r9
  int v5; // r14d
  _RTL_DYNAMIC_HASH_TABLE *v6; // rbp
  struct _KTHREAD *v7; // rcx
  AutoBoost *v8; // rax
  void *v9; // rdx
  signed __int8 v10; // cf
  AutoBoost *v11; // rsi
  __int64 v12; // rsi
  struct _KTHREAD *CurrentThread; // rax
  AutoBoost *v14; // rax
  void *v15; // rdx
  AutoBoost *v16; // rsi
  _RTL_DYNAMIC_HASH_TABLE *v17; // [rsp+60h] [rbp+8h] BYREF

  v2 = *(_DWORD *)(a1 + 44);
  v17 = 0LL;
  v5 = SepBuildCapPolicyTable(v2, &v17);
  if ( v5 < 0 )
  {
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    v14 = (AutoBoost *)KeAbPreAcquire((__int64)&SepRmCapTableLock, 0LL, 0LL, v4);
    v10 = _interlockedbittestandset64((volatile signed __int32 *)&SepRmCapTableLock, 0LL);
    v16 = v14;
    if ( v10 )
    {
      ExfAcquirePushLockExclusiveEx(&SepRmCapTableLock, v14, (struct _KTHREAD *)&SepRmCapTableLock);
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
    SepRmEnforceCap = 1;
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&SepRmCapTableLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)&SepRmCapTableLock);
    }
    KeAbPostRelease((ULONG_PTR)&SepRmCapTableLock);
    KeLeaveCriticalRegion();
  }
  else
  {
    v6 = v17;
    if ( v17 )
    {
      *(_QWORD *)&v17[1].Flags = 1LL;
    }
    v7 = KeGetCurrentThread();
    --v7->KernelApcDisable;
    v8 = (AutoBoost *)KeAbPreAcquire((__int64)&SepRmCapTableLock, 0LL, 0LL, v4);
    v10 = _interlockedbittestandset64((volatile signed __int32 *)&SepRmCapTableLock, 0LL);
    v11 = v8;
    if ( v10 )
    {
      ExfAcquirePushLockExclusiveEx(&SepRmCapTableLock, v8, (struct _KTHREAD *)&SepRmCapTableLock);
    }
    if ( v11 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        AutoBoost::KiAbpPostAcquire(v11, v9);
      }
      else
      {
        *((_BYTE *)v11 + 10) = 1;
      }
    }
    v12 = SepRmCapTable;
    SepRmCapTable = (__int64)v6;
    SepRmEnforceCap = v6 != 0LL;
    if ( v6 && InitSafeBootMode == 1 )
    {
      SepRmDereferenceCapTable(SepRmCapTable);
      SepRmCapTable = 0LL;
      *(_QWORD *)(*(_QWORD *)(SepRmDefaultCap + 64) + 32LL) = SeDefaultRecoveryCapeSd;
    }
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&SepRmCapTableLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)&SepRmCapTableLock);
    }
    KeAbPostRelease((ULONG_PTR)&SepRmCapTableLock);
    KeLeaveCriticalRegion();
    if ( v12 )
    {
      SepRmDereferenceCapTable(v12);
    }
  }
  *(_DWORD *)(a2 + 40) = v5;
}
