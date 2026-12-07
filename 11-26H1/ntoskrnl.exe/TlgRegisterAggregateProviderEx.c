/*
 * XREFs of TlgRegisterAggregateProviderEx
 * Callers:
 *     CmpRegisterTraceLoggingProvider
 *     EtwpInitialize
 *     IoInitSystemPreDrivers
 *     KeInitSystem
 *     TlgRegisterAggregateProvider
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ComputeFlushPeriod
 *     CreateTlgAggregateSession
 *     DestroyAggregateSession
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     TraceLoggingRegisterEx_EtwRegister_EtwSetInformation
 */

__int64 __fastcall TlgRegisterAggregateProviderEx(__int64 a1, __int64 a2, __int64 a3)
{
  _QWORD *TlgAggregateSession; // rax
  unsigned int v7; // edx
  _QWORD *v8; // rbx
  int v10; // edi
  struct _KLOCK_ENTRIES *v11; // r9
  AutoBoost *v12; // rax
  void *v13; // rdx
  signed __int8 v14; // cf
  AutoBoost *v15; // rdi
  __int64 *i; // rax
  __int64 v17; // rcx

  TlgAggregateSession = CreateTlgAggregateSession(0, 1);
  v8 = TlgAggregateSession;
  if ( !TlgAggregateSession )
  {
    return TraceLoggingRegisterEx_EtwRegister_EtwSetInformation(a1, a2, a3);
  }
  TlgAggregateSession[41] = a2;
  TlgAggregateSession[42] = a3;
  TlgAggregateSession[43] = a1;
  *((_BYTE *)TlgAggregateSession + 373) = 0;
  *((_DWORD *)TlgAggregateSession + 92) = ComputeFlushPeriod((unsigned __int64)TlgAggregateSession, v7);
  v10 = TraceLoggingRegisterEx_EtwRegister_EtwSetInformation(
          a1,
          (__int64)TlgAggregateInternalRegisteredProviderEtwCallback,
          (__int64)v8);
  if ( v10 < 0 )
  {
    *(_QWORD *)(a1 + 40) = 0LL;
    DestroyAggregateSession(v8);
    return (unsigned int)v10;
  }
  else
  {
    v12 = (AutoBoost *)KeAbPreAcquire((__int64)&qword_140EF0500, 0LL, 0LL, v11);
    v14 = _interlockedbittestandset64((volatile signed __int32 *)&qword_140EF0500, 0LL);
    v15 = v12;
    if ( v14 )
    {
      ExfAcquirePushLockExclusiveEx(&qword_140EF0500, v12, (struct _KTHREAD *)&qword_140EF0500);
    }
    if ( v15 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        AutoBoost::KiAbpPostAcquire(v15, v13);
      }
      else
      {
        *((_BYTE *)v15 + 10) = 1;
      }
    }
    if ( !qword_140EF0508 )
    {
      TraceLoggingRegisterEx_EtwRegister_EtwSetInformation(
        (__int64)&dword_140E0A5C8,
        (__int64)TlgAggregateInternalProviderCallback,
        0LL);
    }
    for ( i = &qword_140EF0508; ; i = (__int64 *)(v17 + 352) )
    {
      v17 = *i;
      if ( !*i )
      {
        break;
      }
      if ( *(_QWORD *)(v17 + 344) == a1 )
      {
        goto LABEL_17;
      }
    }
    *i = (__int64)v8;
LABEL_17:
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&qword_140EF0500, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)&qword_140EF0500);
    }
    KeAbPostRelease((ULONG_PTR)&qword_140EF0500);
    return 0LL;
  }
}
