/*
 * XREFs of WheaSelLogCheckPointNoLock
 * Callers:
 *     IopWheaSelLogCheckPoint
 *     KiBugCheckProgressCpusFrozen
 * Callees:
 *     EnterWheaIpmiContextNoLock
 *     IpmiLibAddSelCheckpointRecord
 */

__int64 __fastcall WheaSelLogCheckPointNoLock(unsigned __int16 a1)
{
  __int64 result; // rax
  __int64 v3; // rcx

  result = EnterWheaIpmiContextNoLock();
  if ( (int)result >= 0 )
  {
    return IpmiLibAddSelCheckpointRecord(v3, a1);
  }
  return result;
}
