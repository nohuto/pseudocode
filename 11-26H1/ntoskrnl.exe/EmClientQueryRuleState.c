/*
 * XREFs of EmClientQueryRuleState
 * Callers:
 *     HalpInterruptIsMsiSupported
 *     KeInitializeClock
 *     PoInitSystem
 *     PopDirectedDripsQueryEnabledMitigations
 *     PopEnableHiberFile
 *     PopEvaluateInputSuppressionRequired
 *     PopFilterCapabilities
 *     PopHiberEvaluateSkippingMemoryMapValidation
 *     PopPolicyDeviceHandleWakeAlarmNotification
 *     PopReadErrataForIncorrectLidNotification
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     EmpAcquirePagingReference
 *     EmpReleasePagingReference
 *     EmpSearchRuleDatabase
 *     EmpSearchTargetRuleList
 *     EmpUpdateRuleState
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 */

__int64 __fastcall EmClientQueryRuleState(_QWORD *a1, _DWORD *a2)
{
  AutoBoost *v4; // rax
  void *v5; // rdx
  signed __int8 v6; // cf
  AutoBoost *v7; // rbx
  _QWORD *v8; // rax
  _QWORD *v9; // rbp
  volatile signed __int32 *v10; // rax
  __int64 v11; // rcx
  volatile signed __int32 *v12; // r14
  unsigned int v13; // ebx

  if ( a1 && a2 )
  {
    *a2 = 1;
    if ( EmpAcquirePagingReference() )
    {
      v4 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)&EmpDatabaseLock, 0LL);
      v6 = _interlockedbittestandset64((volatile signed __int32 *)&EmpDatabaseLock, 0LL);
      v7 = v4;
      if ( v6 )
      {
        ExfAcquirePushLockExclusiveEx(&EmpDatabaseLock, v4, (struct _KTHREAD *)&EmpDatabaseLock);
      }
      if ( v7 )
      {
        if ( (KiAbpGlobalState & 1) != 0 )
        {
          AutoBoost::KiAbpPostAcquire(v7, v5);
        }
        else
        {
          *((_BYTE *)v7 + 10) = 1;
        }
      }
      v8 = EmpSearchRuleDatabase(a1);
      v9 = v8;
      if ( v8 && (v10 = (volatile signed __int32 *)EmpSearchTargetRuleList((__int64)v8), (v12 = v10) != 0LL) )
      {
        v13 = 0;
        _InterlockedIncrement(v10);
        EmpUpdateRuleState(v11, 0LL);
        _InterlockedAdd(v12, 0xFFFFFFFF);
        *a2 = *((_DWORD *)v9 + 4);
      }
      else
      {
        v13 = -1073741275;
      }
      if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&EmpDatabaseLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock((volatile signed __int64 *)&EmpDatabaseLock);
      }
      KeAbPostRelease((ULONG_PTR)&EmpDatabaseLock);
      EmpReleasePagingReference();
    }
    else
    {
      return (unsigned int)-1073741818;
    }
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return v13;
}
