/*
 * XREFs of ??0CButtonGlyph@@IEAA@XZ
 * Callers:
 *     ?Create@CButtonGlyph@@SAJPEAPEAV1@@Z
 * Callees:
 *     ??0CGraphicsResourceOwner@@IEAA@XZ
 *     ??0CRectangleVisual@@IEAA@XZ
 */

CButtonGlyph *__fastcall CButtonGlyph::CButtonGlyph(CButtonGlyph *this)
{
  __int64 v2; // rdx
  __int64 v3; // r8
  const char *v4; // r9

  CRectangleVisual::CRectangleVisual(this);
  CGraphicsResourceOwner::CGraphicsResourceOwner((CButtonGlyph *)((char *)this + 208), v2, v3, v4);
  *(_QWORD *)this = &CButtonGlyph::`vftable'{for `CRectangleVisual'};
  *((_QWORD *)this + 26) = &CButtonVisual::`vftable'{for `CGraphicsResourceOwner'};
  *((_QWORD *)this + 29) = 0LL;
  *((_QWORD *)this + 30) = 0LL;
  return this;
}
