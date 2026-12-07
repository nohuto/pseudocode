/*
 * XREFs of PopEsStartTelemetry
 * Callers:
 *     PopEsExitSleep
 *     PopEsWorker
 * Callees:
 *     PfLockSharedAcquire
 *     PopReleaseRwLock
 */

char PopEsStartTelemetry()
{
  __int16 v0; // kr00_2
  int v1; // esi
  char result; // al

  PfLockSharedAcquire((struct _KTHREAD *)&xmmword_140F11638);
  v0 = xmmword_140F11648;
  v1 = HIDWORD(xmmword_140F11648);
  PopReleaseRwLock((signed __int64 *)&xmmword_140F11638);
  PopEsLastStateChangeTimeStamp = (((unsigned __int64)SharedUserData.TickCountMultiplier << 32)
                                 * (unsigned __int128)(SharedUserData.TickCountQuad << 8)) >> 64;
  PopEsAcOnline = v0;
  PopEsLastBatteryCharge = HIBYTE(v0) != 0 ? v1 : 0;
  PopEsLastBatteryThreshold = dword_140F11E70;
  result = byte_140F11E75;
  PopEsLastUserAwaySetting = byte_140F11E75;
  return result;
}
