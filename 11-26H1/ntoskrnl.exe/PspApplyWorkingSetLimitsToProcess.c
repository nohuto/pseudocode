/*
 * XREFs of PspApplyWorkingSetLimitsToProcess
 * Callers:
 *     PspAssignProcessToJob
 *     PspImplicitAssignProcessToJob
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     __security_check_cookie
 *     ExAcquireFastResourceExclusive
 *     ExAcquireRundownProtection_0
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     ExReleaseFastResourceExclusive
 *     ExReleaseRundownProtection_0
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KiCheckForKernelApcDelivery
 *     KiStackAttachProcess
 *     KiUnstackDetachProcess
 *     MmAdjustWorkingSetSize
 *     MmEnforceWorkingSetLimit
 *     RtlInterlockedOr32ToUserNoResult
 */

__int64 __fastcall PspApplyWorkingSetLimitsToProcess(__int64 a1)
{
  struct _KTHREAD *CurrentThread; // rdi
  __int64 v3; // r15
  BOOL v4; // r13d
  struct _KLOCK_ENTRIES *v5; // r9
  AutoBoost *v6; // rax
  void *v7; // rdx
  AutoBoost *v8; // rbx
  __int64 v9; // rbx
  bool v10; // zf
  __int64 v11; // rsi
  __int64 *v12; // rax
  unsigned __int64 v14; // [rsp+28h] [rbp-70h]
  unsigned __int64 v15; // [rsp+30h] [rbp-68h]
  _OWORD v16[3]; // [rsp+38h] [rbp-60h] BYREF

  memset(v16, 0, sizeof(v16));
  CurrentThread = KeGetCurrentThread();
  v3 = *(_QWORD *)(a1 + 672);
  KiStackAttachProcess((_KPROCESS *)a1, 0, (__int64)v16);
  --CurrentThread->SpecialApcDisable;
  ExAcquireFastResourceExclusive(v3 + 56, 0LL, 1);
  v14 = *(_QWORD *)(v3 + 1000);
  v15 = *(_QWORD *)(v3 + 1008);
  v4 = !(*(_BYTE *)(v3 + 1056) & 1);
  v6 = (AutoBoost *)KeAbPreAcquire((__int64)&qword_140FC21B0, 0LL, 0LL, v5);
  v8 = v6;
  if ( _interlockedbittestandset64((volatile signed __int32 *)&qword_140FC21B0, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(&qword_140FC21B0, v6, (struct _KTHREAD *)&qword_140FC21B0);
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
  _InterlockedOr((volatile signed __int32 *)(v3 + 1552), 0x100u);
  ExReleaseFastResourceExclusive(v3 + 56);
  if ( v4 || (LODWORD(v9) = MmAdjustWorkingSetSize(v14, v15, 0, 1), (int)v9 >= 0) )
  {
    MmEnforceWorkingSetLimit((_KPROCESS *)a1, v4 + 1);
    _InterlockedAnd((volatile signed __int32 *)(v3 + 1552), 0xFFFFFEFF);
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&qword_140FC21B0, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)&qword_140FC21B0);
    }
    KeAbPostRelease((ULONG_PTR)&qword_140FC21B0);
    v10 = CurrentThread->SpecialApcDisable++ == -1;
    if ( v10 && ($75CFF6FCE1ED24E07DB953F9BF118585 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
    {
      KiCheckForKernelApcDelivery();
    }
    v11 = *(_QWORD *)(a1 + 736);
    v9 = 0LL;
    if ( v11 && (*(_DWORD *)(a1 + 500) & 8) == 0 )
    {
      if ( ExAcquireRundownProtection_0((PEX_RUNDOWN_REF)(a1 + 488)) )
      {
        v12 = *(__int64 **)(a1 + 784);
        if ( v12 )
        {
          v9 = *v12;
        }
        RtlInterlockedOr32ToUserNoResult((volatile signed __int32 *)(v11 + 80), 1u);
        if ( v9 )
        {
          RtlInterlockedOr32ToUserNoResult((volatile signed __int32 *)(v9 + 40), 1u);
        }
        LODWORD(v9) = 0;
        ExReleaseRundownProtection_0((PEX_RUNDOWN_REF)(a1 + 488));
      }
      else
      {
        LODWORD(v9) = -1073741558;
      }
    }
  }
  else
  {
    _InterlockedAnd((volatile signed __int32 *)(v3 + 1552), 0xFFFFFEFF);
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&qword_140FC21B0, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)&qword_140FC21B0);
    }
    KeAbPostRelease((ULONG_PTR)&qword_140FC21B0);
    v10 = CurrentThread->SpecialApcDisable++ == -1;
    if ( v10 && ($75CFF6FCE1ED24E07DB953F9BF118585 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
    {
      KiCheckForKernelApcDelivery();
    }
  }
  KiUnstackDetachProcess((__int64)v16, 0);
  return (unsigned int)v9;
}
