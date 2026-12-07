/*
 * XREFs of IpNlpSetPathBandwidthInfo
 * Callers:
 *     IpNlpSetPathInfo
 * Callees:
 *     WPP_SF_IIDD
 *     WPP_SF_q
 */

__int64 __fastcall IpNlpSetPathBandwidthInfo(__int64 *a1, __int64 a2, _BYTE *a3)
{
  char v4; // di
  unsigned __int64 v5; // rbx
  __int64 v6; // rsi
  unsigned __int64 v7; // r11
  unsigned int v8; // edx
  WPP_TRACE_CONTROL_BLOCK *v9; // rcx
  __int64 v11; // r8
  bool v12; // zf
  unsigned __int16 v13; // dx
  __int64 v14; // r9
  BOOL v15; // [rsp+30h] [rbp-18h]

  *a3 = 0;
  if ( !a2 )
  {
    return 3221225659LL;
  }
  if ( *a1 != 1 )
  {
    v4 = *((_BYTE *)a1 + 16);
    v5 = *a1;
    v6 = *(_QWORD *)(a2 + 16) + ((a1[1] - *(_QWORD *)(a2 + 16)) >> 3);
    v7 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL / 0x1F4;
    v8 = v7 - *(_DWORD *)(a2 + 4);
    *(_QWORD *)(a2 + 16) = v6;
    if ( v8 > 4 || *(_QWORD *)(a2 + 8) <= v5 )
    {
      *(_QWORD *)(a2 + 8) = v5;
      *(_BYTE *)(a2 + 24) = v4;
      *(_BYTE *)(a2 + 32) = 0;
      *(_DWORD *)(a2 + 4) = v7;
      *a3 = 1;
      v9 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || WPP_GLOBAL_Control->Level < 5u
        || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0 )
      {
        return 0LL;
      }
      v11 = 0LL;
      v15 = 1;
      v12 = v4 == 0;
      v13 = 14;
      v14 = v5;
    }
    else
    {
      v9 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || WPP_GLOBAL_Control->Level < 5u
        || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0 )
      {
        return 0LL;
      }
      v11 = 0LL;
      v13 = 15;
      v12 = *(_BYTE *)(a2 + 24) == 0;
      v15 = *(_BYTE *)(a2 + 32) == 0;
      v14 = *(_QWORD *)(a2 + 8);
    }
    LOBYTE(v11) = !v12;
    WPP_SF_IIDD(v9->Logger, v13, v11, v14, v6, v11, v15);
    return 0LL;
  }
  *(_BYTE *)(a2 + 32) = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || WPP_GLOBAL_Control->Level < 5u
    || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0 )
  {
    return 0LL;
  }
  WPP_SF_q(
    WPP_GLOBAL_Control->Logger,
    0xDu,
    (__int64)&WPP_0baa482831c13927177381800a80bc82_Traceguids,
    *(_QWORD *)(a2 + 8));
  return 0LL;
}
