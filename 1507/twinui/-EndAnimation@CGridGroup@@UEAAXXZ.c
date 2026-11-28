/*
 * XREFs of ?EndAnimation@CGridGroup@@UEAAXXZ @ 0x1802E65D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CGridGroup::EndAnimation(CGridGroup *this)
{
  DirectUI::Element *v2; // rbx
  const struct DirectUI::PropertyInfo *v3; // rax

  if ( (*((_DWORD *)this + 18))-- == 1 )
  {
    v2 = (DirectUI::Element *)*((_QWORD *)this + 26);
    v3 = DirectUI::Element::WidthProp();
    DirectUI::Element::RemoveLocalValue(v2, v3);
  }
}
