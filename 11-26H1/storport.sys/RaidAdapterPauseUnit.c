/*
 * XREFs of RaidAdapterPauseUnit
 * Callers:
 *     RaidAdapterDeferredRoutine
 * Callees:
 *     RaidAdapterFindUnit
 *     RaidSetUnitPauseTimer
 *     WPP_SF_DDD
 */

void __fastcall RaidAdapterPauseUnit(__int64 a1, int a2, int a3)
{
  unsigned __int8 v4; // bl
  __int64 *Unit; // rax
  int v6; // [rsp+20h] [rbp-18h]
  int v7; // [rsp+28h] [rbp-10h]

  v4 = a2;
  Unit = RaidAdapterFindUnit(a1, a2);
  if ( Unit )
  {
    RaidSetUnitPauseTimer((__int64)Unit, 1000 * a3);
  }
  else if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 0x20) != 0
         && WPP_GLOBAL_Control->Level >= 3u )
  {
    v7 = BYTE2(a2);
    v6 = BYTE1(a2);
    WPP_SF_DDD(WPP_GLOBAL_Control->Logger, 0x31u, (__int64)&WPP_3ad8696d3cd331a481f0766a9c681673_Traceguids, v4, v6, v7);
  }
}
