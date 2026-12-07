/*
 * XREFs of IpmiLibpAddSelRawData
 * Callers:
 *     IpmiLibAddSelBugcheckRecord
 *     IpmiLibAddSelCheckpointRecordEx
 *     IpmiLibAddSelErrorRecord
 * Callees:
 *     __security_check_cookie
 *     IpmiHwContextInitialized
 *     IpmiLibAddSelRecord
 *     memmove
 */

__int64 __fastcall IpmiLibpAddSelRawData(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int v4; // esi
  char v6; // r9
  __int64 result; // rax
  unsigned int v8; // ebx
  unsigned int v9; // edi
  __int64 v10; // rcx
  __int64 v11; // [rsp+20h] [rbp-20h] BYREF
  __int128 v12; // [rsp+28h] [rbp-18h] BYREF

  v4 = a4;
  LOWORD(v11) = 0;
  BYTE2(v11) = 0;
  LOBYTE(a4) = a2;
  if ( !IpmiHwContextInitialized((__int64)&WheaIpmiContext, a2, a3, a4, v11) )
  {
    return 3221225473LL;
  }
  v8 = 0;
  v12 = 0LL;
  BYTE2(v12) = v6;
  *(_WORD *)((char *)&v12 + 7) = 311;
  BYTE9(v12) = 0;
  while ( v8 < v4 )
  {
    *(_DWORD *)((char *)&v12 + 10) = 0;
    HIWORD(v12) = 0;
    v9 = v4 - v8;
    if ( v4 - v8 > 6 )
    {
      v9 = 6;
    }
    memmove((char *)&v12 + 10, (const void *)(a3 + v8), v9);
    result = IpmiLibAddSelRecord(v10, (unsigned __int64 *)&v12, (__int64)&v11);
    if ( (int)result < 0 )
    {
      return result;
    }
    v8 += v9;
  }
  return 0LL;
}
