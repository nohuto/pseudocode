/*
 * XREFs of IdpStatsUpdateTotalInboundAllowedPkts @ 0x1C020CBA8
 * Callers:
 *     IdpInboundInternetTrafficCalloutClassifyV4 @ 0x1C020E420 (IdpInboundInternetTrafficCalloutClassifyV4.c)
 *     IdpInboundInternetTrafficCalloutClassifyV6 @ 0x1C020E49C (IdpInboundInternetTrafficCalloutClassifyV6.c)
 * Callees:
 *     <none>
 */

void __fastcall IdpStatsUpdateTotalInboundAllowedPkts(int a1)
{
  int v1; // ecx
  int v2; // ecx

  if ( a1 )
  {
    v1 = a1 - 1;
    if ( v1 )
    {
      v2 = v1 - 1;
      if ( v2 )
      {
        if ( v2 == 1 )
          _InterlockedIncrement64(&qword_1C01C2818);
        else
          _InterlockedIncrement64(&qword_1C01C2830);
      }
      else
      {
        _InterlockedIncrement64(&qword_1C01C2808);
      }
    }
    else
    {
      _InterlockedIncrement64(&qword_1C01C27F0);
    }
  }
  else
  {
    _InterlockedIncrement64(&qword_1C01C27D0);
  }
}
