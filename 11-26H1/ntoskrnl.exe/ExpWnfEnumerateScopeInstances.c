/*
 * XREFs of ExpWnfEnumerateScopeInstances
 * Callers:
 *     NtDeleteWnfStateName
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExAcquireRundownProtection_0
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     ExReleaseRundownProtection_0
 *     HalSystemVectorDispatchEntry
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     PsGetCurrentServerSiloGlobals
 *     PsGetServerSiloGlobals
 */

_EX_RUNDOWN_REF *__fastcall ExpWnfEnumerateScopeInstances(__int64 a1, _EX_RUNDOWN_REF *a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rbx
  _EJOB *v6; // rax
  _QWORD *CurrentServerSiloGlobals; // rax
  struct _KLOCK_ENTRIES *v8; // r9
  __int64 v9; // rdx
  _EX_RUNDOWN_REF *v10; // rbp
  unsigned __int64 *v11; // rdi
  _EX_RUNDOWN_REF **v12; // r14
  void *v13; // rdx
  AutoBoost *v14; // rbx
  _EX_RUNDOWN_REF *Count; // rbx

  v4 = (unsigned int)a1;
  if ( (unsigned int)(a1 - 4) > 1 )
  {
    CurrentServerSiloGlobals = PsGetCurrentServerSiloGlobals();
  }
  else
  {
    v6 = (_EJOB *)HalSystemVectorDispatchEntry(a1, a2, a3, a4);
    CurrentServerSiloGlobals = PsGetServerSiloGlobals(v6);
  }
  v9 = CurrentServerSiloGlobals[110];
  if ( !v9 )
  {
    return 0LL;
  }
  v10 = 0LL;
  v11 = (unsigned __int64 *)(v9 + 8 * (3 * v4 + 4));
  v12 = (_EX_RUNDOWN_REF **)(v9 + 8 * (3 * v4 + 5));
  v14 = (AutoBoost *)KeAbPreAcquire((__int64)v11, 0LL, 0LL, v8);
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)v11, 17LL, 0LL) )
  {
    ExfAcquirePushLockSharedEx(v11, 0, v14, (struct _KLOCK_ENTRIES *)v11);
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
  if ( !a2 || (Count = (_EX_RUNDOWN_REF *)a2[4].Count) == 0LL )
  {
    Count = *v12;
  }
  while ( Count != (_EX_RUNDOWN_REF *)v12 )
  {
    v10 = Count - 4;
    if ( ExAcquireRundownProtection_0(Count - 3) )
    {
      break;
    }
    Count = (_EX_RUNDOWN_REF *)Count->Count;
    v10 = 0LL;
  }
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)v11, 0LL, 17LL) != 17 )
  {
    ExfReleasePushLockShared(v11);
  }
  KeAbPostRelease((ULONG_PTR)v11);
  if ( a2 )
  {
    ExReleaseRundownProtection_0(a2 + 1);
  }
  return v10;
}
