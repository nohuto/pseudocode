/*
 * XREFs of PpmContinueActiveTimeAccumulation
 * Callers:
 *     PopGetIdleTimesCallback
 *     PpmContinueTimeAccumulation
 *     PpmInstallFeedbackCounters
 * Callees:
 *     PpmUpdatePerformanceFeedback
 */

char __fastcall PpmContinueActiveTimeAccumulation(struct _KPRCB *a1, __int64 a2)
{
  unsigned __int8 QpcToTscIncrementShift; // cl
  __int64 v4; // r8
  unsigned __int64 v5; // rdi
  unsigned __int64 v6; // rsi
  unsigned __int64 v7; // rcx
  unsigned __int64 v8; // r9
  unsigned __int64 v9; // r11
  unsigned __int64 CyclesLast; // rcx

  QpcToTscIncrementShift = a1->QpcToTscIncrementShift;
  v4 = a2;
  if ( QpcToTscIncrementShift )
  {
    v4 = a2 << QpcToTscIncrementShift;
  }
  v5 = ((unsigned __int64)v4 * (unsigned __int128)a1->QpcToTscIncrement) >> 64;
  if ( _bittest64((const signed __int64 *)&a1->FeatureBits, 0x27u) )
  {
    v6 = __readmsr(0xDB2u);
  }
  else
  {
    v6 = 0LL;
  }
  v7 = a2 - a1->PowerState.PerfFeedback.LastUpdateTime;
  _InterlockedAdd64(&a1->PowerState.PerfFeedback.UnaccountedTime, v7);
  if ( _bittest64((const signed __int64 *)&a1->FeatureBits, 0x27u) )
  {
    if ( v7 )
    {
      v8 = v5 - a1->PowerState.PerfFeedback.CyclesLast;
      if ( v5 != a1->PowerState.PerfFeedback.CyclesLast )
      {
        v9 = v6 - a1->PowerState.PerfFeedback.StallCyclesLast;
        if ( v8 != v9 )
        {
          if ( is_mul_ok(v7, v9) )
          {
            v7 = v7 * (unsigned __int128)v9 / v8;
          }
          else
          {
            v7 = v9 * (v7 / v8) + v9 * (v7 % v8) / v8;
          }
        }
      }
    }
    a1->PowerState.PerfFeedback.StallTime += v7;
  }
  CyclesLast = a1->PowerState.PerfFeedback.CyclesLast;
  a1->PowerState.PerfFeedback.LastUpdateTime = a2;
  if ( v5 > CyclesLast )
  {
    a1->PowerState.PerfFeedback.CyclesActive = v5 + a1->PowerState.PerfFeedback.CyclesActive - CyclesLast;
  }
  a1->PowerState.PerfFeedback.CyclesLast = v5;
  if ( _bittest64((const signed __int64 *)&a1->FeatureBits, 0x27u) )
  {
    a1->PowerState.PerfFeedback.StallCyclesLast = v6;
  }
  return PpmUpdatePerformanceFeedback((__int64)a1, 0, 0, 0, 0LL);
}
