/*
 * XREFs of ??1CBaseExpressionMarshaler@DirectComposition@@UEAA@XZ
 * Callers:
 *     ??1CConditionalExpressionMarshaler@DirectComposition@@UEAA@XZ
 *     ??1CKeyframeAnimationMarshaler@DirectComposition@@UEAA@XZ
 *     ??_ECBaseExpressionMarshaler@DirectComposition@@UEAAPEAXI@Z
 *     ??_ECInjectionAnimationMarshaler@DirectComposition@@UEAAPEAXI@Z
 * Callees:
 *     ??1?$CResourceMarshalerArray@$0CCF@$0CCG@$0A@$0EA@@DirectComposition@@QEAA@XZ
 *     GreDeleteFastMutex
 */

void __fastcall DirectComposition::CBaseExpressionMarshaler::~CBaseExpressionMarshaler(
        DirectComposition::CBaseExpressionMarshaler *this)
{
  char *v2; // rcx

  *(_QWORD *)this = &DirectComposition::CBaseExpressionMarshaler::`vftable';
  v2 = (char *)*((_QWORD *)this + 11);
  if ( v2 )
  {
    GreDeleteFastMutex(v2);
  }
  DirectComposition::CResourceMarshalerArray<549,550,0,64>::~CResourceMarshalerArray<549,550,0,64>((char **)this + 13);
}
