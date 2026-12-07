/*
 * XREFs of IpmiLibAddSelCheckpointRecordEx
 * Callers:
 *     IopWheaSelLogCheckPointEx
 * Callees:
 *     IpmiLibAddSelCheckpointRecord
 *     IpmiLibpAddSelRawData
 */

__int64 __fastcall IpmiLibAddSelCheckpointRecordEx(__int64 a1, unsigned __int16 a2, __int64 a3, unsigned __int16 a4)
{
  unsigned int v5; // edi
  __int64 result; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx

  v5 = a4;
  result = IpmiLibAddSelCheckpointRecord(
             a4 + 5LL,
             84LL,
             (a2 << 16) | (unsigned int)(unsigned __int16)(((unsigned __int64)a4 + 5) / 6));
  if ( (int)result >= 0 )
  {
    if ( a3 )
    {
      LOBYTE(v7) = -64;
      return IpmiLibpAddSelRawData(v8, v7, a3, v5);
    }
  }
  return result;
}
