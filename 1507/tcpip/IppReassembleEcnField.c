/*
 * XREFs of IppReassembleEcnField @ 0x1C016B248
 * Callers:
 *     Ipv6pReassembleDatagram @ 0x1C017CB50 (Ipv6pReassembleDatagram.c)
 * Callees:
 *     WPP_SF_DDDD @ 0x1C016B550 (WPP_SF_DDDD.c)
 */

__int64 __fastcall IppReassembleEcnField(__int64 a1)
{
  unsigned int v1; // r9d
  unsigned int v2; // ecx
  __int64 result; // rax
  int v4; // r9d
  int v5; // r9d
  int v6; // r9d

  v1 = *(_DWORD *)(a1 + 176);
  v2 = (v1 >> 3) & 1;
  if ( v2 )
  {
    if ( (v1 & 1) == 0 && (v1 & 6) != 6 )
      return 3LL;
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      WPP_SF_DDDD(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        14LL,
        &WPP_bf9aac3f7769f6aa505a5a89504e9e6f_Traceguids,
        v2,
        (v1 >> 2) & 1,
        (v1 >> 1) & 1,
        v1 & 1);
    }
  }
  else if ( (v1 & 6) == 6 || (v1 & 6) != 0 && (v1 & 1) != 0 )
  {
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      WPP_SF_DDDD(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        15LL,
        &WPP_bf9aac3f7769f6aa505a5a89504e9e6f_Traceguids,
        0LL,
        (v1 >> 2) & 1,
        (v1 >> 1) & 1,
        v1 & 1);
    }
  }
  else
  {
    v4 = (v1 & 0xF) - 1;
    if ( v4 )
    {
      v5 = v4 - 1;
      if ( !v5 )
        return 1LL;
      result = 2LL;
      v6 = v5 - 2;
      if ( !v6 )
        return result;
      if ( v6 == 4 )
        return 3LL;
    }
  }
  return 0LL;
}
