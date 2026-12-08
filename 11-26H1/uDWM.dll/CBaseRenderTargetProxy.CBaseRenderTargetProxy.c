/*
 * XREFs of ??0CBaseRenderTargetProxy@@IEAA@PEAUIDwmChannel@@IW4Enum@DwmResourceType@@@Z
 * Callers:
 *     ??0CIndirectSwapchainRenderTargetProxy@@QEAA@PEAUIDwmChannel@@I@Z
 *     ??0CLegacyVisualCaptureRenderTargetProxy@@QEAA@PEAUIDwmChannel@@I@Z
 *     ??0CMagnifierRenderTargetProxy@@QEAA@PEAUIDwmChannel@@I@Z
 * Callees:
 *     ??0CResourceProxy@@IEAA@PEAUIDwmChannel@@IW4Enum@DwmResourceType@@@Z
 */

_QWORD *__fastcall CBaseRenderTargetProxy::CBaseRenderTargetProxy(CBaseObject *a1)
{
  _QWORD *v1; // rcx
  _QWORD *result; // rax

  CResourceProxy::CResourceProxy(a1);
  result = v1;
  *v1 = &CBaseRenderTargetProxy::`vftable';
  return result;
}
