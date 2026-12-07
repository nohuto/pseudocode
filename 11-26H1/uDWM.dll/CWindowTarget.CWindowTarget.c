/*
 * XREFs of ??0CWindowTarget@@IEAA@XZ
 * Callers:
 *     ?Create@CWindowTarget@@KAJPEAVCVisualProxy@@PEAPEAV1@@Z
 *     ?CreateFromSharedHandle@CWindowTarget@@SAJPEAXPEAPEAV1@@Z
 * Callees:
 *     ??0CVisual@@IEAA@XZ
 */

CWindowTarget *__fastcall CWindowTarget::CWindowTarget(CWindowTarget *this)
{
  CWindowTarget *v1; // rcx
  CWindowTarget *result; // rax

  CVisual::CVisual(this);
  result = v1;
  *(_QWORD *)v1 = &CWindowTarget::`vftable';
  return result;
}
