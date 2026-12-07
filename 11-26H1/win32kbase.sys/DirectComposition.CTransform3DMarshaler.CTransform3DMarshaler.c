/*
 * XREFs of ??0CTransform3DMarshaler@DirectComposition@@IEAA@W4MIL_RESOURCE_TYPE@@@Z
 * Callers:
 *     ??0CMatrixTransform3DMarshaler@DirectComposition@@QEAA@XZ
 *     ??0CTransformMarshaler@DirectComposition@@IEAA@W4MIL_RESOURCE_TYPE@@@Z
 * Callees:
 *     ??0CEffectMarshaler@DirectComposition@@IEAA@W4MIL_RESOURCE_TYPE@@@Z
 */

_QWORD *__fastcall DirectComposition::CTransform3DMarshaler::CTransform3DMarshaler(__int64 a1, int a2)
{
  _QWORD *v2; // rcx
  _QWORD *result; // rax

  DirectComposition::CEffectMarshaler::CEffectMarshaler(a1, a2);
  result = v2;
  *v2 = &DirectComposition::CTransformMarshaler::`vftable';
  return result;
}
