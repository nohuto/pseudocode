/*
 * XREFs of PopThermalStandbyEndTracking
 * Callers:
 *     PopCheckAndHandleThermalConditions
 *     PopThermalCsEntry
 *     PopThermalCsExit
 *     PopThermalStateTransitionWorker
 *     PopThermalSxEntry
 * Callees:
 *     PopTraceThermalStandbyComplete
 */

void __fastcall PopThermalStandbyEndTracking(__int64 a1, __int64 a2, __int64 a3)
{
  LOBYTE(a3) = byte_140F10E3C;
  byte_140F10E3C = 0;
  if ( byte_140F10E3D )
  {
    byte_140F10E3D = 0;
    PopTraceThermalStandbyComplete(
      a1,
      (*(_QWORD *)&SharedUserData.InterruptTime.LowPart - qword_140F10E40) / 0x989680uLL,
      a3);
  }
}
