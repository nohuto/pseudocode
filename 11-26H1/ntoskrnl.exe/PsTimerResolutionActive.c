/*
 * XREFs of PsTimerResolutionActive
 * Callers:
 *     KeSetTimer2
 *     KiCommitThreadWait
 *     KiExpireTimer2
 *     KiInitializeTimer2
 *     KiTimerWaitTest
 *     PopFxEnableWorkOrderWatchdog
 * Callees:
 *     <none>
 */

bool __fastcall PsTimerResolutionActive(__int64 a1)
{
  return (*(_DWORD *)(a1 + 500) & 0x1000) != 0 && (*(_DWORD *)(a1 + 1532) & 0x4000000) == 0;
}
