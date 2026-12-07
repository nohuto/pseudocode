/*
 * XREFs of PopIdleCsStateChanged
 * Callers:
 *     PdcPoCurrentPdcPhase
 * Callees:
 *     PopAcquirePolicyLock
 *     PopGetModernStandbyTransitionReason
 *     PopIdleArmAoAcDozeS4Timer
 *     PopIdleCancelAoAcDozeS4Timer
 *     PopReleasePolicyLock
 */

__int64 __fastcall PopIdleCsStateChanged(char a1)
{
  unsigned int ModernStandbyTransitionReason; // eax

  PopAcquirePolicyLock();
  byte_140F11080 = a1;
  ModernStandbyTransitionReason = PopGetModernStandbyTransitionReason(0);
  if ( a1 )
  {
    qword_140F11088 = qword_140E272C8;
    if ( !qword_140E272C8 )
    {
      qword_140F11088 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
    }
    PopIdleArmAoAcDozeS4Timer();
  }
  else if ( ModernStandbyTransitionReason >= 0x1000000 || (ModernStandbyTransitionReason & 0xFFFFFF) != 6 )
  {
    PopIdleCancelAoAcDozeS4Timer(1);
    qword_140F11088 = 0LL;
  }
  return PopReleasePolicyLock();
}
