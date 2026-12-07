/*
 * XREFs of EtwpSetCompressionSettings
 * Callers:
 *     NtTraceControl
 * Callees:
 *     ?KiAbpSetEntryValue@AutoBoost@@YAXPECEEK@Z
 *     EtwpAcquireLoggerContextByLoggerId
 *     EtwpReleaseLoggerContext
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     PsGetCurrentServerSiloGlobals
 */

__int64 __fastcall EtwpSetCompressionSettings(unsigned int *a1)
{
  _QWORD *CurrentServerSiloGlobals; // rax
  unsigned int *v3; // rax
  struct _KLOCK_ENTRIES *v4; // r9
  unsigned int *v5; // rsi
  unsigned int v6; // ebp
  unsigned __int64 *v7; // rbx
  AutoBoost *v8; // rax
  volatile unsigned __int8 *v9; // rdx
  AutoBoost *v10; // rdi

  CurrentServerSiloGlobals = PsGetCurrentServerSiloGlobals();
  v3 = EtwpAcquireLoggerContextByLoggerId(CurrentServerSiloGlobals[104], *a1, 0);
  v5 = v3;
  if ( v3 )
  {
    v7 = (unsigned __int64 *)(v3 + 352);
    v6 = 0;
    v8 = (AutoBoost *)KeAbPreAcquire((__int64)(v3 + 352), 0LL, 0LL, v4);
    v10 = v8;
    if ( _interlockedbittestandset64((volatile signed __int32 *)v7, 0LL) )
    {
      ExfAcquirePushLockExclusiveEx(v7, v8, (struct _KTHREAD *)v7);
    }
    if ( v10 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        LOBYTE(v9) = 2;
        AutoBoost::KiAbpSetEntryValue((AutoBoost *)((char *)v10 + 33), v9, 1);
      }
      else
      {
        *((_BYTE *)v10 + 10) = 1;
      }
    }
    v5[360] = a1[1];
    v5[359] = a1[2];
    v5[361] = a1[3];
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v7, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)v7);
    }
    KeAbPostRelease((ULONG_PTR)v7);
    EtwpReleaseLoggerContext(v5, 0);
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return v6;
}
