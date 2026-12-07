/*
 * XREFs of ??0CWindowBorder@@IEAA@XZ
 * Callers:
 *     ?Create@CWindowBorder@@SAJPEAPEAV1@@Z
 * Callees:
 *     ??0CContainerVisual@@IEAA@XZ
 *     ??0CGraphicsResourceOwner@@IEAA@XZ
 */

CWindowBorder *__fastcall CWindowBorder::CWindowBorder(CWindowBorder *this)
{
  __int64 v2; // rdx
  __int64 v3; // r8
  const char *v4; // r9

  CContainerVisual::CContainerVisual(this);
  CGraphicsResourceOwner::CGraphicsResourceOwner((CWindowBorder *)((char *)this + 184), v2, v3, v4);
  *(_QWORD *)this = &CWindowBorder::`vftable'{for `CContainerVisual'};
  *((_QWORD *)this + 23) = &CWindowBorder::`vftable'{for `CGraphicsResourceOwner'};
  *((_QWORD *)this + 26) = 0LL;
  *((_QWORD *)this + 27) = 0LL;
  *((_QWORD *)this + 28) = 0LL;
  return this;
}
