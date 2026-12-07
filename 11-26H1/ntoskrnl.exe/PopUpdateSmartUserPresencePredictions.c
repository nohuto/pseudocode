/*
 * XREFs of PopUpdateSmartUserPresencePredictions
 * Callers:
 *     PopPowerInformationInternal
 *     PopWnfAudioCallback
 *     PopWnfUserAwayPredictionCallback
 * Callees:
 *     PopIdleArmAoAcDozeS4Timer
 *     PopIdleCancelAoAcDozeS4Timer
 */

void __fastcall PopUpdateSmartUserPresencePredictions(unsigned __int64 a1, int a2)
{
  if ( byte_140F11E6D
    || a1 < *(_QWORD *)&SharedUserData.SystemTime.LowPart
    || *(_QWORD *)&SharedUserData.SystemTime.LowPart - a1 < 0x10C388D000LL )
  {
    a1 = 0LL;
  }
  if ( qword_140F11058 != a1 )
  {
    qword_140F11058 = a1;
    if ( PopSmartUserPresenceAction )
    {
      if ( byte_140F11080 && (PopIdleCancelAoAcDozeS4Timer(a2) || !*((_DWORD *)PopPolicy + 22)) )
      {
        PopIdleArmAoAcDozeS4Timer();
      }
    }
  }
}
