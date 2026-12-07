/*
 * XREFs of ??0CPropertyChangeResourceMarshaler@DirectComposition@@IEAA@W4MIL_RESOURCE_TYPE@@@Z
 * Callers:
 *     ??0CEffectMarshaler@DirectComposition@@IEAA@W4MIL_RESOURCE_TYPE@@@Z
 *     ??0CGeometryMarshaler@DirectComposition@@IEAA@W4MIL_RESOURCE_TYPE@@@Z
 *     ??0CVisualMarshaler@DirectComposition@@IEAA@W4MIL_RESOURCE_TYPE@@@Z
 *     ??0CVisualMarshaler@DirectComposition@@QEAA@XZ
 * Callees:
 *     ??0CNotificationResourceMarshaler@DirectComposition@@IEAA@W4MIL_RESOURCE_TYPE@@@Z
 */

_QWORD *__fastcall DirectComposition::CPropertyChangeResourceMarshaler::CPropertyChangeResourceMarshaler(
        __int64 a1,
        int a2)
{
  _QWORD *v2; // rcx
  _QWORD *result; // rax

  DirectComposition::CNotificationResourceMarshaler::CNotificationResourceMarshaler(a1, a2);
  result = v2;
  *v2 = &DirectComposition::CTransformMarshaler::`vftable';
  return result;
}
