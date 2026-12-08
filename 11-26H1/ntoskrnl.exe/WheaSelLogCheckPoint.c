/*
 * XREFs of WheaSelLogCheckPoint
 * Callers:
 *     InitBootProcessor
 *     IoInitSystemPreDrivers
 *     PnpLogBootFailuresSel
 * Callees:
 *     EnterWheaIpmiContextLock
 *     IpmiLibAddSelCheckpointRecord
 *     LeaveWheaIpmiContextLock
 */

__int64 __fastcall WheaSelLogCheckPoint(unsigned __int16 a1)
{
  __int64 v2; // rcx
  int v3; // ebx

  v3 = EnterWheaIpmiContextLock();
  if ( v3 >= 0 )
  {
    v3 = IpmiLibAddSelCheckpointRecord(v2, a1);
    LeaveWheaIpmiContextLock();
  }
  return (unsigned int)v3;
}
