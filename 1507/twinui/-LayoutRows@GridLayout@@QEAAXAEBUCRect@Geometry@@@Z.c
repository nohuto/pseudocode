/*
 * XREFs of ?LayoutRows@GridLayout@@QEAAXAEBUCRect@Geometry@@@Z @ 0x1800A3E70
 * Callers:
 *     ?v_LayoutChildren@CSwitchItemGrid@@MEAAXXZ @ 0x180088360 (-v_LayoutChildren@CSwitchItemGrid@@MEAAXXZ.c)
 * Callees:
 *     ?LayoutRow@GridRow@@QEAAXAEBUCRect@Geometry@@@Z @ 0x1800A427C (-LayoutRow@GridRow@@QEAAXAEBUCRect@Geometry@@@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ??_GGridRow@@QEAAPEAXI@Z @ 0x1801BEE44 (--_GGridRow@@QEAAPEAXI@Z.c)
 */

void __fastcall GridLayout::LayoutRows(GridLayout *this, const RECT *a2)
{
  __int64 v2; // rsi
  const RECT *v3; // r13
  const struct Geometry::CRect *v5; // r14
  __int64 v6; // rdi
  __int64 v7; // rax
  int v8; // r9d
  int v9; // r8d
  int v10; // r10d
  int v11; // ecx
  int v12; // edi
  GridRow *v13; // rsi
  int v14; // r8d
  __int64 v15; // r12
  GridRow *v16; // r12
  tagRECT si128; // xmm0
  RECT *v18; // r14
  int v19; // eax
  RECT v20; // xmm0
  tagRECT v21; // xmm1
  RECT v22; // [rsp+20h] [rbp-50h] BYREF
  tagRECT rcDst; // [rsp+30h] [rbp-40h] BYREF
  tagRECT v24; // [rsp+40h] [rbp-30h] BYREF
  RECT rcSrc2; // [rsp+50h] [rbp-20h] BYREF

  v2 = *((_QWORD *)this + 7);
  v3 = a2;
  if ( v2 )
  {
    v5 = (const struct Geometry::CRect *)(v2 - 1);
    v6 = 56 * v2 - 56;
    do
    {
      v7 = *((_QWORD *)this + 6);
      if ( !*(_QWORD *)(v6 + v7 + 32) && (unsigned __int64)v5 < *((_QWORD *)this + 7) )
      {
        GridRow::`scalar deleting destructor'((GridRow *)(v6 + v7), (unsigned int)a2);
        a2 = (const RECT *)*((_QWORD *)this + 7);
        if ( v5 != (const struct Geometry::CRect *)((char *)&a2[-1].bottom + 3) )
          memmove(
            (void *)(v6 + *((_QWORD *)this + 6)),
            (const void *)(v6 + *((_QWORD *)this + 6) + 56),
            56 * ((char *)a2 - (char *)v5) - 56);
        --*((_QWORD *)this + 7);
      }
      v5 = (const struct Geometry::CRect *)((char *)v5 - 1);
      v6 -= 56LL;
      --v2;
    }
    while ( v2 );
  }
  v8 = *((_DWORD *)this + 1);
  v9 = v3->bottom - v3->top;
  v10 = *((_DWORD *)this + 2);
  v11 = *((_DWORD *)this + 14);
  if ( (v8 + v9) / (v10 + v8) < v11 )
    v11 = (v8 + v9) / (v10 + v8);
  if ( v11 <= 0 )
    v12 = v3->bottom - v3->top;
  else
    v12 = v11 * v10 + v8 * (v11 - 1);
  v13 = (GridRow *)*((_QWORD *)this + 6);
  v14 = v9 - v12;
  v15 = 56LL * *((_QWORD *)this + 7);
  v22 = *v3;
  v16 = (GridRow *)((char *)v13 + v15);
  si128 = 0LL;
  rcDst = 0LL;
  v22.bottom = v14 / 2 + v10 + v22.top;
  v22.top += v14 / 2;
  if ( v13 != v16 )
  {
    v18 = (RECT *)((char *)v13 + 8);
    do
    {
      GridRow::LayoutRow(v13, (const struct Geometry::CRect *)&v22);
      v19 = *((_DWORD *)this + 1) + *((_DWORD *)this + 2);
      v20 = *v18;
      v22.bottom += v19;
      v22.top += v19;
      rcSrc2 = v20;
      UnionRect(&rcDst, &rcDst, &rcSrc2);
      v13 = (GridRow *)((char *)v13 + 56);
      v18 = (RECT *)((char *)v18 + 56);
    }
    while ( v13 != v16 );
    si128 = (tagRECT)_mm_load_si128((const __m128i *)&rcDst);
  }
  v24 = si128;
  v24.bottom = v12 + si128.top;
  IntersectRect(&v24, v3, &v24);
  v21 = v24;
  *((tagRECT *)this + 2) = rcDst;
  *((tagRECT *)this + 1) = v21;
  *((_BYTE *)this + 12) = *((_DWORD *)this + 11) - *((_DWORD *)this + 9) > *((_DWORD *)this + 7) - *((_DWORD *)this + 5);
}
