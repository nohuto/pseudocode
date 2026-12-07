/*
 * XREFs of ExCompareExchangeCallBack
 * Callers:
 *     DbgkLkmdRegisterCallback
 *     DbgkLkmdUnregisterCallback
 *     IoRegisterPriorityCallback
 *     IoUnregisterPriorityCallback
 *     KeDeregisterBoundCallback
 *     KeRegisterBoundCallback
 *     PoRegisterCoalescingCallback
 *     PoUnregisterCoalescingCallback
 *     PsEstablishWin32Callouts
 *     PspSetCreateProcessNotifyRoutine
 *     PspSetCreateThreadNotifyRoutine
 *     PsRemoveCreateThreadNotifyRoutine
 *     PsRemoveLoadImageNotifyRoutine
 *     PsSetLoadImageNotifyRoutineEx
 * Callees:
 *     ExAcquireRundownProtectionEx
 *     ExAcquireSpinLockExclusive
 *     ExpReleaseRundownProtection
 *     ExReleaseSpinLockExclusive
 */

char __fastcall ExCompareExchangeCallBack(signed __int64 *a1, _EX_RUNDOWN_REF *a2, __int64 a3)
{
  signed __int64 i; // rbx
  signed __int64 v8; // rax
  _EX_RUNDOWN_REF *v9; // rsi
  KIRQL v10; // al

  if ( a2 && !ExAcquireRundownProtectionEx(a2, 0x10u) )
  {
    return 0;
  }
  _m_prefetchw(a1);
  for ( i = *a1; (a3 ^ (unsigned __int64)i) <= 0xF; i = v8 )
  {
    v8 = _InterlockedCompareExchange64(a1, ((unsigned __int64)a2 | 0xF) & -(__int64)(a2 != 0LL), i);
    if ( i == v8 )
    {
      break;
    }
  }
  v9 = (_EX_RUNDOWN_REF *)(i & 0xFFFFFFFFFFFFFFF0uLL);
  if ( (i & 0xFFFFFFFFFFFFFFF0uLL) != a3 )
  {
    if ( a2 )
    {
      ExpReleaseRundownProtection(a2, 0x10u);
    }
    return 0;
  }
  if ( v9 )
  {
    v10 = ExAcquireSpinLockExclusive(&ExpCallBackFlush);
    ExReleaseSpinLockExclusive(&ExpCallBackFlush, v10);
    ExpReleaseRundownProtection(v9, (i & 0xF) + 1);
  }
  return 1;
}
