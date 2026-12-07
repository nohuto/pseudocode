/*
 * XREFs of ??0CCaptureControllerMarshaler@DirectComposition@@QEAA@XZ
 * Callers:
 *     ?CreatePrivateMarshaler@CApplicationChannel@DirectComposition@@IEAAJIPEAPEAVCResourceMarshaler@2@@Z
 *     ?GeneratedCreatePrivateMarshaler@DirectComposition@@YAJIPEAPEAVCResourceMarshaler@1@@Z
 *     ?GeneratedCreateSharedWriteMarshaler@DirectComposition@@YAJIPEBVCSharedSystemResource@1@PEAPEAVCResourceMarshaler@1@@Z
 * Callees:
 *     ??0?$CResourceMarshalerArray@$0CCF@$0CCG@$0A@$0EA@@DirectComposition@@QEAA@XZ
 *     ??0CResourceMarshaler@DirectComposition@@IEAA@W4MIL_RESOURCE_TYPE@@@Z
 */

__int64 __fastcall DirectComposition::CCaptureControllerMarshaler::CCaptureControllerMarshaler(
        DirectComposition::CCaptureControllerMarshaler *this)
{
  _QWORD *v1; // r8
  __int64 v2; // r8

  DirectComposition::CResourceMarshaler::CResourceMarshaler((__int64)this, 17);
  *v1 = &DirectComposition::CCaptureControllerMarshaler::`vftable';
  DirectComposition::CResourceMarshalerArray<549,550,0,64>::CResourceMarshalerArray<549,550,0,64>(v1 + 13);
  return v2;
}
