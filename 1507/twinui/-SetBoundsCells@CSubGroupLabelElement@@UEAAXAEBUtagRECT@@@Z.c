/*
 * XREFs of ?SetBoundsCells@CSubGroupLabelElement@@UEAAXAEBUtagRECT@@@Z @ 0x1802ECC00
 * Callers:
 *     <none>
 * Callees:
 *     ??8Geometry@@YA_NAEBUCRect@0@0@Z @ 0x1800F22AC (--8Geometry@@YA_NAEBUCRect@0@0@Z.c)
 */

void __fastcall CSubGroupLabelElement::SetBoundsCells(CSubGroupLabelElement *this, const struct tagRECT *a2)
{
  LONG top; // r9d
  LONG right; // r10d
  LONG bottom; // r11d
  _OWORD *v5; // rcx
  unsigned int v6; // r8d
  unsigned int v7; // r9d
  unsigned int v8; // r10d
  unsigned int v9; // r11d
  __int128 v10; // [rsp+20h] [rbp-18h] BYREF

  top = a2->top;
  right = a2->right;
  bottom = a2->bottom;
  LODWORD(v10) = a2->left;
  *(_QWORD *)((char *)&v10 + 4) = __PAIR64__(right, top);
  HIDWORD(v10) = bottom;
  if ( !Geometry::operator==((_DWORD *)this + 4, &v10) )
  {
    *(_QWORD *)&v10 = __PAIR64__(v7, v6);
    *((_QWORD *)&v10 + 1) = __PAIR64__(v9, v8);
    *v5 = v10;
  }
}
