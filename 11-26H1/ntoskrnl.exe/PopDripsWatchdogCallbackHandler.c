/*
 * XREFs of PopDripsWatchdogCallbackHandler
 * Callers:
 *     PopDripsWatchdogCallbackWorker
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     PopDeviceConstraintsEnforced
 *     PopDirectedDripsMarkCandidateDevice
 *     PopDirectedDripsNotify
 *     PopDripsWatchdogGetDeviceActiveTime
 *     PopDripsWatchdogInvokeDeviceCallbacks
 *     PopFxBuildDripsBlockingDeviceList
 *     PopFxDestroyDripsBlockingDeviceList
 *     PopFxIsDirectedPowerTransitionSupported
 *     PopQueueDirectedDripsWork
 */

void __fastcall PopDripsWatchdogCallbackHandler(
        __int16 a1,
        unsigned int a2,
        unsigned __int64 a3,
        unsigned __int64 a4,
        __int64 a5,
        char a6)
{
  __int64 v6; // r14
  int v8; // esi
  bool v9; // bl
  __int64 v11; // rdx
  __int64 v12; // r8
  struct _KLOCK_ENTRIES *v13; // r9
  signed __int32 v14; // eax
  signed __int32 v15; // ett
  __int64 **i; // rdi
  unsigned __int64 v17; // r10
  unsigned __int64 v18; // rax
  signed __int32 v19; // eax
  signed __int32 v20; // ett
  AutoBoost *v21; // rax
  void *v22; // rdx
  signed __int8 v23; // cf
  AutoBoost *v24; // rbx
  signed __int32 v25; // eax
  __int64 v26; // rcx
  signed __int32 v27; // ett
  _OWORD v28[4]; // [rsp+20h] [rbp-48h] BYREF

  v6 = a5;
  v8 = a1 & 0x100;
  v9 = 0;
  v28[0] = 0LL;
  if ( PopDirectedDripsTimeout && a4 / 0x989680 >= (unsigned int)PopDirectedDripsTimeout || a6 )
  {
    v9 = (word_140E27398 & 1) == 0 || (a1 & 1) != 0;
  }
  if ( ((a1 & 0x80) != 0 || (a1 & 0x100) != 0 || v9)
    && PopDeviceConstraintsEnforced()
    && (int)PopFxBuildDripsBlockingDeviceList(a3, (__int64 **)v28) >= 0 )
  {
    if ( v9 )
    {
      _m_prefetchw(PopDirectedDripsState);
      v14 = PopDirectedDripsState[0];
      do
      {
        v15 = v14;
        v14 = _InterlockedCompareExchange(PopDirectedDripsState, v14, v14);
      }
      while ( v15 != v14 );
      if ( (v14 & 1) != 0 )
      {
        dword_140F13F34 = 0;
      }
    }
    else if ( v8 )
    {
      PopDirectedDripsNotify(2, (char *)&a5);
    }
    for ( i = *(__int64 ***)&v28[0]; i != (__int64 **)v28; i = (__int64 **)*i )
    {
      if ( v9
        || v8
        && ((PopDripsWatchdogGetDeviceActiveTime((__int64)(i - 114)),
             !PopFxIsDirectedPowerTransitionSupported((__int64)(i - 114), 0LL))
          ? (v18 = (unsigned int)PopFxDirectedFxDefaultTimeout)
          : (v18 = *((unsigned int *)i + 11)),
            v17 >= v18) )
      {
        PopDirectedDripsMarkCandidateDevice((__int64)(i - 114), v11, v12, v13);
      }
      else
      {
        PopDripsWatchdogInvokeDeviceCallbacks((__int64)(i - 114), a2);
      }
    }
    if ( v9 )
    {
      _m_prefetchw(PopDirectedDripsState);
      v19 = PopDirectedDripsState[0];
      do
      {
        v20 = v19;
        v19 = _InterlockedCompareExchange(PopDirectedDripsState, v19, v19);
      }
      while ( v20 != v19 );
      if ( (v19 & 1) != 0 )
      {
        v21 = (AutoBoost *)KeAbPreAcquire((__int64)&qword_140F13FA0, 0LL, 0LL, v13);
        v23 = _interlockedbittestandset64((volatile signed __int32 *)&qword_140F13FA0, 0LL);
        v24 = v21;
        if ( v23 )
        {
          ExfAcquirePushLockExclusiveEx(&qword_140F13FA0, v21, (struct _KTHREAD *)&qword_140F13FA0);
        }
        if ( v24 )
        {
          if ( (KiAbpGlobalState & 1) != 0 )
          {
            AutoBoost::KiAbpPostAcquire(v24, v22);
          }
          else
          {
            *((_BYTE *)v24 + 10) = 1;
          }
        }
        if ( qword_140F14128 == v6 )
        {
          if ( dword_140F14130 )
          {
            _m_prefetchw(PopDirectedDripsState);
            v25 = PopDirectedDripsState[0];
            do
            {
              v26 = v25 | 0x3000u;
              v27 = v25;
              v25 = _InterlockedCompareExchange(PopDirectedDripsState, v26, v25);
            }
            while ( v27 != v25 );
            if ( (v25 & 0x3000) != 0x3000 || dword_140F13F34 )
            {
              PopQueueDirectedDripsWork(v26, 0x800uLL);
            }
          }
        }
        if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&qword_140F13FA0, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
        {
          ExfTryToWakePushLock((volatile signed __int64 *)&qword_140F13FA0);
        }
        KeAbPostRelease((ULONG_PTR)&qword_140F13FA0);
      }
    }
    else if ( v8 )
    {
      PopDirectedDripsNotify(3, (char *)&a5);
    }
    PopFxDestroyDripsBlockingDeviceList(v28);
  }
}
