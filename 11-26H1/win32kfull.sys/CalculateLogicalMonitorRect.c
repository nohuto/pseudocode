/*
 * XREFs of CalculateLogicalMonitorRect
 * Callers:
 *     ?LogicalToPhysicalDPIRect@MonitorData@CMonitorTopology@@QEBA?AUtagRECT@@PEAU3@K@Z
 *     ?LogicalWorkArea@MonitorData@CMonitorTopology@@QEBA?AUtagRECT@@PEBUtagWND@@@Z
 *     ?MonitorDataFromRect@CMonitorTopology@@QEBAPEBUMonitorData@1@UtagRECT@@KK@Z
 *     ?NeedsMigration@CRecalcState@@QEBA_NPEBUtagWND@@@Z
 *     ?PhysicalToLogicalDPIRect@MonitorData@CMonitorTopology@@QEBA?AUtagRECT@@PEAU3@K@Z
 *     ?PostRecalcMessages@CRecalcProp@@AEAAXPEAUtagWND@@PEBVCMonitorTopology@@1@Z
 *     ?SetPreviousMonitorData@CWindowAction@AdvancedWindowPos@@QEAAXPEBUMonitorData@CMonitorTopology@@PEAUtagWND@@@Z
 *     ?xxxResolveArrangePosition@@YA_NPEAUtagWND@@PEBVCMonitorTopology@@PEAU_WINDOW_ACTION@@@Z
 *     ?xxxTransformRectToMonitor@AdvancedWindowPos@@YA?AUtagRECT@@PEAUtagWND@@AEBU2@PEBUMonitorData@CMonitorTopology@@2_N@Z
 *     _anonymous_namespace_::xxxNormalizeRect_0
 * Callees:
 *     <none>
 */

__m128i *__fastcall CalculateLogicalMonitorRect(
        __m128i *a1,
        __m128i *a2,
        unsigned __int16 a3,
        unsigned __int16 a4,
        unsigned __int16 a5)
{
  INT v6; // esi
  INT v7; // r15d
  INT v8; // edi
  INT v9; // eax
  INT v10; // r14d
  __m128i v11; // xmm6
  INT v12; // r8d
  INT v13; // ebp
  int v14; // esi
  int v15; // eax
  int v16; // edi
  __int64 a; // [rsp+60h] [rbp+8h]
  __int64 v19; // [rsp+68h] [rbp+10h]

  v6 = a3;
  *a1 = *a2;
  if ( a4 )
  {
    v7 = a4;
    a = a1->m128i_i64[0];
    v8 = EngMulDiv(a1->m128i_i64[0], a4, a5);
    v9 = EngMulDiv(SHIDWORD(a), v7, a5);
    v10 = v6;
    v11 = *a1;
    v19 = a1->m128i_i64[0];
    v12 = v6;
    v13 = v9;
    v14 = _mm_cvtsi128_si32(*a1);
    v15 = v8 + EngMulDiv(v14 - a1->m128i_i64[0], v7, v12);
    v16 = _mm_cvtsi128_si32(_mm_srli_si128(v11, 4));
    a1->m128i_i32[0] = v15;
    a1->m128i_i32[1] = EngMulDiv(v16 - HIDWORD(v19), v7, v10) + v13;
    a1->m128i_i32[2] = EngMulDiv(_mm_cvtsi128_si32(_mm_srli_si128(v11, 8)) - v14, v7, v10) + a1->m128i_i32[0];
    a1->m128i_i32[3] = EngMulDiv(_mm_cvtsi128_si32(_mm_srli_si128(v11, 12)) - v16, v7, v10) + a1->m128i_i32[1];
  }
  return a1;
}
