/*
 * XREFs of ??0CPrimitiveGroupVisual@@IEAA@XZ
 * Callers:
 *     ??0CThumbnailAnimatedVisual@@QEAA@XZ
 *     ?Create@CPrimitiveGroupVisual@@SAJPEAPEAV1@@Z
 * Callees:
 *     ??0CCanvasVisual@@IEAA@XZ
 *     ??0CGraphicsResourceOwner@@IEAA@XZ
 */

CPrimitiveGroupVisual *__fastcall CPrimitiveGroupVisual::CPrimitiveGroupVisual(CPrimitiveGroupVisual *this)
{
  __int64 v2; // rdx
  __int64 v3; // r8
  const char *v4; // r9

  CCanvasVisual::CCanvasVisual(this);
  CGraphicsResourceOwner::CGraphicsResourceOwner((CPrimitiveGroupVisual *)((char *)this + 184), v2, v3, v4);
  *(_QWORD *)this = &CPrimitiveGroupVisual::`vftable'{for `CCanvasVisual'};
  *((_QWORD *)this + 23) = &CPrimitiveGroupVisual::`vftable'{for `CGraphicsResourceOwner'};
  *((_QWORD *)this + 26) = 0LL;
  *((_QWORD *)this + 27) = 0LL;
  *((_QWORD *)this + 28) = 0LL;
  *((_QWORD *)this + 29) = 0LL;
  *((_BYTE *)this + 256) = 0;
  return this;
}
