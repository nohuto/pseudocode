/*
 * XREFs of StorPortCompleteRequest
 * Callers:
 *     StorPortCompleteRequestVrfy
 * Callees:
 *     DbgLogRequest
 *     RaidAdapterFindUnit
 *     RaidPauseAdapterQueue
 *     RaidPauseUnitQueue
 *     RaidResumeAdapterQueue
 *     RaidResumeUnitQueue
 *     RaMiniportGetRaidAdapter
 *     WPP_SF_DDD
 */

char __fastcall StorPortCompleteRequest(
        __int64 a1,
        unsigned __int8 a2,
        unsigned __int8 a3,
        unsigned __int8 a4,
        unsigned __int8 a5)
{
  _DWORD *v5; // rcx
  __int64 v6; // r15
  __int64 v7; // rsi
  int v8; // ebp
  int v9; // r14d
  __int64 RaidAdapter; // rax
  __int64 v11; // rdi
  __int64 *Unit; // rax
  __int64 v14; // [rsp+20h] [rbp-38h]
  __int64 v15; // [rsp+28h] [rbp-30h]
  __int64 retaddr; // [rsp+58h] [rbp+0h]
  int v17; // [rsp+60h] [rbp+8h]

  v5 = *(_DWORD **)(a1 - 16);
  v6 = 0LL;
  v7 = a4;
  v8 = a3;
  v9 = a2;
  LODWORD(RaidAdapter) = v5[62];
  HIBYTE(v17) = 0;
  if ( (RaidAdapter & 1) != 0 )
  {
    return RaidAdapter;
  }
  RaidAdapter = RaMiniportGetRaidAdapter(v5);
  v11 = RaidAdapter;
  if ( !RaidAdapter )
  {
    return RaidAdapter;
  }
  if ( (qword_140177448 & 0x40) != 0 )
  {
    DbgLogRequest(
      RaidAdapter,
      12,
      RaidAdapter,
      v7 | (int)(*(_DWORD *)(RaidAdapter + 56) << 24) | (unsigned __int64)((v8 | (unsigned int)(v9 << 8)) << 8),
      retaddr,
      0LL,
      0LL);
  }
  if ( (_BYTE)v9 == 0xFF || (_BYTE)v8 == 0xFF || (_BYTE)v7 == 0xFF )
  {
    RaidPauseAdapterQueue(v11);
  }
  else
  {
    LOBYTE(v17) = v9;
    BYTE1(v17) = v8;
    BYTE2(v17) = v7;
    Unit = RaidAdapterFindUnit(v11, v17);
    v6 = (__int64)Unit;
    if ( !Unit )
    {
      RaidAdapter = (__int64)&WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control )
      {
        LODWORD(RaidAdapter) = WPP_GLOBAL_Control->Flags[0];
        if ( (RaidAdapter & 8) != 0 && WPP_GLOBAL_Control->Level >= 3u )
        {
          LODWORD(v15) = v7;
          LODWORD(v14) = v8;
          LOBYTE(RaidAdapter) = WPP_SF_DDD(
                                  WPP_GLOBAL_Control->Logger,
                                  0x1Au,
                                  (__int64)&WPP_54fadbb06787368b92097c992514f378_Traceguids,
                                  v9,
                                  v14,
                                  v15);
        }
      }
      return RaidAdapter;
    }
    RaidPauseUnitQueue((__int64)Unit);
  }
  LOBYTE(RaidAdapter) = KeInsertQueueDpc(
                          (PRKDPC)(v11 + 1912),
                          (PVOID)(v7 | ((v8 | (unsigned int)(v9 << 8)) << 8)),
                          (PVOID)a5);
  if ( !(_BYTE)RaidAdapter )
  {
    if ( (_BYTE)v9 == 0xFF || (_BYTE)v8 == 0xFF || (_BYTE)v7 == 0xFF )
    {
      LOBYTE(RaidAdapter) = RaidResumeAdapterQueue(v11, 0, 0);
    }
    else
    {
      LOBYTE(RaidAdapter) = RaidResumeUnitQueue(v6);
    }
  }
  return RaidAdapter;
}
