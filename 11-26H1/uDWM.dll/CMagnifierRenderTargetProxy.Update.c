/*
 * XREFs of ?Update@CMagnifierRenderTargetProxy@@QEAAJAEBUMAGN_ADAPTERTEXTURES@@@Z
 * Callers:
 *     ?OnSetRenderTargetTextures@CMagnifier@@QEAAJPEBUMAGN_ADAPTERTEXTURES@@@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CMagnifierRenderTargetProxy::Update(
        CMagnifierRenderTargetProxy *this,
        const struct MAGN_ADAPTERTEXTURES *a2)
{
  return (*(__int64 (__fastcall **)(_QWORD, _QWORD, const struct MAGN_ADAPTERTEXTURES *))(**((_QWORD **)this + 2) + 328LL))(
           *((_QWORD *)this + 2),
           *((unsigned int *)this + 6),
           a2);
}
