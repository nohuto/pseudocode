/*
 * XREFs of IdpStatsUpdateTotalInboundAllowedPkts @ 0x140286544
 * Callers:
 *     IdpCalloutClassifyV4 @ 0x140287690 (IdpCalloutClassifyV4.c)
 *     IdpInboundInternetTrafficCalloutClassifyV6 @ 0x1402880FC (IdpInboundInternetTrafficCalloutClassifyV6.c)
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
          _InterlockedIncrement64((_QWORD *)&xmmword_1402325F0 + 1);
        else
          _InterlockedIncrement64((volatile signed __int64 *)&xmmword_140232610);
      }
      else
      {
        _InterlockedIncrement64((_QWORD *)&xmmword_1402325E0 + 1);
      }
    }
    else
    {
      _InterlockedIncrement64((volatile signed __int64 *)&xmmword_1402325D0);
    }
  }
  else
  {
    _InterlockedIncrement64((volatile signed __int64 *)&xmmword_1402325B0);
  }
}
