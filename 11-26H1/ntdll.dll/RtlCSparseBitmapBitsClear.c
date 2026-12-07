/*
 * XREFs of RtlCSparseBitmapBitsClear
 * Callers:
 *     RtlCSparseBitmapBitmaskWrite
 *     RtlpHpSegContextCompact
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
  _QWORD *i; // rdx
  int v14; // eax
  bool v15; // zf
  unsigned int v16; // eax
  unsigned __int64 v17; // rcx
  unsigned __int64 v18; // rdx
  _QWORD *v19; // r9
  unsigned __int64 v20; // r10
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
          v16 = -1 << v10;
          goto LABEL_24;
        }
      }
      else
      {
        if ( v7 == 32 )
        {
          *v11 = 0;
          goto LABEL_25;
        }
        v16 = ~(((1 << v7) - 1) << v12);
LABEL_24:
        _InterlockedAnd(v11, v16);
      }
LABEL_25:
      if ( v7 >= 512 )
      {
        v14 = 1;
      }
      else
      {
        v17 = a2 & 0x7E00;
        if ( v17 >= 0x8000 || 0x8000 - v17 < 0x200 )
        {
          goto LABEL_14;
        }
        v18 = 8 * ((a2 & 0x7E00) >> 6);
        v19 = (_QWORD *)(v18 + v9);
        v20 = 8 * ((a2 & 0x7E00 | 0x1FF) >> 6);
        if ( v18 == v20 )
        {
          v15 = *v19 == 0LL;
          goto LABEL_16;
        }
        if ( *v19 )
        {
LABEL_14:
          v14 = 0;
        }
        else
        {
          for ( i = v19 + 1; i != (_QWORD *)(v20 + v9); ++i )
          {
            if ( *i )
            {
              goto LABEL_14;
            }
          }
          v15 = *i == 0LL;
LABEL_16:
          v14 = v15;
        }
      }
      if ( v14 )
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
