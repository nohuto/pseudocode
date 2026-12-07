/*
 * XREFs of RtlCSparseBitmapBitsClear
 * Callers:
 *     RtlCSparseBitmapBitmaskWrite
 *     RtlpHpSegPageRangeShrink
 *     RtlpHpSegSegmentFree
 *     RtlpHpVaMgrRangeCleanup
 *     RtlpHpVaMgrRangeCreate
 * Callees:
 *     RtlpCSparseBitmapPageDecommit
 */

void __fastcall RtlCSparseBitmapBitsClear(const signed __int64 **a1, unsigned __int64 a2, __int64 a3)
{
  __int64 v5; // r15
  unsigned __int64 v6; // rdx
  __int64 v7; // rbx
  __int64 v8; // rax
  unsigned __int64 v9; // r13
  unsigned __int64 v10; // rcx
  volatile signed __int32 *v11; // r8
  __int64 v12; // r9
  unsigned int v13; // eax
  unsigned __int64 v14; // rcx
  unsigned __int64 v15; // rdx
  _QWORD *v16; // r9
  unsigned __int64 v17; // r10
  bool v18; // zf
  int v19; // eax
  _QWORD *i; // rax
  __int64 v21; // rax
  __int64 v22; // rcx
  bool v23; // cc
  bool v24; // sf
  const signed __int64 **v25; // [rsp+B8h] [rbp+20h]

  v5 = (__int64)a1;
  v25 = a1;
  while ( a3 )
  {
    v6 = a2 & 0x7FFF;
    v7 = a3;
    v8 = v6 + a3;
    if ( a3 < 0 )
    {
      if ( v8 < 0 )
      {
        v7 = ~v6;
      }
    }
    else if ( v8 > 0x8000 )
    {
      v7 = 0x8000 - v6;
    }
    if ( _bittest64((const signed __int64 *)(v5 + 56), a2 >> 30) )
    {
      if ( !_bittest64(*a1, a2 >> 15) )
      {
        goto LABEL_36;
      }
      v9 = *(_QWORD *)(v5 + 8) + (a2 >> 15 << 12);
      v10 = v7;
      v11 = (volatile signed __int32 *)(v9 + 4 * (v6 >> 5));
      v12 = a2 & 0x1F;
      if ( (unsigned __int64)(v12 + v7) > 0x20 )
      {
        if ( (a2 & 0x1F) != 0 )
        {
          _InterlockedAnd(v11, ~(((1 << (32 - (a2 & 0x1F))) - 1) << v12));
          v10 = v7 - (32 - (unsigned int)(a2 & 0x1F));
          ++v11;
        }
        while ( v10 >= 0x20 )
        {
          *v11++ = 0;
          v10 -= 32LL;
        }
        if ( v10 )
        {
          v13 = -1 << v10;
LABEL_11:
          _InterlockedAnd(v11, v13);
        }
      }
      else
      {
        if ( v7 != 32 )
        {
          v13 = ~(((1 << v7) - 1) << v12);
          goto LABEL_11;
        }
        *v11 = 0;
      }
      if ( v7 >= 512 )
      {
        v19 = 1;
      }
      else
      {
        v14 = a2 & 0x7E00;
        if ( v14 >= 0x8000 || 0x8000 - v14 < 0x200 )
        {
          goto LABEL_22;
        }
        v15 = 8 * ((a2 & 0x7E00) >> 6);
        v16 = (_QWORD *)(v15 + v9);
        v17 = 8 * ((a2 & 0x7E00 | 0x1FF) >> 6);
        if ( v15 == v17 )
        {
          v18 = *v16 == 0LL;
          goto LABEL_17;
        }
        if ( *v16 )
        {
LABEL_22:
          v19 = 0;
        }
        else
        {
          for ( i = v16 + 1; i != (_QWORD *)(v17 + v9); ++i )
          {
            if ( *i )
            {
              goto LABEL_22;
            }
          }
          v18 = *i == 0LL;
LABEL_17:
          v19 = v18;
        }
      }
      if ( v19 )
      {
        RtlpCSparseBitmapPageDecommit(v5, a2 >> 15, v7 == 0x8000);
      }
      a1 = v25;
      goto LABEL_36;
    }
    v21 = a2 & 0x3FFFFFFF;
    v7 = a3;
    v22 = v21 + a3;
    if ( a3 < 0 )
    {
      v24 = v22 < 0;
      a1 = v25;
      if ( v24 )
      {
        v7 = ~v21;
      }
    }
    else
    {
      v23 = v22 <= 0x40000000;
      a1 = v25;
      if ( !v23 )
      {
        v7 = 0x40000000 - v21;
      }
    }
LABEL_36:
    a2 += v7;
    a3 -= v7;
  }
}
