/*
 * XREFs of ParseTcgTransactionStatus
 * Callers:
 *     TcglibpTransaction
 * Callees:
 *     ParseToken
 *     WPP_SF_d
 *     WPP_SF_DD
 */

__int64 __fastcall ParseTcgTransactionStatus(__int64 a1)
{
  __int64 v1; // rbx
  int v2; // ecx
  int v3; // r9d
  int v4; // r9d
  int v6; // [rsp+20h] [rbp-18h]
  __int64 v7; // [rsp+40h] [rbp+8h] BYREF

  v1 = a1 + 56;
  v7 = 0LL;
  v2 = ParseToken(a1 + 56, &v7);
  if ( v2 >= 0 )
  {
    v3 = *(_DWORD *)(v7 + 8);
    if ( v3 != 2 )
    {
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && WPP_GLOBAL_Control->Level >= 2u )
      {
        WPP_SF_d(WPP_GLOBAL_Control->Logger, 0x16u, (__int64)&WPP_d27db7d0d3983550ea60457830c64ea4_Traceguids, v3);
      }
      return (unsigned int)-1073741435;
    }
    v2 = ParseToken(v1, &v7);
    if ( v2 >= 0 )
    {
      v4 = *(_DWORD *)(v7 + 8);
      if ( (unsigned int)(v4 - 7) > 7 || *(_DWORD *)(v7 + 12) > 1u )
      {
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && WPP_GLOBAL_Control->Level >= 2u )
        {
          v6 = *(_DWORD *)(v7 + 12);
          WPP_SF_DD(
            WPP_GLOBAL_Control->Logger,
            0x17u,
            (__int64)&WPP_d27db7d0d3983550ea60457830c64ea4_Traceguids,
            v4,
            v6);
        }
        return (unsigned int)-1073741435;
      }
      if ( *(_QWORD *)(v7 + 16) == 1LL )
      {
        return (unsigned int)-1073741297;
      }
    }
  }
  return (unsigned int)v2;
}
