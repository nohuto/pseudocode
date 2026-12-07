/*
 * XREFs of ??0CEffectBrushMarshaler@DirectComposition@@QEAA@XZ
 * Callers:
 *     ?CreatePrivateMarshaler@CApplicationChannel@DirectComposition@@IEAAJIPEAPEAVCResourceMarshaler@2@@Z
 *     ?GeneratedCreatePrivateMarshaler@DirectComposition@@YAJIPEAPEAVCResourceMarshaler@1@@Z
 * Callees:
 *     ??0?$CResourceMarshalerArray@$0CCF@$0CCG@$0A@$0EA@@DirectComposition@@QEAA@XZ
 *     ??0CBrushMarshaler@DirectComposition@@IEAA@W4MIL_RESOURCE_TYPE@@@Z
 */

__int64 __fastcall DirectComposition::CEffectBrushMarshaler::CEffectBrushMarshaler(
        DirectComposition::CEffectBrushMarshaler *this)
{
  _QWORD *v1; // r8
  __int64 v2; // r8
  __int64 v3; // r8

  DirectComposition::CBrushMarshaler::CBrushMarshaler((__int64)this, 46);
  *v1 = &DirectComposition::CEffectBrushMarshaler::`vftable';
  DirectComposition::CResourceMarshalerArray<549,550,0,64>::CResourceMarshalerArray<549,550,0,64>(v1 + 10);
  DirectComposition::CResourceMarshalerArray<549,550,0,64>::CResourceMarshalerArray<549,550,0,64>((_QWORD *)(v2 + 104));
  return v3;
}
