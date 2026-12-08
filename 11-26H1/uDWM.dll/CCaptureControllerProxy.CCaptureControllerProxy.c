/*
 * XREFs of ??0CCaptureControllerProxy@@QEAA@PEAUIDwmChannel@@I@Z
 * Callers:
 *     ??$CreateFromSharedHandle@VCCaptureControllerProxy@@@CResourceProxy@@SAJPEAUIDwmChannel@@PEAXPEAPEAVCCaptureControllerProxy@@@Z
 * Callees:
 *     ??0CResourceProxy@@IEAA@PEAUIDwmChannel@@IW4Enum@DwmResourceType@@@Z
 */

CCaptureControllerProxy *__fastcall CCaptureControllerProxy::CCaptureControllerProxy(
        CCaptureControllerProxy *this,
        struct IDwmChannel *a2)
{
  CCaptureControllerProxy *v2; // rcx
  CCaptureControllerProxy *result; // rax

  CResourceProxy::CResourceProxy(this);
  result = v2;
  *(_QWORD *)v2 = &CTransform3dGroupProxy::`vftable';
  return result;
}
