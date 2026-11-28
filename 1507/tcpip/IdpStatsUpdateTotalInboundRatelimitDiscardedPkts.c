/*
 * XREFs of IdpStatsUpdateTotalInboundRatelimitDiscardedPkts @ 0x1C01754B8
 * Callers:
 *     IdpQosUpdateStatisticsForFlow @ 0x1C0175C74 (IdpQosUpdateStatisticsForFlow.c)
 * Callees:
 *     <none>
 */

signed __int64 __fastcall IdpStatsUpdateTotalInboundRatelimitDiscardedPkts(int a1, int a2, unsigned __int64 a3)
{
  unsigned __int64 v4; // r8
  int v5; // ecx
  int v6; // ecx
  signed __int64 result; // rax

  if ( a1 )
  {
    v4 = -(__int64)a3;
    v5 = a1 - 1;
    if ( v5 )
    {
      v6 = v5 - 1;
      if ( v6 )
      {
        if ( v6 == 1 )
        {
          result = _InterlockedExchangeAdd64(&qword_1C01C2820, a3);
          _InterlockedExchangeAdd64(&qword_1C01C2818, v4);
        }
        else
        {
          result = _InterlockedExchangeAdd64(&qword_1C01C2838, a3);
          _InterlockedExchangeAdd64(&qword_1C01C2830, v4);
        }
      }
      else
      {
        result = _InterlockedExchangeAdd64(&qword_1C01C2810, a3);
        _InterlockedExchangeAdd64(&qword_1C01C2808, v4);
      }
    }
    else
    {
      result = _InterlockedExchangeAdd64(&qword_1C01C27F8, a3);
      _InterlockedExchangeAdd64(&qword_1C01C27F0, v4);
    }
  }
  else
  {
    if ( a2 )
      result = _InterlockedExchangeAdd64(&qword_1C01C27E0, a3);
    else
      result = _InterlockedExchangeAdd64(&qword_1C01C27D8, a3);
    _InterlockedExchangeAdd64(&qword_1C01C27D0, -(__int64)a3);
  }
  return result;
}
