/*
 * XREFs of FlpSetDirectTcpPattern @ 0x1C018376C
 * Callers:
 *     FlSetInterface @ 0x1C00971E0 (FlSetInterface.c)
 * Callees:
 *     RoReferenceEx @ 0x1C005C258 (RoReferenceEx.c)
 *     FlpDereferenceWolProviderInterface @ 0x1C0096144 (FlpDereferenceWolProviderInterface.c)
 *     FlpNdisRequestUnderReference @ 0x1C0097D48 (FlpNdisRequestUnderReference.c)
 *     FlpFlushQueuedPmRemoveOids @ 0x1C009904C (FlpFlushQueuedPmRemoveOids.c)
 *     WPP_SF_Dd @ 0x1C014DE64 (WPP_SF_Dd.c)
 *     FlpCreateTcpWolPattern @ 0x1C0182858 (FlpCreateTcpWolPattern.c)
 *     FlpTryToEnqueuePmRemoveOid @ 0x1C0183D58 (FlpTryToEnqueuePmRemoveOid.c)
 *     FlpUpdateWakeSlotStatisticWatermarks @ 0x1C0183E44 (FlpUpdateWakeSlotStatisticWatermarks.c)
 *     Template_qqqqqqqqqbqq @ 0x1C0183E74 (Template_qqqqqqqqqbqq.c)
 */

__int64 __fastcall FlpSetDirectTcpPattern(__int64 a1, int a2, __int64 a3)
{
  __int64 v3; // rsi
  int v6; // edi
  __int64 v7; // r8
  int active; // r15d
  int v9; // eax
  _DWORD *v10; // r14
  __int64 v11; // rcx
  int v12; // eax
  int v13; // eax
  int v15; // [rsp+20h] [rbp-60h]
  unsigned int v16; // [rsp+C0h] [rbp+40h] BYREF
  PVOID P; // [rsp+D0h] [rbp+50h] BYREF
  __int64 v18; // [rsp+D8h] [rbp+58h] BYREF

  v3 = *(_QWORD *)(a3 + 40);
  P = 0LL;
  v16 = 0;
  v18 = 0LL;
  if ( !RoReferenceEx((volatile signed __int32 *)(a1 + 764)) )
  {
    v6 = -1073741637;
    goto LABEL_44;
  }
  active = NetioNcmActiveReferenceRequest(*(_QWORD *)(a1 + 928), 10LL, 0LL, &v18);
  if ( active < 0
    && WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
  {
    v15 = active;
    WPP_SF_Dd(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0xEu,
      (__int64)&WPP_e0542caf69c25630d95121e00c5b0090_Traceguids,
      *(_DWORD *)(a1 + 936));
  }
  if ( a2 == -50265846 )
  {
    *(_DWORD *)(v3 + 208) = 0;
    if ( (*(_DWORD *)(a1 + 1016) & 0x1000) != 0 && (*(_DWORD *)(a1 + 216) || *(_DWORD *)(v3 + 64)) )
    {
      if ( (*(_DWORD *)(a1 + 148) & 0xC) == 0 )
      {
        FlpFlushQueuedPmRemoveOids(a1);
        v9 = FlpCreateTcpWolPattern(a1, (__int16 *)v3, &v16, (ULONG **)&P);
        v10 = P;
        v6 = v9;
        if ( v9 < 0 )
          goto LABEL_35;
        v11 = v16;
        *((_DWORD *)P + 2) = *(_DWORD *)(v3 + 200);
        v6 = FlpNdisRequestUnderReference(
               a1,
               0,
               1u,
               -50265846,
               (__int64)v10,
               v11 + 196 + (((unsigned __int64)(v11 + 31) >> 3) & 0xFC),
               0LL);
        if ( v6 >= 0 )
        {
          *(_DWORD *)(v3 + 208) = v10[37];
          _InterlockedIncrement((volatile signed __int32 *)(a1 + 908));
          FlpUpdateWakeSlotStatisticWatermarks(a1);
        }
        else
        {
          if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
          {
            v15 = v6;
            WPP_SF_Dd(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              0xFu,
              (__int64)&WPP_e0542caf69c25630d95121e00c5b0090_Traceguids,
              *(_DWORD *)(a1 + 936));
          }
          if ( v6 != -1071439869 )
            goto LABEL_35;
          _InterlockedIncrement((volatile signed __int32 *)(a1 + 896));
        }
LABEL_34:
        v10 = P;
LABEL_35:
        if ( v10 )
          ExFreePoolWithTag(v10, 0);
        goto LABEL_37;
      }
      v6 = -1073676271;
    }
    else
    {
      v6 = -1073741637;
    }
  }
  else
  {
    v7 = *(unsigned int *)(v3 + 208);
    if ( (_DWORD)v7 )
    {
      if ( (*(_DWORD *)(a1 + 148) & 0xC) != 4 )
      {
        v6 = FlpNdisRequestUnderReference(a1, 0, 1u, a2, v3 + 208, 4, 0LL);
        if ( v6 < 0
          && WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
        {
          v15 = v6;
          WPP_SF_Dd(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0x10u,
            (__int64)&WPP_e0542caf69c25630d95121e00c5b0090_Traceguids,
            *(_DWORD *)(a1 + 936));
        }
        _InterlockedDecrement((volatile signed __int32 *)(a1 + 908));
        goto LABEL_34;
      }
      v12 = FlpTryToEnqueuePmRemoveOid(a1, 4244701451LL, v7, 2LL);
      _InterlockedDecrement((volatile signed __int32 *)(a1 + 908));
      v6 = v12;
    }
    else
    {
      v6 = 0;
    }
  }
LABEL_37:
  if ( active >= 0 )
  {
    LOBYTE(v7) = 1;
    v13 = NetioNcmActiveReferenceRequest(*(_QWORD *)(a1 + 928), 10LL, v7, &v18);
    if ( v13 < 0
      && WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
    {
      v15 = v13;
      WPP_SF_Dd(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x11u,
        (__int64)&WPP_e0542caf69c25630d95121e00c5b0090_Traceguids,
        *(_DWORD *)(a1 + 936));
    }
  }
  FlpDereferenceWolProviderInterface(a1);
LABEL_44:
  if ( *(_WORD *)v3 == 2 )
  {
    if ( dword_1C01C00E4 == 1 && (dword_1C01C6D34 & 0x10000000) != 0 )
      Template_qqqqqqqqqbqq(
        *(_BYTE *)(a1 + 712) & 1,
        *(_BYTE *)(a1 + 732) & 1,
        *(_DWORD *)(v3 + 64) != 0,
        *(_DWORD *)(a1 + 936),
        v15,
        *(_BYTE *)(a1 + 712) & 1,
        *(_BYTE *)(a1 + 732) & 1,
        *(_DWORD *)(v3 + 64) != 0,
        *(_DWORD *)(v3 + 200),
        *(_DWORD *)(a1 + 1008),
        0,
        *(_DWORD *)(v3 + 4),
        0LL,
        4,
        v6);
  }
  else if ( dword_1C01C00E4 == 1 && (dword_1C01C6D34 & 0x10000000) != 0 )
  {
    Template_qqqqqqqqqbqq(
      *(_BYTE *)(a1 + 712) & 1,
      (*(unsigned __int8 *)(a1 + 732) >> 1) & 1,
      *(_DWORD *)(v3 + 64) != 0,
      *(_DWORD *)(a1 + 936),
      v15,
      *(_BYTE *)(a1 + 712) & 1,
      (*(_BYTE *)(a1 + 732) & 2) != 0,
      *(_DWORD *)(v3 + 64) != 0,
      *(_DWORD *)(v3 + 200),
      *(_DWORD *)(a1 + 1008),
      16,
      0,
      v3 + 4,
      6,
      v6);
  }
  return (unsigned int)v6;
}
