/*
 * XREFs of EmClientRuleDeregisterNotification
 * Callers:
 *     <none>
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockExclusiveEx
 *     ExFreePoolWithTag
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     ObfDereferenceObject
 */

void __fastcall EmClientRuleDeregisterNotification(PVOID *P, __int64 a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  AutoBoost *v5; // rax
  void *v6; // rdx
  signed __int8 v7; // cf
  AutoBoost *v8; // rdi
  __int64 v9; // rdx
  PVOID *i; // rsi
  __int64 v11; // r9
  __int64 v12; // rcx
  _QWORD *v13; // rax

  if ( P )
  {
    v5 = (AutoBoost *)KeAbPreAcquire((__int64)&EmpDatabaseLock, 0LL, 0LL, a4);
    v7 = _interlockedbittestandset64((volatile signed __int32 *)&EmpDatabaseLock, 0LL);
    v8 = v5;
    if ( v7 )
    {
      ExfAcquirePushLockExclusiveEx(&EmpDatabaseLock, v5, (struct _KTHREAD *)&EmpDatabaseLock);
    }
    if ( v8 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        AutoBoost::KiAbpPostAcquire(v8, v6);
      }
      else
      {
        *((_BYTE *)v8 + 10) = 1;
      }
    }
    v9 = 0LL;
    for ( i = P + 1; (unsigned int)v9 < *((_DWORD *)P + 4); *(_QWORD *)(v12 + 8) = v13 )
    {
      _InterlockedAdd(*((volatile signed __int32 **)*i + 5 * v9), 0xFFFFFFFF);
      v11 = (__int64)*i + 40 * v9 + 24;
      v12 = *(_QWORD *)v11;
      if ( *(_QWORD *)(*(_QWORD *)v11 + 8LL) != v11 || (v13 = (_QWORD *)*((_QWORD *)*i + 5 * v9 + 4), *v13 != v11) )
      {
        __fastfail(3u);
      }
      *v13 = v12;
      v9 = (unsigned int)(v9 + 1);
    }
    if ( *P )
    {
      ObfDereferenceObject(*P);
    }
    ExFreePoolWithTag(*i, 'lcME');
    ExFreePoolWithTag(P, 'lcME');
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&EmpDatabaseLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)&EmpDatabaseLock);
    }
    KeAbPostRelease((ULONG_PTR)&EmpDatabaseLock);
  }
}
