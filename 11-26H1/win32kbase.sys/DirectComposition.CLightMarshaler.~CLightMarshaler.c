/*
 * XREFs of ??1CLightMarshaler@DirectComposition@@UEAA@XZ
 * Callers:
 *     ??_E?$CSharedResourceMarshaler@VCSpotLightMarshaler@DirectComposition@@$01@DirectComposition@@UEAAPEAXI@Z
 *     ??_ECLightMarshaler@DirectComposition@@UEAAPEAXI@Z
 *     ??_G?$CSharedResourceMarshaler@VCAmbientLightMarshaler@DirectComposition@@$01@DirectComposition@@UEAAPEAXI@Z
 *     ??_G?$CSharedResourceMarshaler@VCDistantLightMarshaler@DirectComposition@@$01@DirectComposition@@UEAAPEAXI@Z
 *     ??_G?$CSharedResourceMarshaler@VCPointLightMarshaler@DirectComposition@@$01@DirectComposition@@UEAAPEAXI@Z
 * Callees:
 *     ??1?$CResourceMarshalerArray@$0CCF@$0CCG@$0A@$0EA@@DirectComposition@@QEAA@XZ
 */

void __fastcall DirectComposition::CLightMarshaler::~CLightMarshaler(char **this)
{
  DirectComposition::CResourceMarshalerArray<549,550,0,64>::~CResourceMarshalerArray<549,550,0,64>(this + 11);
  DirectComposition::CResourceMarshalerArray<549,550,0,64>::~CResourceMarshalerArray<549,550,0,64>(this + 8);
}
