/*
 * XREFs of ??0CGeometryMarshaler@DirectComposition@@IEAA@W4MIL_RESOURCE_TYPE@@@Z
 * Callers:
 *     ??0CRegionGeometryMarshaler@DirectComposition@@QEAA@XZ
 * Callees:
 *     ??0CPropertyChangeResourceMarshaler@DirectComposition@@IEAA@W4MIL_RESOURCE_TYPE@@@Z
 */

_QWORD *__fastcall DirectComposition::CGeometryMarshaler::CGeometryMarshaler(__int64 a1, int a2)
{
  _QWORD *v2; // rcx
  _QWORD *result; // rax

  DirectComposition::CPropertyChangeResourceMarshaler::CPropertyChangeResourceMarshaler(a1, a2);
  result = v2;
  *v2 = &DirectComposition::CGeometryMarshaler::`vftable';
  return result;
}
