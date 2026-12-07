/*
 * XREFs of ?SetColorTransform@CMagnifierRenderTargetProxy@@QEAAJAEBUMilColorTransform@@@Z
 * Callers:
 *     ?OnSetColorEffect@CMagnifier@@QEAAJAEBUMilColorTransform@@@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CMagnifierRenderTargetProxy::SetColorTransform(
        CMagnifierRenderTargetProxy *this,
        const struct MilColorTransform *a2)
{
  return (*(__int64 (__fastcall **)(_QWORD, _QWORD, const struct MilColorTransform *))(**((_QWORD **)this + 2) + 320LL))(
           *((_QWORD *)this + 2),
           *((unsigned int *)this + 6),
           a2);
}
