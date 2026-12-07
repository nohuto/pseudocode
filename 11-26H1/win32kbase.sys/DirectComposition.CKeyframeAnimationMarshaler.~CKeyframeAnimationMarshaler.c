/*
 * XREFs of ??1CKeyframeAnimationMarshaler@DirectComposition@@UEAA@XZ
 * Callers:
 *     ??_GCKeyframeAnimationMarshaler@DirectComposition@@UEAAPEAXI@Z
 * Callees:
 *     ??1?$CResourceMarshalerArray@$0CCF@$0CCG@$0A@$0EA@@DirectComposition@@QEAA@XZ
 *     ??1CBaseExpressionMarshaler@DirectComposition@@UEAA@XZ
 */

void __fastcall DirectComposition::CKeyframeAnimationMarshaler::~CKeyframeAnimationMarshaler(char **this)
{
  *this = (char *)&DirectComposition::CKeyframeAnimationMarshaler::`vftable';
  DirectComposition::CResourceMarshalerArray<549,550,0,64>::~CResourceMarshalerArray<549,550,0,64>(this + 19);
  DirectComposition::CBaseExpressionMarshaler::~CBaseExpressionMarshaler((DirectComposition::CBaseExpressionMarshaler *)this);
}
