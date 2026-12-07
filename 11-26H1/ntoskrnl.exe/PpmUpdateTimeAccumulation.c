/*
 * XREFs of PpmUpdateTimeAccumulation
 * Callers:
 *     PpmBeginActiveTimeAccumulation
 *     PpmEndActiveTimeAccumulation
 *     PpmSnapPerformanceAccumulation
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall PpmUpdateTimeAccumulation(__int64 a1, __int64 a2, char a3)
{
  char v4; // cl
  __int64 v5; // r10
  unsigned __int64 result; // rax
  unsigned __int64 v7; // rdi
  unsigned __int64 v8; // rsi
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // r10
  unsigned __int64 v11; // r11
  unsigned __int64 v12; // rcx

  v4 = *(_BYTE *)(a1 + 172);
  v5 = a2;
  if ( v4 )
  {
    v5 = a2 << v4;
  }
  result = v5 * *(_QWORD *)(a1 + 176);
  v7 = ((unsigned __int64)v5 * (unsigned __int128)*(unsigned __int64 *)(a1 + 176)) >> 64;
  if ( _bittest64((const signed __int64 *)(a1 + 36960), 0x27u) )
  {
    result = __readmsr(0xDB2u);
    v8 = result;
  }
  else
  {
    v8 = 0LL;
  }
  if ( a3 )
  {
    v9 = a2 - *(_QWORD *)(a1 + 35144);
    _InterlockedAdd64((volatile signed __int64 *)(a1 + 35160), v9);
    if ( _bittest64((const signed __int64 *)(a1 + 36960), 0x27u) )
    {
      if ( v9 )
      {
        v10 = v7 - *(_QWORD *)(a1 + 35112);
        if ( v7 != *(_QWORD *)(a1 + 35112) )
        {
          v11 = v8 - *(_QWORD *)(a1 + 35224);
          if ( v10 != v11 )
          {
            if ( is_mul_ok(v9, v11) )
            {
              result = v9 * (unsigned __int128)v11 / v10;
              v9 = result;
            }
            else
            {
              result = v11 * (v9 % v10) / v10;
              v9 = v11 * (v9 / v10) + result;
            }
          }
        }
      }
      *(_QWORD *)(a1 + 35232) += v9;
    }
  }
  *(_QWORD *)(a1 + 35144) = a2;
  if ( a3 )
  {
    v12 = *(_QWORD *)(a1 + 35112);
    if ( v7 > v12 )
    {
      result = v7 + *(_QWORD *)(a1 + 35120) - v12;
      *(_QWORD *)(a1 + 35120) = result;
    }
  }
  *(_QWORD *)(a1 + 35112) = v7;
  if ( _bittest64((const signed __int64 *)(a1 + 36960), 0x27u) )
  {
    *(_QWORD *)(a1 + 35224) = v8;
  }
  return result;
}
