/*
 * XREFs of ??0CMatrixTransform3DMarshaler@DirectComposition@@QEAA@XZ
 * Callers:
 *     ?CreatePrivateMarshaler@CApplicationChannel@DirectComposition@@IEAAJIPEAPEAVCResourceMarshaler@2@@Z
 *     ?GeneratedCreateSharedWriteMarshaler@DirectComposition@@YAJIPEBVCSharedSystemResource@1@PEAPEAVCResourceMarshaler@1@@Z
 * Callees:
 *     ??0CTransform3DMarshaler@DirectComposition@@IEAA@W4MIL_RESOURCE_TYPE@@@Z
 */

_QWORD *__fastcall DirectComposition::CMatrixTransform3DMarshaler::CMatrixTransform3DMarshaler(
        DirectComposition::CMatrixTransform3DMarshaler *this)
{
  _QWORD *v1; // rcx
  _QWORD *result; // rax

  DirectComposition::CTransform3DMarshaler::CTransform3DMarshaler((__int64)this, 85);
  result = v1;
  *v1 = &DirectComposition::CMatrixTransform3DMarshaler::`vftable';
  return result;
}
