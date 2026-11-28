/*
 * XREFs of IdpStatsUpdateTotalInboundDiscardedPkts @ 0x1C020CBE8
 * Callers:
 *     IdpInboundInternetTrafficCalloutClassifyV4 @ 0x1C020E420 (IdpInboundInternetTrafficCalloutClassifyV4.c)
 *     IdpInboundInternetTrafficCalloutClassifyV6 @ 0x1C020E49C (IdpInboundInternetTrafficCalloutClassifyV6.c)
 * Callees:
 *     <none>
 */

void __fastcall IdpStatsUpdateTotalInboundDiscardedPkts(int a1)
{
  int v1; // ecx

  if ( a1 )
  {
    v1 = a1 - 1;
    if ( v1 )
    {
      if ( v1 == 2 )
        _InterlockedIncrement64(&qword_1C01C2828);
      else
        _InterlockedIncrement64(&qword_1C01C2840);
    }
    else
    {
      _InterlockedIncrement64(&qword_1C01C2800);
    }
  }
  else
  {
    _InterlockedIncrement64(&qword_1C01C27E8);
  }
}
