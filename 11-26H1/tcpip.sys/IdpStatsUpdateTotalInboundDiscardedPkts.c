/*
 * XREFs of IdpStatsUpdateTotalInboundDiscardedPkts
 * Callers:
 *     IdpCalloutClassifyV4
 *     IdpInboundInternetTrafficCalloutClassifyV6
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
      {
        _InterlockedIncrement64((_QWORD *)&xmmword_140232600 + 1);
      }
      else
      {
        _InterlockedIncrement64((volatile signed __int64 *)&xmmword_140232620);
      }
    }
    else
    {
      _InterlockedIncrement64((volatile signed __int64 *)&xmmword_1402325E0);
    }
  }
  else
  {
    _InterlockedIncrement64((_QWORD *)&xmmword_1402325C0 + 1);
  }
}
