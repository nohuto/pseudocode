/*
 * XREFs of IpmiLibAddSelRecord
 * Callers:
 *     IpmiLibAddSelBugcheckRecord
 *     IpmiLibAddSelCheckpointRecord
 *     IpmiLibAddSelErrorRecord
 *     IpmiLibpAddSelRawData
 * Callees:
 *     __security_check_cookie
 *     IpmiLibRequestReceive
 */

__int64 __fastcall IpmiLibAddSelRecord(__int64 a1, unsigned __int64 *a2, __int64 a3)
{
  int v4; // ecx
  char v6; // [rsp+20h] [rbp-30h] BYREF
  int v7; // [rsp+21h] [rbp-2Fh]
  __int128 v8; // [rsp+25h] [rbp-2Bh]
  unsigned __int16 v9; // [rsp+38h] [rbp-18h] BYREF
  char v10; // [rsp+3Ah] [rbp-16h]
  int v11; // [rsp+3Bh] [rbp-15h]

  v6 = unk_140EFEC79;
  v8 = *a2;
  *((_QWORD *)&v8 + 1) = a2[1];
  v9 = 7;
  v7 = 1143472144;
  v11 = 0;
  v10 = -1;
  v4 = IpmiLibRequestReceive(a1, (__int64)&v6, &v9);
  if ( v4 >= 0 )
  {
    if ( v9 >= 2u )
    {
      *(_BYTE *)a3 = v10;
      *(_WORD *)(a3 + 1) = v11;
    }
    else
    {
      return (unsigned int)-1073741762;
    }
  }
  return (unsigned int)v4;
}
