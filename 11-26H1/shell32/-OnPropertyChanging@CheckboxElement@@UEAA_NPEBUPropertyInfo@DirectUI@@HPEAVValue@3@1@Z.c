/*
 * XREFs of ?OnPropertyChanging@CheckboxElement@@UEAA_NPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x1801E3D20
 * Callers:
 *     <none>
 * Callees:
 *     ElementSetValue @ 0x1804B3FF0 (ElementSetValue.c)
 */

bool __fastcall CheckboxElement::OnPropertyChanging(
        CheckboxElement *this,
        const struct DirectUI::PropertyInfo *a2,
        int a3,
        struct DirectUI::Value *a4,
        struct DirectUI::Value *a5)
{
  if ( (a2 != DirectUI::Element::ContentAlignProp() || (*((_DWORD *)a2 + 2) & 3) != a3)
    && (a2 != (const struct DirectUI::PropertyInfo *)DirectUI::Element::LayoutProp() || (*((_DWORD *)a2 + 2) & 3) != a3) )
  {
    return DirectUI::Element::OnPropertyChanging(this, a2, a3, a4, a5);
  }
  ElementSetValue(*((_QWORD *)this + 30), a2, a5, this);
  return 0;
}
