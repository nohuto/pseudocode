/*
 * XREFs of PopDirectedDripsIdleResiliencyCallback
 * Callers:
 *     <none>
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     PopDeepSleepSetDisengageReason
 *     PopDirectedDripsUmMarkTestDevices
 *     PopQueueDirectedDripsWork
 */

__int64 __fastcall PopDirectedDripsIdleResiliencyCallback(int a1, char a2)
{
  signed __int32 v4; // eax
  signed __int32 v5; // ett
  struct _KLOCK_ENTRIES *v6; // r9
  AutoBoost *v7; // rax
  void *v8; // rdx
  __int64 v9; // rcx
  signed __int8 v10; // cf
  AutoBoost *v11; // rbx
  unsigned int v12; // ebx

  _m_prefetchw(PopDirectedDripsState);
  v4 = PopDirectedDripsState[0];
  do
  {
    v5 = v4;
    v4 = _InterlockedCompareExchange(PopDirectedDripsState, v4, v4);
  }
  while ( v5 != v4 );
  if ( (v4 & 1) != 0 )
  {
    PopDeepSleepSetDisengageReason(8);
    v7 = (AutoBoost *)KeAbPreAcquire((__int64)&qword_140F13FA0, 0LL, 0LL, v6);
    v10 = _interlockedbittestandset64((volatile signed __int32 *)&qword_140F13FA0, 0LL);
    v11 = v7;
    if ( v10 )
    {
      ExfAcquirePushLockExclusiveEx(&qword_140F13FA0, v7, (struct _KTHREAD *)&qword_140F13FA0);
    }
    if ( v11 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        AutoBoost::KiAbpPostAcquire(v11, v8);
      }
      else
      {
        *((_BYTE *)v11 + 10) = 1;
      }
    }
    byte_140F13FA9 = a2;
    dword_140F13FAC = a1;
    byte_140F13FB0 = 0;
    PopQueueDirectedDripsWork(v9, 0x400uLL);
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&qword_140F13FA0, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)&qword_140F13FA0);
    }
    KeAbPostRelease((ULONG_PTR)&qword_140F13FA0);
    v12 = 259;
    if ( a2 )
    {
      PopDirectedDripsUmMarkTestDevices();
    }
  }
  else
  {
    return 0;
  }
  return v12;
}
