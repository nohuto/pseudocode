/*
 * XREFs of ??0CRotateTransformProxy@@QEAA@PEAUIDwmChannel@@I@Z
 * Callers:
 *     ??$Create@VCRotateTransformProxy@@@CResourceProxy@@SAJPEAUIDwmChannel@@PEAPEAVCRotateTransformProxy@@@Z
 * Callees:
 *     ??0CResourceProxy@@IEAA@PEAUIDwmChannel@@IW4Enum@DwmResourceType@@@Z
 */

CRotateTransformProxy *__fastcall CRotateTransformProxy::CRotateTransformProxy(
        CRotateTransformProxy *this,
        struct IDwmChannel *a2,
        __int64 a3)
{
  CRotateTransformProxy *v3; // rcx
  CRotateTransformProxy *result; // rax

  CResourceProxy::CResourceProxy(this, (__int64)a2, a3, 17LL);
  result = v3;
  *(_QWORD *)v3 = &CTransform3dGroupProxy::`vftable';
  return result;
}
