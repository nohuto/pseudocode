/*
 * XREFs of IpmiHwInitializeContext
 * Callers:
 *     InitBootProcessor
 * Callees:
 *     IpmiHwContextInitialized
 *     IpmiHwKcsInit
 *     IpmiHwpReadSpmiConfiguration
 *     IpmiLibpParseDeviceInfo
 *     IpmiLibReadSmbiosRecord38
 */

__int64 __fastcall IpmiHwInitializeContext(__int64 a1, __int64 a2)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // r8
  __int64 result; // rax
  __int64 v6; // rcx
  __int128 v7; // [rsp+20h] [rbp-28h] BYREF
  __int16 v8; // [rsp+30h] [rbp-18h]

  if ( IpmiHwContextInitialized((__int64)&WheaIpmiContext, a2, a1) )
  {
    return 0LL;
  }
  if ( v4 )
  {
    *(_QWORD *)&WheaIpmiContext = *(_QWORD *)v4;
    *(__int128 *)((char *)&WheaIpmiContext + 8) = *(_OWORD *)(v4 + 8);
    unk_140EFEC78 = *(_BYTE *)(v4 + 24);
    unk_140EFEC79 = *(_DWORD *)(v4 + 25);
    unk_140EFEC7D = *(_WORD *)(v4 + 29);
    unk_140EFEC7F = *(_BYTE *)(v4 + 31);
LABEL_8:
    dword_140EFECB4 = 7;
    dword_140EFECA4 = 5000000;
    dword_140EFECB0 = 5000000;
    dword_140EFECAC = 1000;
    dword_140EFECA8 = 30;
    dword_140EFECA0 = 2000000;
    goto LABEL_9;
  }
  if ( (int)IpmiHwpReadSpmiConfiguration(v3) >= 0 )
  {
    goto LABEL_8;
  }
  v7 = 0LL;
  v8 = 0;
  if ( (int)IpmiLibReadSmbiosRecord38((__int64)&v7) >= 0 && (int)IpmiLibpParseDeviceInfo(v6, (__int64)&v7) >= 0 )
  {
    goto LABEL_8;
  }
LABEL_9:
  if ( DWORD1(WheaIpmiContext) != 1 || IpmiHwContextInitialized((__int64)&WheaIpmiContext, v2, v4) && !unk_140EFEC78 )
  {
    return 3221225659LL;
  }
  result = IpmiHwKcsInit();
  if ( (int)result >= 0 )
  {
    byte_140EFECB8 = 1;
  }
  return result;
}
