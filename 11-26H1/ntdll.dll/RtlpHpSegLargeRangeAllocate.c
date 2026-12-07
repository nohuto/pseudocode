/*
 * XREFs of RtlpHpSegLargeRangeAllocate
 * Callers:
 *     RtlpHpSegPageRangeAllocate
 * Callees:
 *     RtlpHpSegFreeRangeInsert
 *     RtlpHpSegFreeRangeRemove
 *     RtlpHpSegPageRangeSplit
 */

unsigned __int64 __fastcall RtlpHpSegLargeRangeAllocate(__int64 a1, unsigned __int64 a2, int a3, int a4)
{
  unsigned int v6; // r10d
  char v8; // cl
  unsigned int v9; // r9d
  unsigned __int8 v10; // al
  unsigned __int64 v11; // r11
  unsigned __int64 v12; // rdx
  int v13; // ebx
  __int16 *v14; // r8
  unsigned __int64 i; // rcx
  _QWORD *v16; // rax
  unsigned __int64 v17; // rax
  int v19; // ebx
  unsigned __int64 v20; // rbx

  v6 = a3 << *(_BYTE *)(a1 + 8);
  while ( 1 )
  {
    v8 = *(_BYTE *)(a1 + 8);
    v9 = *(unsigned __int8 *)(a2 + 31) << v8;
    if ( !a4 )
    {
      goto LABEL_7;
    }
    v10 = *(_BYTE *)(a2 + 30);
    if ( v10 <= 2u )
    {
      break;
    }
LABEL_14:
    v16 = *(_QWORD **)(a2 + 8);
    if ( v16 )
    {
      a2 = *(_QWORD *)(a2 + 8);
      if ( *v16 )
      {
        do
        {
          a2 = *(_QWORD *)a2;
        }
        while ( *(_QWORD *)a2 );
      }
    }
    else
    {
      do
      {
        v17 = a2;
        a2 = *(_QWORD *)(a2 + 16) & 0xFFFFFFFFFFFFFFFCuLL;
      }
      while ( a2 && *(_QWORD *)a2 != v17 );
      if ( !a2 )
      {
        return 0LL;
      }
    }
  }
  if ( !v10 && (v6 <= (v9 & 0x1FFFFF) || (v9 & 0x1FFFFF) == 0) )
  {
    v19 = 0;
LABEL_25:
    RtlpHpSegFreeRangeRemove(a1, a2);
    goto LABEL_26;
  }
LABEL_7:
  v11 = (a2 & *(_QWORD *)a1) + ((unsigned int)((__int64)(a2 - (a2 & *(_QWORD *)a1)) >> 5) << v8);
  v12 = v11 + v9;
  v13 = v11;
  v14 = (__int16 *)(*(_QWORD *)((v11 & *(_QWORD *)a1) + 0x18) + 2 * ((v11 - (v11 & *(_QWORD *)a1)) >> 21));
  for ( i = (v11 + 0x200000) & 0xFFFFFFFFFFE00000uLL; ; i += 0x200000LL )
  {
    if ( *v14 < 0 )
    {
      if ( i >= v12 )
      {
        i = v11 + v9;
      }
      if ( (int)i - v13 >= v6 )
      {
        break;
      }
    }
    if ( i >= v12 )
    {
      goto LABEL_14;
    }
    v13 = i;
    ++v14;
  }
  v19 = v13 - v11;
  if ( a4 )
  {
    goto LABEL_25;
  }
LABEL_26:
  if ( v19 )
  {
    LOBYTE(i) = *(_BYTE *)(a1 + 8);
    v20 = RtlpHpSegPageRangeSplit(i, a2, v19 << i);
    RtlpHpSegFreeRangeInsert(a1, a2, 0);
    return v20;
  }
  return a2;
}
