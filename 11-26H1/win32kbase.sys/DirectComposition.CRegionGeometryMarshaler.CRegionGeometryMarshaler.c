/*
 * XREFs of ??0CRegionGeometryMarshaler@DirectComposition@@QEAA@XZ
 * Callers:
 *     ?GeneratedCreatePrivateMarshaler@DirectComposition@@YAJIPEAPEAVCResourceMarshaler@1@@Z
 *     ?GeneratedCreateSharedWriteMarshaler@DirectComposition@@YAJIPEBVCSharedSystemResource@1@PEAPEAVCResourceMarshaler@1@@Z
 * Callees:
 *     ??0?$CResourceMarshalerArray@$0CCF@$0CCG@$0A@$0EA@@DirectComposition@@QEAA@XZ
 *     ??0CGeometryMarshaler@DirectComposition@@IEAA@W4MIL_RESOURCE_TYPE@@@Z
 */

__int64 __fastcall DirectComposition::CRegionGeometryMarshaler::CRegionGeometryMarshaler(
        DirectComposition::CRegionGeometryMarshaler *this)
{
  _QWORD *v1; // r10
  __int64 v2; // r10

  DirectComposition::CGeometryMarshaler::CGeometryMarshaler((__int64)this, 104);
  *v1 = &DirectComposition::CRegionGeometryMarshaler::`vftable';
  DirectComposition::CResourceMarshalerArray<549,550,0,64>::CResourceMarshalerArray<549,550,0,64>(v1 + 12);
  return v2;
}
