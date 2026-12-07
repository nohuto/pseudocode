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

__int64 __fastcall WheaSelLogCheckPoint(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // edi
  unsigned __int16 v4; // si
  __int64 v5; // rcx
  int v6; // ebx

  v3 = a2;
  v4 = a1;
  v6 = EnterWheaIpmiContextLock(a1, a2, a3);
  if ( v6 >= 0 )
  {
    v6 = IpmiLibAddSelCheckpointRecord(v5, v4, v3);
    LeaveWheaIpmiContextLock();
  }
  return (unsigned int)v6;
}
