/*
 * XREFs of ?Create@CMagnifierRenderTargetProxy@@QEAAJ_KAEBUMAGN_ADAPTERTEXTURES@@@Z
 * Callers:
 *     ?OnSetRenderTargetTextures@CMagnifier@@QEAAJPEBUMAGN_ADAPTERTEXTURES@@@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CMagnifierRenderTargetProxy::Create(
        CMagnifierRenderTargetProxy *this,
        __int64 a2,
        const struct MAGN_ADAPTERTEXTURES *a3)
{
  return (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64, const struct MAGN_ADAPTERTEXTURES *))(**((_QWORD **)this + 2)
                                                                                                 + 304LL))(
           *((_QWORD *)this + 2),
           *((unsigned int *)this + 6),
           a2,
           a3);
}
