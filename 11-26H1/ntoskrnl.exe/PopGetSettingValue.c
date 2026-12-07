/*
 * XREFs of PopGetSettingValue
 * Callers:
 *     NtPowerInformation
 * Callees:
 *     ExAcquireFastMutex
 *     KeReleaseGuardedMutex
 *     PopFindPowerSettingConfiguration
 *     PopMarshalSettingValues
 *     TtmiGetSessionId
 */

__int64 __fastcall PopGetSettingValue(_QWORD *a1, __int64 a2, int a3)
{
  int SessionId; // eax
  PVOID *PowerSettingConfiguration; // rax
  unsigned int v9; // [rsp+20h] [rbp-18h]

  ExAcquireFastMutex(&PopSettingLock);
  SessionId = TtmiGetSessionId();
  PowerSettingConfiguration = PopFindPowerSettingConfiguration(a1, SessionId);
  if ( PowerSettingConfiguration )
  {
    v9 = PopMarshalSettingValues((__int64)PowerSettingConfiguration, (char *)(a2 + 4), a3 - 4, (unsigned int *)a2);
    KeReleaseGuardedMutex(&PopSettingLock);
    return v9;
  }
  else
  {
    KeReleaseGuardedMutex(&PopSettingLock);
    return 3221225485LL;
  }
}
