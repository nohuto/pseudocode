/*
 * XREFs of RaidAdapterResumeUnit
 * Callers:
 *     RaidAdapterDeferredRoutine
 * Callees:
 *     RaidAdapterFindUnit
 *     RaidResumeUnitQueue
 *     RaidUnitRestartQueue
 *     WPP_SF_DDD
 */

void __fastcall RaidAdapterResumeUnit(__int64 a1, int a2)
{
  unsigned __int8 v2; // bl
  __int64 *Unit; // rax
  __int64 v4; // rdi

  v2 = a2;
  Unit = RaidAdapterFindUnit(a1, a2);
  v4 = (__int64)Unit;
  if ( Unit )
  {
    if ( KeCancelTimer((PKTIMER)(Unit + 148)) )
    {
      if ( (unsigned int)RaidResumeUnitQueue(v4) )
      {
        RaidUnitRestartQueue(v4, 0);
      }
    }
  }
  else if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 0x20) != 0
         && WPP_GLOBAL_Control->Level >= 3u )
  {
    WPP_SF_DDD(
      WPP_GLOBAL_Control->Logger,
      0x32u,
      (__int64)&WPP_3ad8696d3cd331a481f0766a9c681673_Traceguids,
      v2,
      BYTE1(a2),
      BYTE2(a2));
  }
}
