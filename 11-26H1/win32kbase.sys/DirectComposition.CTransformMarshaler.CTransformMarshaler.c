/*
 * XREFs of ??0CTransformMarshaler@DirectComposition@@IEAA@W4MIL_RESOURCE_TYPE@@@Z
 * Callers:
 *     ??0CManipulationTransformMarshaler@DirectComposition@@QEAA@XZ
 *     ??0CMatrixTransformMarshaler@DirectComposition@@QEAA@XZ
 * Callees:
 *     ??0CTransform3DMarshaler@DirectComposition@@IEAA@W4MIL_RESOURCE_TYPE@@@Z
 */

_QWORD *__fastcall DirectComposition::CTransformMarshaler::CTransformMarshaler(__int64 a1, int a2)
{
  _QWORD *v2; // rcx
  _QWORD *result; // rax

  DirectComposition::CTransform3DMarshaler::CTransform3DMarshaler(a1, a2);
  result = v2;
  *v2 = &DirectComposition::CTransformMarshaler::`vftable';
  return result;
}
