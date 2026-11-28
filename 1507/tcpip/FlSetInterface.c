/*
 * XREFs of FlSetInterface @ 0x1C00971E0
 * Callers:
 *     <none>
 * Callees:
 *     FlpSerializedNdisRequest @ 0x1C0095174 (FlpSerializedNdisRequest.c)
 *     FlpEnableWakeup @ 0x1C00952E0 (FlpEnableWakeup.c)
 *     FlpSetDirectWolPattern @ 0x1C009548C (FlpSetDirectWolPattern.c)
 *     FlpSetOid @ 0x1C0095C88 (FlpSetOid.c)
 *     FlpSetIpAddress @ 0x1C0095CC8 (FlpSetIpAddress.c)
 *     FlpSetAddressListWithNdis @ 0x1C00972E4 (FlpSetAddressListWithNdis.c)
 *     FlpSetTaskOffloadParameters @ 0x1C0098554 (FlpSetTaskOffloadParameters.c)
 *     FlpSetWolPattern @ 0x1C0098888 (FlpSetWolPattern.c)
 *     WPP_SF_d @ 0x1C011882C (WPP_SF_d.c)
 *     FlpSetTcpChimneyOffloadParameters @ 0x1C017FBC8 (FlpSetTcpChimneyOffloadParameters.c)
 *     FlpNdisDirectRequest @ 0x1C01818F4 (FlpNdisDirectRequest.c)
 *     FlpDisableWakeup @ 0x1C0182AC4 (FlpDisableWakeup.c)
 *     FlpSetDirectTcpPattern @ 0x1C018376C (FlpSetDirectTcpPattern.c)
 *     FlpSetLocalPortWakePattern @ 0x1C0183B7C (FlpSetLocalPortWakePattern.c)
 */

__int64 __fastcall FlSetInterface(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rsi
  void *v5; // rdi
  int v6; // ecx
  int v8; // ecx
  int v9; // ecx
  int v10; // ecx
  int v11; // ecx
  int v12; // ecx
  __int64 v13; // rdx
  int v14; // ecx
  int v15; // ecx
  int v16; // ecx
  __int64 v17; // rdx
  __int64 v18; // rdx
  char v19; // [rsp+50h] [rbp+8h] BYREF

  v3 = *(_QWORD *)(a1 + 16);
  v5 = *(void **)(v3 + 40);
  if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      50LL,
      &WPP_e0542caf69c25630d95121e00c5b0090_Traceguids,
      *(unsigned int *)(v3 + 56));
  }
  if ( v3 != *(_QWORD *)(*(_QWORD *)(v3 + 40) + 192LL) )
    return 3221225659LL;
  v6 = *(_DWORD *)(a1 + 28);
  if ( v6 > 10 )
  {
    v8 = v6 - 11;
    if ( v8 )
    {
      v9 = v8 - 1;
      if ( v9 )
      {
        v10 = v9 - 1;
        if ( !v10 )
          return FlpSetAddressListWithNdis(v5);
        v14 = v10 - 3;
        if ( v14 )
        {
          v15 = v14 - 1;
          if ( v15 )
          {
            v16 = v15 - 1;
            if ( v16 )
            {
              if ( v16 != 1 )
                return 3221225485LL;
              v17 = 4244701451LL;
            }
            else
            {
              v17 = 4244701450LL;
            }
            return FlpSetLocalPortWakePattern(v5, v17, a1);
          }
          v18 = 4244701451LL;
        }
        else
        {
          v18 = 4244701450LL;
        }
        return FlpSetDirectTcpPattern(v5, v18, a1);
      }
      v13 = 4244701451LL;
    }
    else
    {
      v13 = 4244701450LL;
    }
    return FlpSetDirectWolPattern((__int64)v5, v13, a3);
  }
  if ( v6 == 10 )
    return FlpDisableWakeup(v5);
  if ( v6 > 6 )
  {
    v11 = v6 - 7;
    if ( !v11 )
      return FlpSetOid(a1);
    v12 = v11 - 1;
    if ( !v12 )
      return FlpNdisDirectRequest(
               *(_QWORD *)(*(_QWORD *)(a1 + 16) + 40LL),
               *(_DWORD *)(a1 + 24),
               a3,
               *(_DWORD *)(a1 + 32),
               1,
               *(_QWORD *)(a1 + 40),
               *(_DWORD *)(a1 + 48),
               (__int64)&v19);
    if ( v12 == 1 )
      return FlpEnableWakeup((__int64)v5);
    return 3221225485LL;
  }
  if ( v6 == 6 )
    return FlpSetTcpChimneyOffloadParameters(a1);
  if ( !v6 )
    return FlpSerializedNdisRequest(
             v5,
             (__int64)FlpSerializedNdisSetPacketFilterWorker,
             a3,
             **(unsigned int **)(a1 + 40),
             *(_QWORD *)(a1 + 8),
             *(_QWORD *)a1);
  if ( v6 <= 0 )
    return 3221225485LL;
  if ( v6 <= 2 )
    return FlpSetWolPattern(a1);
  if ( v6 <= 4 )
    return FlpSetIpAddress(a1);
  return FlpSetTaskOffloadParameters(a1);
}
