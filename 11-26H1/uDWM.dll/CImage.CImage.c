/*
 * XREFs of ??0CImage@@IEAA@XZ
 * Callers:
 *     ?Create@CButtonVisual@@SAJPEAPEAV1@@Z
 *     ?Create@CImage@@SAJPEAPEAV1@@Z
 * Callees:
 *     ??0CGraphicsResourceOwner@@IEAA@XZ
 *     ??0CNineGridVisual@@QEAA@XZ
 */

CImage *__fastcall CImage::CImage(CImage *this)
{
  __int64 v2; // rdx
  __int64 v3; // r8
  const char *v4; // r9
  CImage *result; // rax

  CNineGridVisual::CNineGridVisual(this);
  CGraphicsResourceOwner::CGraphicsResourceOwner((CImage *)((char *)this + 208), v2, v3, v4);
  *(_QWORD *)this = &CImage::`vftable'{for `CNineGridVisual'};
  *((_QWORD *)this + 26) = &CButtonVisual::`vftable'{for `CGraphicsResourceOwner'};
  result = this;
  *((_QWORD *)this + 29) = 0LL;
  return result;
}
