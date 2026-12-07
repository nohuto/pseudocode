/*
 * XREFs of ??0CResourceProxy@@IEAA@PEAUIDwmChannel@@IW4Enum@DwmResourceType@@@Z
 * Callers:
 *     ??0CAnimationProxy@@QEAA@PEAUIDwmChannel@@I@Z
 *     ??0CAnimationTriggerProxy@@QEAA@PEAUIDwmChannel@@I@Z
 *     ??0CBaseGeometryProxy@@QEAA@PEAUIDwmChannel@@IW4Enum@DwmResourceType@@@Z
 *     ??0CBaseRenderTargetProxy@@IEAA@PEAUIDwmChannel@@IW4Enum@DwmResourceType@@@Z
 *     ??0CCaptureControllerProxy@@QEAA@PEAUIDwmChannel@@I@Z
 *     ??0CEffectGroupProxy@@QEAA@PEAUIDwmChannel@@I@Z
 *     ??0CMatrixTransform3dProxy@@QEAA@PEAUIDwmChannel@@I@Z
 *     ??0CMatrixTransformProxy@@QEAA@PEAUIDwmChannel@@I@Z
 *     ??0CRotateTransformProxy@@QEAA@PEAUIDwmChannel@@I@Z
 *     ??0CScaleTransformProxy@@QEAA@PEAUIDwmChannel@@I@Z
 *     ??0CTransform3dGroupProxy@@QEAA@PEAUIDwmChannel@@I@Z
 *     ??0CTransformGroupProxy@@QEAA@PEAUIDwmChannel@@I@Z
 *     ??0CTranslateTransformProxy@@QEAA@PEAUIDwmChannel@@I@Z
 *     ??0CVisualGroupProxy@@QEAA@PEAUIDwmChannel@@I@Z
 *     ??0CVisualProxy@@QEAA@PEAUIDwmChannel@@IW4Enum@DwmResourceType@@@Z
 *     ??0CVisualSurfaceProxy@@QEAA@PEAUIDwmChannel@@I@Z
 *     ??0CVisualTargetProxy@@QEAA@PEAUIDwmChannel@@I@Z
 * Callees:
 *     ??0CBaseObject@@QEAA@XZ
 */

__int64 __fastcall CResourceProxy::CResourceProxy(CBaseObject *a1)
{
  __int64 v1; // rcx
  __int64 result; // rax
  __int64 v3; // rdx
  int v4; // r8d
  int v5; // r9d

  CBaseObject::CBaseObject(a1);
  result = v1;
  *(_QWORD *)(v1 + 16) = v3;
  *(_DWORD *)(v1 + 24) = v4;
  *(_DWORD *)(v1 + 28) = v5;
  return result;
}
