/*
 * XREFs of ??1CShapeVisualMarshaler@DirectComposition@@UEAA@XZ
 * Callers:
 *     ??_GCShapeVisualMarshaler@DirectComposition@@UEAAPEAXI@Z
 * Callees:
 *     ??1?$CResourceMarshalerArray@$0CCF@$0CCG@$0A@$0EA@@DirectComposition@@QEAA@XZ
 *     ??1CVisualMarshaler@DirectComposition@@UEAA@XZ
 */

void __fastcall DirectComposition::CShapeVisualMarshaler::~CShapeVisualMarshaler(char **this)
{
  *this = (char *)&DirectComposition::CShapeVisualMarshaler::`vftable';
  DirectComposition::CResourceMarshalerArray<549,550,0,64>::~CResourceMarshalerArray<549,550,0,64>(this + 43);
  DirectComposition::CVisualMarshaler::~CVisualMarshaler((DirectComposition::CVisualMarshaler *)this);
}
