/*
 * XREFs of PopThermalUpdateActiveTimeTracking
 * Callers:
 *     PopCoolingSxTransition
 *     PopCoolingTelemetryWorker
 *     PopDeactiveThermalRequest
 *     PopOrphanCoolingExtension
 *     PopThermalSxEntry
 *     PopThermalTelemetryWorker
 *     PopThermalWorker
 *     PopThermalZoneRemove
 *     PoSetThermalActiveCooling
 * Callees:
 *     <none>
 */

__int64 __fastcall PopThermalUpdateActiveTimeTracking(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  __int64 v3; // r8

  result = (unsigned __int8)a2;
  if ( !*(_BYTE *)a1 )
  {
    a2 = (unsigned __int8)a2;
    v3 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart - *(_QWORD *)(a1 + 16);
    if ( (unsigned __int8)a2 < *(_BYTE *)(a1 + 1) )
    {
      do
      {
        *(_QWORD *)(a1 + 8 * a2 + 360) += v3;
        a2 = (unsigned int)(a2 + 1);
        result = *(unsigned __int8 *)(a1 + 1);
      }
      while ( (unsigned int)a2 < (unsigned int)result );
    }
    *(_QWORD *)(a1 + 520) += v3;
    *(_QWORD *)(a1 + 16) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
  }
  return result;
}
