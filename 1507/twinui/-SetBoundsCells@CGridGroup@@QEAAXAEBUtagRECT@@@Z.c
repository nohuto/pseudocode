/*
 * XREFs of ?SetBoundsCells@CGridGroup@@QEAAXAEBUtagRECT@@@Z @ 0x1802E7C88
 * Callers:
 *     ?_EnsureGroup@CTileView@@AEAAJ_KPEAPEAVCGridGroup@@@Z @ 0x1802D44F8 (-_EnsureGroup@CTileView@@AEAAJ_KPEAPEAVCGridGroup@@@Z.c)
 *     ?SetElementBoundsCells@DuiExtensions@@YAXPEAVElement@DirectUI@@AEBUCRect@Geometry@@PEAVCGridGroup@@@Z @ 0x1802F4018 (-SetElementBoundsCells@DuiExtensions@@YAXPEAVElement@DirectUI@@AEBUCRect@Geometry@@PEAVCGridGrou.c)
 * Callees:
 *     ??8Geometry@@YA_NAEBUCRect@0@0@Z @ 0x1800F22AC (--8Geometry@@YA_NAEBUCRect@0@0@Z.c)
 *     ?_RaiseGridPropertyChangedEvent@CGridGroup@@AEAAXAEBUCRect@Geometry@@0@Z @ 0x1802E9508 (-_RaiseGridPropertyChangedEvent@CGridGroup@@AEAAXAEBUCRect@Geometry@@0@Z.c)
 */

void __fastcall CGridGroup::SetBoundsCells(CGridGroup *this, const struct tagRECT *a2)
{
  LONG top; // r10d
  LONG right; // r11d
  LONG bottom; // ebx
  const struct Geometry::CRect *v5; // rcx
  unsigned int v6; // r8d
  CGridGroup *v7; // r9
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
  if ( !Geometry::operator==((_DWORD *)this + 62, &v11) )
  {
    v10 = *(_OWORD *)v5;
    *(_QWORD *)&v11 = __PAIR64__(v8, v6);
    v12 = v10;
    *((_QWORD *)&v11 + 1) = __PAIR64__(bottom, v9);
    *(_OWORD *)v5 = v11;
    CGridGroup::_RaiseGridPropertyChangedEvent(v7, (const struct Geometry::CRect *)&v12, v5);
  }
}
