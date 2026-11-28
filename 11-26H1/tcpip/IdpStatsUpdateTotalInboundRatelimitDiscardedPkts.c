/*
 * XREFs of IdpStatsUpdateTotalInboundRatelimitDiscardedPkts @ 0x1401A1940
 * Callers:
 *     IdpQosUpdateStatisticsForFlow @ 0x1401A20EC (IdpQosUpdateStatisticsForFlow.c)
 * Callees:
 *     <none>
 */

void __fastcall IdpStatsUpdateTotalInboundRatelimitDiscardedPkts(int a1, int a2, unsigned __int64 a3)
{
  int v3; // ecx
  int v4; // ecx
  volatile signed __int64 *v5; // rax

  if ( a1 )
  {
    v3 = a1 - 1;
    if ( v3 )
    {
      v4 = v3 - 1;
      if ( v4 )
      {
        if ( v4 == 1 )
        {
          _InterlockedAdd64((volatile signed __int64 *)&xmmword_140232600, a3);
          _InterlockedAdd64((_QWORD *)&xmmword_1402325F0 + 1, -(__int64)a3);
        }
        else
        {
          _InterlockedAdd64((_QWORD *)&xmmword_140232610 + 1, a3);
          _InterlockedAdd64((volatile signed __int64 *)&xmmword_140232610, -(__int64)a3);
        }
      }
      else
      {
        _InterlockedAdd64((volatile signed __int64 *)&xmmword_1402325F0, a3);
        _InterlockedAdd64((_QWORD *)&xmmword_1402325E0 + 1, -(__int64)a3);
      }
    }
    else
    {
      _InterlockedAdd64((_QWORD *)&xmmword_1402325D0 + 1, a3);
      _InterlockedAdd64((volatile signed __int64 *)&xmmword_1402325D0, -(__int64)a3);
    }
  }
  else
  {
    v5 = (volatile signed __int64 *)&xmmword_1402325C0;
    if ( !a2 )
      v5 = (volatile signed __int64 *)&xmmword_1402325B0 + 1;
    _InterlockedAdd64(v5, a3);
    _InterlockedAdd64((volatile signed __int64 *)&xmmword_1402325B0, -(__int64)a3);
  }
}
