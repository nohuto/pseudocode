/*
 * XREFs of RtlpHpLfhSubsegmentDecBlockCounts
 * Callers:
 *     RtlpHpLfhOwnerCompact
 *     RtlpHpLfhSubsegmentDecommitPages
 * Callees:
 *     RtlpHpTlLogGCScheduled
 *     TpSetTimerEx
 */

__int64 __fastcall RtlpHpLfhSubsegmentDecBlockCounts(__int64 a1, __int64 a2, unsigned int a3, int a4)
{
  char v5; // cl
  __int64 v7; // r10
  __int64 v8; // rsi
  char *v9; // r11
  int v10; // edx
  __int64 v11; // rbx
  unsigned __int64 v12; // rcx
  signed __int16 v13; // ax
  int v15; // eax
  unsigned __int64 v16; // rcx
  __int64 v17; // rdx
  __int64 v18; // r8
  __int64 v19; // r9
  __int64 v20; // rcx

  v5 = *(_BYTE *)(a2 + 38);
  v7 = a3 >> 12 >> v5;
  v8 = a2 + 8LL * *(unsigned __int8 *)(a2 + 24);
  v9 = (char *)(v8 + 2 * v7);
  _m_prefetchw(v9);
  v10 = 0;
  LODWORD(v11) = -1;
  v12 = v8 + 2 * (v7 + ((a3 + a4 - 1) >> 12 >> v5) - (unsigned int)v7 + 1);
  if ( (unsigned __int64)v9 < v12 )
  {
    do
    {
      v13 = _InterlockedDecrement16((volatile signed __int16 *)v9);
      if ( v13 )
      {
        if ( v13 == -1 )
        {
          --v10;
        }
      }
      else
      {
        ++v10;
        if ( (_DWORD)v11 == -1 )
        {
          v11 = (__int64)&v9[-v8] >> 1;
        }
      }
      v9 += 2;
    }
    while ( (unsigned __int64)v9 < v12 );
    if ( v10 )
    {
      v15 = (v10 << 12 << *(_BYTE *)(a2 + 38)) / 4096;
      _InterlockedAdd64((volatile signed __int64 *)(*(__int16 *)(a1 + 66) + a1 + 24), v15);
      if ( v15 > 0 )
      {
        v16 = (unsigned __int64)*(unsigned __int16 *)(a2 + 44) << 6;
        if ( !*(_BYTE *)(v16 + a1 + 92) )
        {
          *(_BYTE *)(v16 + a1 + 92) = 1;
          if ( !(_DWORD)qword_1801C4280 )
          {
            if ( Timer )
            {
              if ( !byte_1801C8928 && !_InterlockedCompareExchange((volatile signed __int32 *)&qword_1801C4280, 1, 0) )
              {
                TpSetTimerEx(Timer, &DueTime, 0, 0x3E8u);
                v20 = (unsigned __int8)RtlpHpHeapFeatures;
                if ( (RtlpHpHeapFeatures & 0x10) != 0 )
                {
                  LOBYTE(v20) = (unsigned __int8)RtlpHpHeapFeatures >> 4;
                  RtlpHpTlLogGCScheduled(v20, v17, v18, v19);
                }
              }
            }
          }
        }
      }
    }
  }
  return (unsigned int)v11;
}
