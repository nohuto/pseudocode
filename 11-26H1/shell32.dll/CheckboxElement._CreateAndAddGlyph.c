/*
 * XREFs of ?_CreateAndAddGlyph@CheckboxElement@@AEAAJXZ
 * Callers:
 *     ?Initialize@CheckboxElement@@QEAAJPEAVElement@DirectUI@@PEAK@Z
 * Callees:
 *     ??$CreateAndInit@VCheckboxButtonElement@@H@DirectUI@@YAJHPEAVElement@0@PEAKPEAPEAV10@@Z
 */

__int64 __fastcall CheckboxElement::_CreateAndAddGlyph(CheckboxElement *this)
{
  int v2; // ebx
  __int64 v3; // rsi
  __int64 Value; // rdi
  unsigned int Int; // ebx
  __int64 v7; // [rsp+58h] [rbp+10h] BYREF

  v7 = 0LL;
  v2 = DirectUI::CreateAndInit<CheckboxButtonElement,int>((__int64)this, (__int64)this, 0LL, &v7);
  if ( v2 >= 0 )
  {
    v3 = v7;
    v2 = DirectUI::Element::SetID(v7, (__int64)L"CBE_Glyph");
    if ( v2 < 0
      || (v2 = DirectUI::Element::Add((__int64)this, v3), v2 < 0)
      || (v2 = DirectUI::Element::SetActive(v3, 0LL), v2 < 0)
      || (v2 = DirectUI::Element::SetLayoutPos(v3, 0LL), v2 < 0)
      || (Value = DirectUI::Element::GetValue((__int64)this, (__int64)CheckboxElement::CheckboxInnerAlignProp, 2LL, 0LL),
          Int = DirectUI::Value::GetInt(Value),
          DirectUI::Value::Release(Value),
          v2 = DirectUI::Element::SetContentAlign(v3, Int),
          v2 < 0) )
    {
      DirectUI::Element::Destroy(v3, 0LL);
    }
    else
    {
      *((_QWORD *)this + 29) = v3;
    }
  }
  return (unsigned int)v2;
}
