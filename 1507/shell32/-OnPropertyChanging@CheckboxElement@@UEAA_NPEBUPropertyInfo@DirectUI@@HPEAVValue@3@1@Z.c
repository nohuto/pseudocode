/*
 * XREFs of ?OnPropertyChanging@CheckboxElement@@UEAA_NPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x18044BD50
 * Callers:
 *     <none>
 * Callees:
 *     sub_18044B22C @ 0x18044B22C (sub_18044B22C.c)
 */

bool __fastcall CheckboxElement::OnPropertyChanging(
        DirectUI::Element **this,
        const struct DirectUI::PropertyInfo *a2,
        int a3,
        struct DirectUI::Value *a4,
        struct DirectUI::Value *a5)
{
  if ( (a2 != DirectUI::Element::ContentAlignProp() || (*((_DWORD *)a2 + 2) & 3) != a3)
    && (a2 != (const struct DirectUI::PropertyInfo *)DirectUI::Element::LayoutProp() || (*((_DWORD *)a2 + 2) & 3) != a3) )
  {
    return DirectUI::Element::OnPropertyChanging((DirectUI::Element *)this, a2, a3, a4, a5);
  }
  sub_18044B22C(this[29], a2, a5, (DirectUI::Element *)this);
  return 0;
}
