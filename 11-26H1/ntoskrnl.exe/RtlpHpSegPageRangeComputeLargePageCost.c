/*
 * XREFs of RtlpHpSegPageRangeComputeLargePageCost
 * Callers:
 *     RtlpHpSegAlloc
 *     RtlpHpSegFreeRangeInsert
 *     RtlpHpSegPageRangeShrink
 *     RtlpHpSegSubAllocate
 * Callees:
 *     <none>
 */

__int64 __fastcall RtlpHpSegPageRangeComputeLargePageCost(_QWORD *a1, __int64 a2, unsigned int a3)
{
  __int64 v3; // rbx
  __int64 v4; // rax
  unsigned __int64 v5; // rdx
  __int64 v6; // r9
  unsigned __int64 v7; // rcx
  __int64 v8; // rax
  unsigned __int64 v9; // r11
  __int64 v10; // r8
  __int16 *v11; // rcx
  unsigned int v12; // r8d
  int v13; // eax
  int v14; // r9d
  unsigned int v15; // edx

  v3 = a3;
  v4 = *a1 & a2;
  v5 = (unsigned int)(a2 - v4);
  v6 = *(_QWORD *)(v4 + 24);
  v7 = (unsigned __int64)((unsigned int)v5 + a3 - 1) >> 21;
  v8 = 2 * (v5 >> 21);
  v9 = 2 * v7 + v6;
  v10 = (__int64)(2 * v7 - v8) >> 1;
  v11 = (__int16 *)(v8 + v6);
  v12 = v10 + 1;
  v13 = 0;
  v14 = 0;
  v15 = 2;
  while ( (unsigned __int64)v11 <= v9 )
  {
    if ( (*v11 & 0x7FF) != 0 )
    {
      if ( *v11 < 0 )
      {
        ++v13;
      }
    }
    else
    {
      ++v14;
    }
    ++v11;
  }
  if ( v13 == v12 )
  {
    return v12 > (unsigned __int64)(v3 + 0x1FFFFF) >> 21;
  }
  else if ( !v13 )
  {
    return 4 - (unsigned int)(v14 != 0);
  }
  return v15;
}
