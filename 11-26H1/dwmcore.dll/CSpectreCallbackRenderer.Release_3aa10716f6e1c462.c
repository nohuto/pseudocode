/*
 * XREFs of ?Release@CSpectreCallbackRenderer@@UEAAKXZ
 * Callers:
 *     ?Release@CSpectreCallbackRenderer@@W7EAAKXZ
 * Callees:
 *     ?Release@?$CMILRefCountBaseT@UIMILRefCount@@VCMilObjectDeleter@@@@UEAAKXZ
 */

__int64 __fastcall CSpectreCallbackRenderer::Release(CSpectreCallbackRenderer *this)
{
  return CMILRefCountBaseT<IMILRefCount,CMilObjectDeleter>::Release((volatile signed __int32 *)this + 2);
}
