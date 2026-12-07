/*
 * XREFs of PpmContinueActiveTimeAccumulation
 * Callers:
 *     PopGetIdleTimesCallback
 *     PpmContinueTimeAccumulation
 *     PpmInstallFeedbackCounters
 * Callees:
 *     PpmUpdatePerformanceFeedback
 */

char __fastcall PpmContinueActiveTimeAccumulation(__int64 a1, __int64 a2)
{
  char v3; // cl
  __int64 v4; // r8
  unsigned __int64 v5; // rdi
  unsigned __int64 v6; // rsi
  unsigned __int64 v7; // rcx
  unsigned __int64 v8; // r9
  unsigned __int64 v9; // r11
  unsigned __int64 v10; // rcx

  v3 = *(_BYTE *)(a1 + 172);
  v4 = a2;
  if ( v3 )
  {
    v4 = a2 << v3;
  }
  v5 = ((unsigned __int64)v4 * (unsigned __int128)*(unsigned __int64 *)(a1 + 176)) >> 64;
  if ( _bittest64((const signed __int64 *)(a1 + 36960), 0x27u) )
  {
    v6 = __readmsr(0xDB2u);
  }
  else
  {
    v6 = 0LL;
  }
  v7 = a2 - *(_QWORD *)(a1 + 35144);
  _InterlockedAdd64((volatile signed __int64 *)(a1 + 35160), v7);
  if ( _bittest64((const signed __int64 *)(a1 + 36960), 0x27u) )
  {
    if ( v7 )
    {
      v8 = v5 - *(_QWORD *)(a1 + 35112);
      if ( v5 != *(_QWORD *)(a1 + 35112) )
      {
        v9 = v6 - *(_QWORD *)(a1 + 35224);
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
    *(_QWORD *)(a1 + 35232) += v7;
  }
  v10 = *(_QWORD *)(a1 + 35112);
  *(_QWORD *)(a1 + 35144) = a2;
  if ( v5 > v10 )
  {
    *(_QWORD *)(a1 + 35120) = v5 + *(_QWORD *)(a1 + 35120) - v10;
  }
  *(_QWORD *)(a1 + 35112) = v5;
  if ( _bittest64((const signed __int64 *)(a1 + 36960), 0x27u) )
  {
    *(_QWORD *)(a1 + 35224) = v6;
  }
  return PpmUpdatePerformanceFeedback(a1, 0, 0, 0, 0LL);
}
