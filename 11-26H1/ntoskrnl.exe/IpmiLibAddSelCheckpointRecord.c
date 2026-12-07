/*
 * XREFs of IpmiLibAddSelCheckpointRecord
 * Callers:
 *     IpmiLibAddSelCheckpointRecordEx
 *     WheaSelLogCheckPoint
 *     WheaSelLogCheckPointNoLock
 * Callees:
 *     IpmiHwContextInitialized
 *     IpmiLibAddSelRecord
 */

__int64 __fastcall IpmiLibAddSelCheckpointRecord(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rcx
  int v4; // r8d
  __int16 v5; // r9
  _BYTE v7[9]; // [rsp+20h] [rbp-18h] BYREF
  char v8; // [rsp+29h] [rbp-Fh]
  __int16 v9; // [rsp+2Ah] [rbp-Eh]
  int v10; // [rsp+2Ch] [rbp-Ch]
  __int64 v11; // [rsp+40h] [rbp+8h] BYREF

  v11 = a1;
  LOWORD(v11) = 0;
  BYTE2(v11) = 0;
  if ( !IpmiHwContextInitialized((__int64)&WheaIpmiContext, a2, a3, (unsigned __int16)a2) )
  {
    return 3221225473LL;
  }
  *(_QWORD *)v7 = 14614528LL;
  v10 = v4;
  *(_WORD *)&v7[7] = 311;
  v8 = 0;
  v9 = v5;
  return IpmiLibAddSelRecord(v3, (unsigned __int64 *)v7, (__int64)&v11);
}
