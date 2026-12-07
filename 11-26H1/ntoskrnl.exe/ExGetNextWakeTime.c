/*
 * XREFs of ExGetNextWakeTime
 * Callers:
 *     PopIsWakeTimerImminent
 *     PopTransitionSystemPowerStateEx
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     KeAcquireSpinLockRaiseToDpc
 *     KeQueryTimerDueTime
 *     KeReleaseSpinLock
 *     PoStoreDiagnosticContext
 */

bool __fastcall ExGetNextWakeTime(
        unsigned __int64 a1,
        unsigned __int64 a2,
        char a3,
        unsigned __int64 *a4,
        unsigned __int64 **a5)
{
  unsigned __int64 *v5; // rsi
  __int64 v6; // r12
  __int64 *v8; // r14
  __int64 v10; // rdi
  KSPIN_LOCK *v11; // rcx
  __int64 *v12; // r13
  KIRQL v13; // cl
  __int64 v14; // rbp
  unsigned __int64 v15; // rdi
  __int64 TimerDueTime; // rax
  unsigned __int64 *Pool2; // rax
  SIZE_T NumberOfBytes; // [rsp+20h] [rbp-78h] BYREF
  __int64 *v20; // [rsp+28h] [rbp-70h]
  __int64 v21; // [rsp+38h] [rbp-60h]
  PKSPIN_LOCK SpinLock; // [rsp+40h] [rbp-58h]
  unsigned __int64 *v23; // [rsp+48h] [rbp-50h]
  KIRQL v24; // [rsp+A8h] [rbp+10h]

  v5 = 0LL;
  NumberOfBytes = 0LL;
  v23 = 0LL;
  v6 = 0LL;
  v8 = (__int64 *)ExpWakeTimerList;
  v21 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
  if ( (__int64 *)ExpWakeTimerList == &ExpWakeTimerList )
  {
    goto LABEL_20;
  }
  do
  {
    v10 = (__int64)(v8 - 33);
    v20 = v8 - 33;
    v11 = (KSPIN_LOCK *)(v8 - 25);
    SpinLock = (PKSPIN_LOCK)(v8 - 25);
    v12 = v8;
    v8 = (__int64 *)*v8;
    v13 = KeAcquireSpinLockRaiseToDpc(v11);
    v14 = *(v12 - 1);
    v24 = v13;
    if ( a3 )
    {
      v15 = 0LL;
      if ( (v12[5] & 4) == 0 )
      {
        goto LABEL_13;
      }
      v10 = (__int64)v20;
    }
    if ( (v12[5] & 2) != 0 )
    {
      v15 = v12[6];
      if ( *((_BYTE *)v12 - 16) == 1 && v15 )
      {
        v15 = v21 + v15 - *(_QWORD *)&SharedUserData.SystemTime.LowPart;
      }
    }
    else
    {
      TimerDueTime = KeQueryTimerDueTime(v10);
      v13 = v24;
      v15 = TimerDueTime;
    }
    if ( v15 < a1 )
    {
      v15 = 0LL;
    }
LABEL_13:
    KeReleaseSpinLock(SpinLock, v13);
    if ( v15 - 1 >= a2 - 1 )
    {
      v15 = a2;
      v14 = v6;
    }
    a2 = v15;
    v6 = v14;
  }
  while ( v8 != &ExpWakeTimerList );
  v5 = v23;
  if ( v14 )
  {
    PoStoreDiagnosticContext(v14, 0LL, &NumberOfBytes);
    Pool2 = (unsigned __int64 *)ExAllocatePool2(POOL_FLAG_PAGED, NumberOfBytes, 'SWrT');
    v5 = Pool2;
    if ( Pool2 )
    {
      if ( (int)PoStoreDiagnosticContext(v14, Pool2, &NumberOfBytes) < 0 )
      {
        ExFreePoolWithTag(v5, 'SWrT');
        v5 = 0LL;
      }
    }
  }
LABEL_20:
  *a4 = a2;
  *a5 = v5;
  return v6 != 0;
}
