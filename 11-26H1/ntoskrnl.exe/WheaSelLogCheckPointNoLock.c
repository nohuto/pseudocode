/*
 * XREFs of WheaSelLogCheckPointNoLock
 * Callers:
 *     IopWheaSelLogCheckPoint
 *     KiBugCheckProgressCpusFrozen
 * Callees:
 *     EnterWheaIpmiContextNoLock
 *     IpmiLibAddSelCheckpointRecord
 */

__int64 __fastcall WheaSelLogCheckPointNoLock(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // ebx
  unsigned __int16 v4; // di
  __int64 result; // rax
  __int64 v6; // rcx

  v3 = a2;
  v4 = a1;
  result = EnterWheaIpmiContextNoLock(a1, a2, a3);
  if ( (int)result >= 0 )
  {
    return IpmiLibAddSelCheckpointRecord(v6, v4, v3);
  }
  return result;
}
