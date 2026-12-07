/*
 * XREFs of EmClientRuleEvaluate
 * Callers:
 *     PopPepInitializeVetoMasks
 *     PopReadErrataSkipMemoryOverwriteRequestControlLockAction
 *     PoRegisterPowerSettingCallback
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     EmpAcquirePagingReference
 *     EmpEvaluateTargetRule
 *     EmpReleasePagingReference
 *     EmpSearchRuleDatabase
 *     EmpSearchTargetRuleList
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 */

__int64 __fastcall EmClientRuleEvaluate(_QWORD *a1, __int64 a2, int a3, _DWORD *a4)
{
  AutoBoost *v8; // rax
  void *v9; // rdx
  signed __int8 v10; // cf
  AutoBoost *v11; // rbx
  _QWORD *v12; // rcx
  _QWORD *v13; // rax
  __int64 v14; // rcx
  unsigned int v15; // ebx

  if ( a1 && a2 && a4 && a3 )
  {
    *a4 = 1;
    if ( EmpAcquirePagingReference() )
    {
      v8 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)&EmpDatabaseLock, 0LL);
      v10 = _interlockedbittestandset64((volatile signed __int32 *)&EmpDatabaseLock, 0LL);
      v11 = v8;
      if ( v10 )
      {
        ExfAcquirePushLockExclusiveEx(&EmpDatabaseLock, v8, (struct _KTHREAD *)&EmpDatabaseLock);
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
      v12 = EmpSearchRuleDatabase(a1);
      if ( v12 && (v13 = EmpSearchTargetRuleList((__int64)v12)) != 0LL )
      {
        if ( a3 == *(_DWORD *)(v14 + 48) )
        {
          *a4 = EmpEvaluateTargetRule((__int64)v13, a2, a3);
          v15 = 0;
        }
        else
        {
          v15 = -1073741811;
        }
      }
      else
      {
        v15 = -1073741275;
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
  return v15;
}
