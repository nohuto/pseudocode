/*
 * XREFs of PopPowerRequestCallbackAwayModeRequired
 * Callers:
 *     <none>
 * Callees:
 *     PopAcquireAwaymodeLock
 *     PopReleaseAwaymodeLock
 */

void __fastcall PopPowerRequestCallbackAwayModeRequired(__int64 a1, __int64 a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  char v4; // bl

  v4 = a3;
  PopAcquireAwaymodeLock(a1, a2, a3, a4);
  byte_140F11E30 = v4;
  PopReleaseAwaymodeLock();
}
