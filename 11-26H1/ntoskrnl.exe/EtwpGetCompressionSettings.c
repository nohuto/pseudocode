/*
 * XREFs of EtwpGetCompressionSettings
 * Callers:
 *     NtTraceControl
 * Callees:
 *     ?KiAbpSetEntryValue@AutoBoost@@YAXPECEEK@Z
 *     EtwpAcquireLoggerContextByLoggerId
 *     EtwpReleaseLoggerContext
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     PsGetCurrentServerSiloGlobals
 */

__int64 __fastcall EtwpGetCompressionSettings(unsigned __int16 *a1, unsigned int *a2)
{
  unsigned int v2; // ebx
  _QWORD *CurrentServerSiloGlobals; // rax
  unsigned int *v5; // rax
  struct _KLOCK_ENTRIES *v6; // r9
  unsigned int *v7; // rdi
  unsigned int v8; // ebp
  unsigned __int64 *v9; // rbx
  volatile unsigned __int8 *v10; // rdx
  _BYTE *v11; // rsi

  v2 = *a1;
  CurrentServerSiloGlobals = PsGetCurrentServerSiloGlobals();
  v5 = EtwpAcquireLoggerContextByLoggerId(CurrentServerSiloGlobals[104], v2, 0);
  v7 = v5;
  if ( v5 )
  {
    *a2 = v2;
    v9 = (unsigned __int64 *)(v5 + 352);
    v8 = 0;
    v11 = (_BYTE *)KeAbPreAcquire((__int64)(v5 + 352), 0LL, 0LL, v6);
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)v9, 17LL, 0LL) )
    {
      ExfAcquirePushLockSharedEx(v9, 0, (AutoBoost *)v11, (struct _KLOCK_ENTRIES *)v9);
    }
    if ( v11 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        LOBYTE(v10) = 2;
        AutoBoost::KiAbpSetEntryValue((AutoBoost *)(v11 + 33), v10, 1);
      }
      else
      {
        v11[10] = 1;
      }
    }
    a2[1] = v7[360];
    a2[2] = v7[359];
    a2[3] = v7[361];
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)v9, 0LL, 17LL) != 17 )
    {
      ExfReleasePushLockShared(v9);
    }
    KeAbPostRelease((ULONG_PTR)v9);
    EtwpReleaseLoggerContext(v7, 0);
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return v8;
}
