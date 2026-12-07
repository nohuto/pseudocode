/*
 * XREFs of ParseNamedData
 * Callers:
 *     ParseToken
 * Callees:
 *     ParseToken
 *     PeekTokenInfo
 *     WPP_SF_d
 *     WPP_SF_Dd
 */

__int64 __fastcall ParseNamedData(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  int v5; // r9d
  __int64 v6; // r8
  unsigned __int8 v7; // [rsp+48h] [rbp+10h] BYREF
  int v8; // [rsp+50h] [rbp+18h] BYREF

  *(_DWORD *)(a2 + 12) = 0;
  result = ParseToken(a1, a2 + 16);
  if ( (int)result >= 0 )
  {
    ++*(_DWORD *)(a2 + 12);
    v5 = *(_DWORD *)(*(_QWORD *)(a2 + 16) + 8LL);
    if ( v5 < 7 || v5 > 17 )
    {
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && WPP_GLOBAL_Control->Level >= 2u )
      {
        WPP_SF_d(WPP_GLOBAL_Control->Logger, 0x22u, (__int64)&WPP_d27db7d0d3983550ea60457830c64ea4_Traceguids, v5);
      }
      return 3221225861LL;
    }
    result = ParseToken(a1, *(_QWORD *)(a2 + 16));
    if ( (int)result >= 0 )
    {
      ++*(_DWORD *)(a2 + 12);
      v7 = 0;
      v8 = 0;
      result = PeekTokenInfo(a1, (char *)&v7, &v8);
      if ( (int)result >= 0 )
      {
        if ( v7 == 0xF3 )
        {
          ++*(_DWORD *)(a1 + 12);
          return result;
        }
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && WPP_GLOBAL_Control->Level >= 2u )
        {
          WPP_SF_Dd(WPP_GLOBAL_Control->Logger, 0x23u, v6, v7, v8);
        }
        return 3221225861LL;
      }
    }
  }
  return result;
}
