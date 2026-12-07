/*
 * XREFs of PopRundownPowerSettings
 * Callers:
 *     PopDiagTraceControlCallback
 * Callees:
 *     ExAcquireFastMutex
 *     KeReleaseGuardedMutex
 *     PopDiagTracePowerSetting
 */

void PopRundownPowerSettings()
{
  PVOID *v0; // rbx
  __int64 v1; // rdi
  _DWORD *v2; // r8

  ExAcquireFastMutex(&PopSettingLock);
  v0 = (PVOID *)PopPowerSettings;
  if ( PopPowerSettings != &PopPowerSettings )
  {
    v1 = dword_140F11E2C;
    do
    {
      v2 = v0[v1 + 8];
      if ( v2 )
      {
        PopDiagTracePowerSetting(1, (ULONGLONG)(v0 + 4), v2[1], (__int64)(v2 + 3));
      }
      v0 = (PVOID *)*v0;
    }
    while ( v0 != &PopPowerSettings );
  }
  KeReleaseGuardedMutex(&PopSettingLock);
}
