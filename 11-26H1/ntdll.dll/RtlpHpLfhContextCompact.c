/*
 * XREFs of RtlpHpLfhContextCompact
 * Callers:
 *     RtlpHpHeapCompact
 * Callees:
 *     RtlpHpLfhHeatMapQuery
 *     RtlpHpLfhOwnerCompact
 *     RtlpHpLfhPrivateSlotsCompact
 *     RtlpHpTlLogGCScheduled
 *     TpSetTimerEx
 */

void __fastcall RtlpHpLfhContextCompact(__int64 a1, int a2, __int64 a3, __int64 a4)
{
  int v5; // ebp
  __int64 i; // r14
  unsigned __int8 *v7; // rsi
  signed int v8; // ebx
  int v9; // eax
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r9

  if ( *(_DWORD *)(a1 + 76) )
  {
    v5 = 0;
    if ( (*(_BYTE *)(a1 + 72) & 1) != 0 && a2 < 0 )
    {
      v5 = RtlpHpLfhPrivateSlotsCompact(a1);
    }
    for ( i = 0LL; i != 128; ++i )
    {
      v7 = 0LL;
      if ( (*(_QWORD *)(a1 + 8 * i + 448) & 1) == 0 )
      {
        v7 = *(unsigned __int8 **)(a1 + 8 * i + 448);
      }
      if ( v7 )
      {
        if ( v7[92] )
        {
          v7[92] = 0;
          v8 = RtlpHpLfhHeatMapQuery(a1, a1 + 192, v7, a4);
          RtlpHpLfhOwnerCompact(a1, v7, v8);
          if ( v8 >= 1 )
          {
            v7[92] = 1;
            ++v5;
          }
        }
      }
    }
    if ( v5 )
    {
      v9 = qword_1801C4280;
      if ( !(_DWORD)qword_1801C4280
        && Timer
        && byte_1801C8928 == (_BYTE)qword_1801C4280
        && v9 == _InterlockedCompareExchange((volatile signed __int32 *)&qword_1801C4280, 1, qword_1801C4280) )
      {
        TpSetTimerEx(Timer, &DueTime, 0, 0x3E8u);
        if ( (RtlpHpHeapFeatures & 0x10) != 0 )
        {
          RtlpHpTlLogGCScheduled(v11, v10, v12, v13);
        }
      }
    }
  }
}
