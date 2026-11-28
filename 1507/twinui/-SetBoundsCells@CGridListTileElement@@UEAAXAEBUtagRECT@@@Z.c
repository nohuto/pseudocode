/*
 * XREFs of ?SetBoundsCells@CGridListTileElement@@UEAAXAEBUtagRECT@@@Z @ 0x180359B50
 * Callers:
 *     <none>
 * Callees:
 *     ??8Geometry@@YA_NAEBUCRect@0@0@Z @ 0x1800F22AC (--8Geometry@@YA_NAEBUCRect@0@0@Z.c)
 *     ?_RaiseGridItemPropertyChangedEvent@CSummaryGridTileElement@@AEAAXAEBUCRect@Geometry@@0@Z @ 0x1802DDD34 (-_RaiseGridItemPropertyChangedEvent@CSummaryGridTileElement@@AEAAXAEBUCRect@Geometry@@0@Z.c)
 */

void __fastcall CGridListTileElement::SetBoundsCells(CGridListTileElement *this, const struct tagRECT *a2)
{
  LONG top; // r11d
  LONG right; // ebx
  LONG bottom; // edi
  const struct Geometry::CRect *v5; // r8
  __int64 v6; // r9
  unsigned int v7; // r10d
  unsigned int v8; // r11d
  __int128 v9; // xmm0
  __int128 v10; // [rsp+20h] [rbp-20h] BYREF
  __int128 v11; // [rsp+30h] [rbp-10h] BYREF

  top = a2->top;
  right = a2->right;
  bottom = a2->bottom;
  LODWORD(v10) = a2->left;
  *(_QWORD *)((char *)&v10 + 4) = __PAIR64__(right, top);
  HIDWORD(v10) = bottom;
  if ( !Geometry::operator==((_DWORD *)this + 14, &v10) )
  {
    v9 = *(_OWORD *)v5;
    *(_QWORD *)&v10 = __PAIR64__(v8, v7);
    v11 = v9;
    *((_QWORD *)&v10 + 1) = __PAIR64__(bottom, right);
    *(_OWORD *)v5 = v10;
    CSummaryGridTileElement::_RaiseGridItemPropertyChangedEvent(
      (CSummaryGridTileElement *)(v6 - 368),
      (const struct Geometry::CRect *)&v11,
      v5);
  }
}
