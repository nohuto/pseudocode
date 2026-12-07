/*
 * XREFs of ?AddRef@CCompositor@@UEAAKXZ
 * Callers:
 *     ?SetTransitionVisual@CAnimationComponent@@QEAAXPEAVCAnimatedTransitionVisual@@@Z
 * Callees:
 *     ?AddRef@CBaseObject@@QEAAKXZ
 */

__int64 __fastcall CCompositor::AddRef(CCompositor *this)
{
  return CBaseObject::AddRef((CCompositor *)((char *)this + 8));
}
