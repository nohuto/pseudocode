/*
 * XREFs of ?SetBoundsCells@CSummaryGridTileElement@@QEAAXAEBUtagRECT@@@Z @ 0x1802DDA84
 * Callers:
 *     ?_UpdateTilePosition@CSummaryGridRoot@@AEAAJIPEAVElement@DirectUI@@@Z @ 0x1802EF0B8 (-_UpdateTilePosition@CSummaryGridRoot@@AEAAJIPEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     ??8Geometry@@YA_NAEBUCRect@0@0@Z @ 0x1800F22AC (--8Geometry@@YA_NAEBUCRect@0@0@Z.c)
 *     ?_RaiseGridItemPropertyChangedEvent@CSummaryGridTileElement@@AEAAXAEBUCRect@Geometry@@0@Z @ 0x1802DDD34 (-_RaiseGridItemPropertyChangedEvent@CSummaryGridTileElement@@AEAAXAEBUCRect@Geometry@@0@Z.c)
 */

void __fastcall CSummaryGridTileElement::SetBoundsCells(CSummaryGridTileElement *this, const struct tagRECT *a2)
{
  LONG top; // r10d
  LONG right; // r11d
  LONG bottom; // ebx
  const struct Geometry::CRect *v5; // rcx
  unsigned int v6; // r8d
  CSummaryGridTileElement *v7; // r9
  unsigned int v8; // r10d
  unsigned int v9; // r11d
  __int128 v10; // xmm0
  __int128 v11; // [rsp+20h] [rbp-20h] BYREF
  __int128 v12; // [rsp+30h] [rbp-10h] BYREF

  top = a2->top;
  right = a2->right;
  bottom = a2->bottom;
  LODWORD(v11) = a2->left;
  *(_QWORD *)((char *)&v11 + 4) = __PAIR64__(right, top);
  HIDWORD(v11) = bottom;
  if ( !Geometry::operator==((_DWORD *)this + 102, &v11) )
  {
    v10 = *(_OWORD *)v5;
    *(_QWORD *)&v11 = __PAIR64__(v8, v6);
    v12 = v10;
    *((_QWORD *)&v11 + 1) = __PAIR64__(bottom, v9);
    *(_OWORD *)v5 = v11;
    CSummaryGridTileElement::_RaiseGridItemPropertyChangedEvent(v7, (const struct Geometry::CRect *)&v12, v5);
  }
}
