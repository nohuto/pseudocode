/*
 * XREFs of IpmiLibpParseDeviceInfo
 * Callers:
 *     IpmiHwInitializeContext
 * Callees:
 *     <none>
 */

__int64 __fastcall IpmiLibpParseDeviceInfo(__int64 a1, __int64 a2)
{
  char v2; // al
  char v3; // r8
  int v4; // ecx
  int v5; // ecx

  v2 = *(_BYTE *)(a2 + 5);
  if ( v2 == 16 || v2 != 21 && v2 != 32 )
  {
    return 3221225659LL;
  }
  v3 = 0;
  WheaIpmiContext = 0LL;
  *(_OWORD *)&stru_140EFEC70.LowPart = 0LL;
  LOWORD(WheaIpmiContext) = *(unsigned __int8 *)(a2 + 5);
  DWORD1(WheaIpmiContext) = *(unsigned __int8 *)(a2 + 4);
  v4 = *(unsigned __int8 *)(a2 + 16) >> 6;
  if ( v4 )
  {
    v5 = v4 - 1;
    if ( v5 )
    {
      if ( v5 == 1 )
      {
        v3 = 16;
      }
    }
    else
    {
      v3 = 4;
    }
  }
  else
  {
    v3 = 1;
  }
  BYTE8(WheaIpmiContext) = v3;
  stru_140EFEC70.QuadPart = *(_QWORD *)(a2 + 8) & 0xFFFFFFFFFFFFFFFEuLL;
  unk_140EFEC78 = *(_BYTE *)(a2 + 8) & 1;
  unk_140EFEC79 = *(_BYTE *)(a2 + 6) & 0xFE;
  return 0LL;
}
