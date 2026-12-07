/*
 * XREFs of ??0CVisual@@IEAA@XZ
 * Callers:
 *     ??0CClientArea@@IEAA@XZ
 *     ??0CContainerVisual@@IEAA@XZ
 *     ??0CWindowTarget@@IEAA@XZ
 *     ?Create@CCursorVisual@@SAJPEAVCCompositor@@_KPEAPEAV1@@Z
 *     ?Create@CVisual@@SAJPEAPEAV1@@Z
 *     ?CreateFromSharedHandle@CVisual@@SAJPEAXPEAPEAV1@@Z
 * Callees:
 *     ??0CBaseObject@@QEAA@XZ
 */

CVisual *__fastcall CVisual::CVisual(CVisual *this)
{
  __int64 v1; // rcx
  CVisual *result; // rax

  CBaseObject::CBaseObject(this);
  *(_DWORD *)(v1 + 120) = -2;
  *(_QWORD *)(v1 + 16) = 0LL;
  *(_QWORD *)(v1 + 24) = 0LL;
  *(_QWORD *)(v1 + 48) = 0LL;
  *(_DWORD *)(v1 + 108) = 1065353216;
  *(_DWORD *)(v1 + 104) = 1065353216;
  *(_QWORD *)(v1 + 112) = 0x3FF0000000000000LL;
  *(_DWORD *)(v1 + 72) = 0x7FFFFFFF;
  *(_DWORD *)(v1 + 80) = 0x7FFFFFFF;
  *(_DWORD *)(v1 + 76) = 0x7FFFFFFF;
  *(_DWORD *)(v1 + 84) = 0x7FFFFFFF;
  *(_DWORD *)(v1 + 124) = -1;
  *(_DWORD *)(v1 + 128) = -1;
  result = (CVisual *)v1;
  *(_QWORD *)v1 = &CVisual::`vftable';
  return result;
}
