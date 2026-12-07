/*
 * XREFs of RtlpHpLfhContextCompact
 * Callers:
 *     RtlpHpHeapCompact
 * Callees:
 *     RtlpHpEnvCompactionSchedule
 *     RtlpHpLfhHeatMapQuery
 *     RtlpHpLfhOwnerCompact
 *     RtlpHpLfhPrivateSlotsCompact
 */

void __fastcall RtlpHpLfhContextCompact(_DWORD *a1)
{
  int v2; // ebp
  __int64 i; // r14
  unsigned __int8 *v4; // rsi
  int v5; // eax
  signed int v6; // ebx

  if ( a1[19] )
  {
    v2 = 0;
    if ( (a1[18] & 1) != 0 )
    {
      v2 = RtlpHpLfhPrivateSlotsCompact((__int64)a1);
    }
    for ( i = 0LL; i != 128; ++i )
    {
      v4 = 0LL;
      if ( (*(_QWORD *)&a1[2 * i + 112] & 1) == 0 )
      {
        v4 = *(unsigned __int8 **)&a1[2 * i + 112];
      }
      if ( v4 )
      {
        if ( v4[92] )
        {
          v4[92] = 0;
          v6 = RtlpHpLfhHeatMapQuery((__int64)a1, (unsigned __int64)(a1 + 48), v4);
          RtlpHpLfhOwnerCompact((__int64)a1, v4, v6);
          if ( v6 >= 1 )
          {
            v4[92] = 1;
            ++v2;
          }
        }
      }
    }
    if ( v2 )
    {
      if ( *(_BYTE *)(*(_QWORD *)(*(_QWORD *)a1 + 56LL) + 1LL) == 1 )
      {
        v5 = ExpHpGCScheduledNonPaged;
      }
      else
      {
        v5 = ExpHpGCScheduledPaged;
      }
      if ( !v5 )
      {
        RtlpHpEnvCompactionSchedule(*(_QWORD *)(*(_QWORD *)a1 + 56LL));
      }
    }
  }
}
