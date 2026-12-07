/*
 * XREFs of ??1CRegionGeometryMarshaler@DirectComposition@@UEAA@XZ
 * Callers:
 *     ??_G?$CSharedResourceMarshaler@VCRegionGeometryMarshaler@DirectComposition@@$01@DirectComposition@@UEAAPEAXI@Z
 *     ??_GCRegionGeometryMarshaler@DirectComposition@@UEAAPEAXI@Z
 * Callees:
 *     ??1?$CResourceMarshalerArray@$0CCF@$0CCG@$0A@$0EA@@DirectComposition@@QEAA@XZ
 *     ??1CGeometryMarshaler@DirectComposition@@UEAA@XZ
 */

void __fastcall DirectComposition::CRegionGeometryMarshaler::~CRegionGeometryMarshaler(char **this)
{
  DirectComposition::CResourceMarshalerArray<549,550,0,64>::~CResourceMarshalerArray<549,550,0,64>(this + 12);
  DirectComposition::CGeometryMarshaler::~CGeometryMarshaler((DirectComposition::CGeometryMarshaler *)this);
}
