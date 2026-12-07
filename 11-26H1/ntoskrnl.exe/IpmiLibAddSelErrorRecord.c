/*
 * XREFs of IpmiLibAddSelErrorRecord
 * Callers:
 *     IopWheaSelLogError
 *     PnpLogBootFailuresSel
 * Callees:
 *     IpmiHwContextInitialized
 *     IpmiLibAddSelRecord
 *     IpmiLibpAddSelRawData
 */

__int64 __fastcall IpmiLibAddSelErrorRecord(__int64 a1, __int64 a2, __int64 a3, __int64 a4, unsigned int a5)
{
  __int64 v6; // rcx
  int v7; // r8d
  __int16 v8; // r9
  __int64 result; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  _BYTE v12[9]; // [rsp+20h] [rbp-18h] BYREF
  char v13; // [rsp+29h] [rbp-Fh]
  __int16 v14; // [rsp+2Ah] [rbp-Eh]
  int v15; // [rsp+2Ch] [rbp-Ch]
  __int64 v16; // [rsp+40h] [rbp+8h] BYREF

  v16 = a1;
  LOWORD(v16) = 0;
  BYTE2(v16) = 0;
  if ( !IpmiHwContextInitialized((__int64)&WheaIpmiContext, a2, a3, (unsigned __int16)a2) )
  {
    return 3221225473LL;
  }
  *(_QWORD *)v12 = 13631488LL;
  v15 = v7;
  *(_WORD *)&v12[7] = 311;
  v13 = 0;
  v14 = v8;
  result = IpmiLibAddSelRecord(v6, (unsigned __int64 *)v12, (__int64)&v16);
  if ( (int)result >= 0 )
  {
    if ( a4 )
    {
      LOBYTE(v10) = -64;
      return IpmiLibpAddSelRawData(v11, v10, a4, a5);
    }
  }
  return result;
}
