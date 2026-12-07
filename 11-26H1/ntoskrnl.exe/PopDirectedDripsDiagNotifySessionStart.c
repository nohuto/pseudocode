/*
 * XREFs of PopDirectedDripsDiagNotifySessionStart
 * Callers:
 *     PopDirectedDripsNotify
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 */

__int64 __fastcall PopDirectedDripsDiagNotifySessionStart(__int64 a1, int a2)
{
  __int64 result; // rax
  int v5; // ett
  AutoBoost *v6; // rax
  void *v7; // rdx
  signed __int8 v8; // cf
  AutoBoost *v9; // rbx

  _m_prefetchw(&PopDirectedDripsState);
  LODWORD(result) = PopDirectedDripsState;
  do
  {
    v5 = result;
    result = (unsigned int)_InterlockedCompareExchange(&PopDirectedDripsState, result, result);
  }
  while ( v5 != (_DWORD)result );
  if ( (result & 1) != 0 )
  {
    v6 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)&PopDirectedDripsDiagLock, 0LL);
    v8 = _interlockedbittestandset64((volatile signed __int32 *)&PopDirectedDripsDiagLock, 0LL);
    v9 = v6;
    if ( v8 )
    {
      ExfAcquirePushLockExclusiveEx(&PopDirectedDripsDiagLock, v6, (struct _KTHREAD *)&PopDirectedDripsDiagLock);
    }
    if ( v9 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        AutoBoost::KiAbpPostAcquire(v9, v7);
      }
      else
      {
        *((_BYTE *)v9 + 10) = 1;
      }
    }
    qword_140F0BD80 = a1;
    dword_140F0BD88 = a2;
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&PopDirectedDripsDiagLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)&PopDirectedDripsDiagLock);
    }
    return KeAbPostRelease((ULONG_PTR)&PopDirectedDripsDiagLock);
  }
  return result;
}
