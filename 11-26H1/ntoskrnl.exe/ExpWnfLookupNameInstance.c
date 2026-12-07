/*
 * XREFs of ExpWnfLookupNameInstance
 * Callers:
 *     ExpNtDeleteWnfStateData
 *     ExpNtUpdateWnfStateData
 *     ExpWnfSubscribeWnfStateChange
 *     NtDeleteWnfStateName
 *     NtQueryWnfStateData
 *     NtQueryWnfStateNameInformation
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockSharedEx
 *     ExfAcquireRundownProtection
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 *     KeAbPreAcquire
 */

__int64 __fastcall ExpWnfLookupNameInstance(__int64 a1, unsigned __int64 a2, _QWORD *a3)
{
  void *v6; // rdx
  AutoBoost *v7; // rdi
  _QWORD *v8; // rcx
  _QWORD *v9; // rbx
  _EX_RUNDOWN_REF *v10; // r8
  unsigned __int64 v11; // rtt

  v7 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)(a1 + 48), 0LL);
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 48), 17LL, 0LL) )
  {
    ExfAcquirePushLockSharedEx(a1 + 48, 0LL, v7, a1 + 48);
  }
  if ( v7 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v7, v6);
    }
    else
    {
      *((_BYTE *)v7 + 10) = 1;
    }
  }
  v8 = *(_QWORD **)(a1 + 56);
  while ( v8 )
  {
    if ( a2 < v8[3] )
    {
      v8 = (_QWORD *)*v8;
    }
    else
    {
      if ( a2 <= v8[3] )
      {
        break;
      }
      v8 = (_QWORD *)v8[1];
    }
  }
  v9 = 0LL;
  if ( v8 )
  {
    v9 = v8 - 2;
  }
  if ( v9 )
  {
    v10 = (_EX_RUNDOWN_REF *)8;
    if ( v8 )
    {
      v10 = (_EX_RUNDOWN_REF *)(v8 - 1);
    }
    _m_prefetchw(v10);
    v11 = v10->Count & 0xFFFFFFFFFFFFFFFEuLL;
    if ( v11 != _InterlockedCompareExchange64((volatile signed __int64 *)v10, v11 + 2, v11)
      && !ExfAcquireRundownProtection(v10) )
    {
      v9 = 0LL;
    }
  }
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 48), 0LL, 17LL) != 17 )
  {
    ExfReleasePushLockShared(a1 + 48);
  }
  KeAbPostRelease(a1 + 48);
  if ( !v9 )
  {
    return 3221225524LL;
  }
  *a3 = v9;
  return 0LL;
}
