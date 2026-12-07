/*
 * XREFs of PopFxEnablePlatformStates
 * Callers:
 *     PpmEnableCoordinatedIdleStates
 * Callees:
 *     PopFxInitializeSocSubsystemStaticInfo
 *     PopPepPlatformStateRegistered
 *     PpmGetDeepSleepPlatformStateIndex
 */

void __fastcall PopFxEnablePlatformStates(unsigned int a1, __int64 a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  __int32 DeepSleepPlatformStateIndex; // eax

  if ( a1 )
  {
    PopPepPlatformStateRegistered(a1, a2, a3, a4);
    DeepSleepPlatformStateIndex = PpmGetDeepSleepPlatformStateIndex();
    if ( DeepSleepPlatformStateIndex != -1 )
    {
      _InterlockedExchange(&dword_140E27480, DeepSleepPlatformStateIndex);
      PopFxInitializeSocSubsystemStaticInfo(DeepSleepPlatformStateIndex);
    }
  }
}
