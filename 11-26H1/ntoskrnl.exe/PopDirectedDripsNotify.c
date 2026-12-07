/*
 * XREFs of PopDirectedDripsNotify
 * Callers:
 *     PopAcquireTransitionLock
 *     PopCaptureSleepStudyStatistics
 *     PopDirectedDripsUmMarkTestDevices
 *     PopDripsWatchdogCallbackHandler
 *     PopPowerAggregatorEngageModernStandby
 *     PopReleaseTransitionLock
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     PopDirectedDripsClearDisengageReason
 *     PopDirectedDripsDiagNotifySessionStart
 *     PopDirectedDripsEngage
 *     PopDirectedDripsNotifyAppsAndServices
 *     PopDirectedDripsSendSessionData
 *     PopDirectedDripsSetDisengageReason
 *     PopQueueDirectedDripsWork
 */

void __fastcall PopDirectedDripsNotify(int a1, char *a2)
{
  signed __int32 v3; // eax
  signed __int32 v4; // ett
  int v5; // edi
  int v6; // ecx
  int v7; // ecx
  int v8; // ecx
  AutoBoost *v9; // rax
  void *v10; // rdx
  signed __int8 v11; // cf
  AutoBoost *v12; // rsi
  __int64 v13; // rcx
  __int64 v14; // rsi
  AutoBoost *v15; // rax
  void *v16; // rdx
  AutoBoost *v17; // rdi
  int v18; // edi
  signed __int32 v19; // ecx
  bool v20; // zf
  unsigned __int32 v21; // eax
  AutoBoost *v22; // rax
  void *v23; // rdx
  AutoBoost *v24; // rdi
  int v25; // edx
  AutoBoost *v26; // rax
  void *v27; // rdx
  AutoBoost *v28; // rdi
  AutoBoost *v29; // rax
  void *v30; // rdx
  AutoBoost *v31; // rdi
  int v33; // ecx
  int v34; // ecx
  signed __int32 v35; // eax
  signed __int32 v36; // ett

  _m_prefetchw(&PopDirectedDripsState);
  v3 = PopDirectedDripsState;
  do
  {
    v4 = v3;
    v3 = _InterlockedCompareExchange(&PopDirectedDripsState, v3, v3);
  }
  while ( v4 != v3 );
  if ( (v3 & 1) == 0 )
  {
    return;
  }
  if ( a1 > 5 )
  {
    v13 = (unsigned int)(a1 - 6);
    if ( !(_DWORD)v13 )
    {
      PopDirectedDripsEngage(v13, *a2);
      return;
    }
    v33 = v13 - 1;
    if ( v33 )
    {
      v34 = v33 - 1;
      if ( v34 )
      {
        if ( v34 != 1 )
        {
          return;
        }
        v26 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)&qword_140F13FA0, 0LL);
        v11 = _interlockedbittestandset64((volatile signed __int32 *)&qword_140F13FA0, 0LL);
        v28 = v26;
        if ( v11 )
        {
          ExfAcquirePushLockExclusiveEx(&qword_140F13FA0, v26, (struct _KTHREAD *)&qword_140F13FA0);
        }
        if ( v28 )
        {
          if ( (KiAbpGlobalState & 1) != 0 )
          {
            AutoBoost::KiAbpPostAcquire(v28, v27);
          }
          else
          {
            *((_BYTE *)v28 + 10) = 1;
          }
        }
        if ( !--dword_140F13FE0 )
        {
          PopDirectedDripsClearDisengageReason(1);
        }
      }
      else
      {
        v29 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)&qword_140F13FA0, 0LL);
        v11 = _interlockedbittestandset64((volatile signed __int32 *)&qword_140F13FA0, 0LL);
        v31 = v29;
        if ( v11 )
        {
          ExfAcquirePushLockExclusiveEx(&qword_140F13FA0, v29, (struct _KTHREAD *)&qword_140F13FA0);
        }
        if ( v31 )
        {
          if ( (KiAbpGlobalState & 1) != 0 )
          {
            AutoBoost::KiAbpPostAcquire(v31, v30);
          }
          else
          {
            *((_BYTE *)v31 + 10) = 1;
          }
        }
        if ( !dword_140F13FE0++ )
        {
          PopDirectedDripsSetDisengageReason(1);
        }
      }
      goto LABEL_16;
    }
    _m_prefetchw(&PopDirectedDripsState);
    v35 = PopDirectedDripsState;
    do
    {
      v36 = v35;
      v35 = _InterlockedCompareExchange(&PopDirectedDripsState, v35, v35);
    }
    while ( v36 != v35 );
    if ( (v35 & 0x800) != 0 )
    {
      PopDirectedDripsNotifyAppsAndServices((__int64)&PopDirectedDripsState, dword_140F13F38, 0);
    }
  }
  else
  {
    if ( a1 == 5 )
    {
      v5 = 0x2000;
      goto LABEL_10;
    }
    v5 = 0;
    if ( a1 )
    {
      v6 = a1 - 1;
      if ( v6 )
      {
        v7 = v6 - 1;
        if ( v7 )
        {
          v8 = v7 - 1;
          if ( !v8 )
          {
LABEL_10:
            v9 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)&qword_140F13FA0, 0LL);
            v11 = _interlockedbittestandset64((volatile signed __int32 *)&qword_140F13FA0, 0LL);
            v12 = v9;
            if ( v11 )
            {
              ExfAcquirePushLockExclusiveEx(&qword_140F13FA0, v9, (struct _KTHREAD *)&qword_140F13FA0);
            }
            if ( v12 )
            {
              if ( (KiAbpGlobalState & 1) != 0 )
              {
                AutoBoost::KiAbpPostAcquire(v12, v10);
              }
              else
              {
                *((_BYTE *)v12 + 10) = 1;
              }
            }
            if ( qword_140F14128 == *(_QWORD *)a2 )
            {
              if ( dword_140F14130 )
              {
                v18 = v5 | 0x1000;
                _m_prefetchw(&PopDirectedDripsState);
                v19 = PopDirectedDripsState;
                do
                {
                  v21 = _InterlockedCompareExchange(&PopDirectedDripsState, v18 | v19, v19);
                  v20 = v19 == v21;
                  v19 = v21;
                }
                while ( !v20 );
                if ( (v21 & v18) != v18 || dword_140F13F34 )
                {
                  PopQueueDirectedDripsWork(v21, 0x800uLL);
                }
              }
            }
LABEL_16:
            if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&qword_140F13FA0, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
            {
              ExfTryToWakePushLock((volatile signed __int64 *)&qword_140F13FA0);
            }
            KeAbPostRelease((ULONG_PTR)&qword_140F13FA0);
            return;
          }
          if ( v8 != 1 )
          {
            return;
          }
        }
        dword_140F13F34 = 0;
        return;
      }
      v14 = *(_QWORD *)a2;
      v15 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)&qword_140F13FA0, 0LL);
      v11 = _interlockedbittestandset64((volatile signed __int32 *)&qword_140F13FA0, 0LL);
      v17 = v15;
      if ( v11 )
      {
        ExfAcquirePushLockExclusiveEx(&qword_140F13FA0, v15, (struct _KTHREAD *)&qword_140F13FA0);
      }
      if ( v17 )
      {
        if ( (KiAbpGlobalState & 1) != 0 )
        {
          AutoBoost::KiAbpPostAcquire(v17, v16);
        }
        else
        {
          *((_BYTE *)v17 + 10) = 1;
        }
      }
      *(_DWORD *)(v14 + 220) = dword_140F13F90;
      qword_140F14128 = 0LL;
      if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&qword_140F13FA0, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock((volatile signed __int64 *)&qword_140F13FA0);
      }
      KeAbPostRelease((ULONG_PTR)&qword_140F13FA0);
      PopDirectedDripsSendSessionData();
    }
    else
    {
      dword_140F13F90 = 0;
      v22 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)&qword_140F13FA0, 0LL);
      v11 = _interlockedbittestandset64((volatile signed __int32 *)&qword_140F13FA0, 0LL);
      v24 = v22;
      if ( v11 )
      {
        ExfAcquirePushLockExclusiveEx(&qword_140F13FA0, v22, (struct _KTHREAD *)&qword_140F13FA0);
      }
      if ( v24 )
      {
        if ( (KiAbpGlobalState & 1) != 0 )
        {
          AutoBoost::KiAbpPostAcquire(v24, v23);
        }
        else
        {
          *((_BYTE *)v24 + 10) = 1;
        }
      }
      qword_140F14128 = *(_QWORD *)a2;
      if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&qword_140F13FA0, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock((volatile signed __int64 *)&qword_140F13FA0);
      }
      KeAbPostRelease((ULONG_PTR)&qword_140F13FA0);
      _InterlockedOr(&PopDirectedDripsState, 0);
      v25 = dword_140F13F30 & 1 | 2;
      if ( (dword_140F13F30 & 2) == 0 )
      {
        v25 = dword_140F13F30 & 1;
      }
      PopDirectedDripsDiagNotifySessionStart(*(_QWORD *)a2, v25);
    }
  }
}
