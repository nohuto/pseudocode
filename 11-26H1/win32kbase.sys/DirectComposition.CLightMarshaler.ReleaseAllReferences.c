/*
 * XREFs of ?ReleaseAllReferences@CLightMarshaler@DirectComposition@@UEAAXPEAVCApplicationChannel@2@@Z
 * Callers:
 *     ?ReleaseAllReferences@?$CSharedResourceMarshaler@VCAmbientLightMarshaler@DirectComposition@@$01@DirectComposition@@UEAAXPEAVCApplicationChannel@2@@Z
 *     ?ReleaseAllReferences@CPositionedLightMarshaler@DirectComposition@@UEAAXPEAVCApplicationChannel@2@@Z
 * Callees:
 *     ?Clear@CResourceMarshalerArrayBase@DirectComposition@@IEAAXPEAVCApplicationChannel@2@_N@Z
 */

void __fastcall DirectComposition::CLightMarshaler::ReleaseAllReferences(
        DirectComposition::CLightMarshaler *this,
        RTL_GENERIC_TABLE *a2)
{
  DirectComposition::CResourceMarshalerArrayBase::Clear(
    (DirectComposition::CLightMarshaler *)((char *)this + 64),
    a2,
    1);
  DirectComposition::CResourceMarshalerArrayBase::Clear(
    (DirectComposition::CLightMarshaler *)((char *)this + 88),
    a2,
    1);
}
