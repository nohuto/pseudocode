/*
 * XREFs of PopDirectedDripsDiagDestroyDeviceDiagnostic
 * Callers:
 *     PoFxAbandonDevice
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 */

__int64 __fastcall PopDirectedDripsDiagDestroyDeviceDiagnostic(__int64 a1)
{
  __int64 result; // rax
  int v3; // ett
  AutoBoost *v4; // rax
  void *v5; // rdx
  signed __int8 v6; // cf
  AutoBoost *v7; // rbx
  __int64 v8; // rax

  _m_prefetchw(&PopDirectedDripsState);
  LODWORD(result) = PopDirectedDripsState;
  do
  {
    v3 = result;
    result = (unsigned int)_InterlockedCompareExchange(&PopDirectedDripsState, result, result);
  }
  while ( v3 != (_DWORD)result );
  if ( (result & 1) != 0 )
  {
    v4 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)&PopDirectedDripsDiagLock, 0LL);
    v6 = _interlockedbittestandset64((volatile signed __int32 *)&PopDirectedDripsDiagLock, 0LL);
    v7 = v4;
    if ( v6 )
    {
      ExfAcquirePushLockExclusiveEx(&PopDirectedDripsDiagLock, v4, (struct _KTHREAD *)&PopDirectedDripsDiagLock);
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
    v8 = *(_QWORD *)(a1 + 776);
    if ( v8 )
    {
      *(_QWORD *)(a1 + 776) = 0LL;
      *(_QWORD *)(v8 + 16) = 0LL;
    }
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&PopDirectedDripsDiagLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)&PopDirectedDripsDiagLock);
    }
    return KeAbPostRelease((ULONG_PTR)&PopDirectedDripsDiagLock);
  }
  return result;
}
