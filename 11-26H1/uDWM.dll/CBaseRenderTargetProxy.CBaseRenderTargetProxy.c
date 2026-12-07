/*
 * XREFs of ??0CBaseRenderTargetProxy@@IEAA@PEAUIDwmChannel@@IW4Enum@DwmResourceType@@@Z
 * Callers:
 *     ??0CIndirectSwapchainRenderTargetProxy@@QEAA@PEAUIDwmChannel@@I@Z
 *     ??0CLegacyVisualCaptureRenderTargetProxy@@QEAA@PEAUIDwmChannel@@I@Z
 *     ??0CMagnifierRenderTargetProxy@@QEAA@PEAUIDwmChannel@@I@Z
 * Callees:
 *     ??0CResourceProxy@@IEAA@PEAUIDwmChannel@@IW4Enum@DwmResourceType@@@Z
 */

_QWORD *__fastcall CBaseRenderTargetProxy::CBaseRenderTargetProxy(CBaseObject *a1, __int64 a2, __int64 a3, __int64 a4)
{
  _QWORD *v4; // rcx
  _QWORD *result; // rax

  CResourceProxy::CResourceProxy(a1, a2, a3, a4);
  result = v4;
  *v4 = &CBaseRenderTargetProxy::`vftable';
  return result;
}
