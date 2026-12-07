/*
 * XREFs of PpmEnableCoordinatedIdleStates
 * Callers:
 *     PpmInstallCoordinatedIdleStates
 *     PpmInstallPlatformIdleStates
 * Callees:
 *     PopFxEnablePlatformStates
 *     PopReleaseRwLock
 */

void __fastcall PpmEnableCoordinatedIdleStates(unsigned int *a1, char a2)
{
  __int64 v3; // rdx
  __int64 v4; // r8
  struct _KLOCK_ENTRIES *v5; // r9

  PpmIdleCoordinatedMode = a2;
  PpmPlatformStates = (__int64)a1;
  PopReleaseRwLock((signed __int64 *)&PpmIdlePolicyLock);
  PopFxEnablePlatformStates(*a1, v3, v4, v5);
}
