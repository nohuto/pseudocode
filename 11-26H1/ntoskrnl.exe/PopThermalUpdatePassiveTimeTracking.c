/*
 * XREFs of PopThermalUpdatePassiveTimeTracking
 * Callers:
 *     PopCoolingSxTransition
 *     PopCoolingTelemetryWorker
 *     PopDeactiveThermalRequest
 *     PopOrphanCoolingExtension
 *     PopThermalSxEntry
 *     PopThermalTelemetryWorker
 *     PopThermalWorker
 *     PopThermalZoneRemove
 *     PoSetThermalPassiveCooling
 * Callees:
 *     <none>
 */

__int64 __fastcall PopThermalUpdatePassiveTimeTracking(__int64 a1, unsigned __int8 a2)
{
  int v3; // r8d
  __int64 v4; // rcx
  __int64 result; // rax

  if ( !*(_BYTE *)a1 )
  {
    v3 = 21;
    do
    {
      v4 = (unsigned int)(v3 - 1);
      if ( a2 >= PopThermalTrackingThresholds[v4] )
      {
        break;
      }
      --v3;
    }
    while ( (_DWORD)v4 );
    result = *(_QWORD *)&SharedUserData.InterruptTime.LowPart - *(_QWORD *)(a1 + 8);
    *(_QWORD *)(a1 + 8LL * (unsigned int)(v3 - 1) + 24) += result;
    *(_QWORD *)(a1 + 8) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
  }
  return result;
}
