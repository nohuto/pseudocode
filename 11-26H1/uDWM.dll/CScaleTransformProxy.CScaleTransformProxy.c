/*
 * XREFs of ??0CScaleTransformProxy@@QEAA@PEAUIDwmChannel@@I@Z
 * Callers:
 *     ??$Create@VCScaleTransformProxy@@@CResourceProxy@@SAJPEAUIDwmChannel@@PEAPEAVCScaleTransformProxy@@@Z
 * Callees:
 *     ??0CResourceProxy@@IEAA@PEAUIDwmChannel@@IW4Enum@DwmResourceType@@@Z
 */

CScaleTransformProxy *__fastcall CScaleTransformProxy::CScaleTransformProxy(
        CScaleTransformProxy *this,
        struct IDwmChannel *a2,
        __int64 a3)
{
  CScaleTransformProxy *v3; // rcx
  CScaleTransformProxy *result; // rax

  CResourceProxy::CResourceProxy(this, (__int64)a2, a3, 18LL);
  result = v3;
  *(_QWORD *)v3 = &CTransform3dGroupProxy::`vftable';
  return result;
}
