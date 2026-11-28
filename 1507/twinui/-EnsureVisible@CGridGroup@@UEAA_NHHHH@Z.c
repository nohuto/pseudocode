/*
 * XREFs of ?EnsureVisible@CGridGroup@@UEAA_NHHHH@Z @ 0x1802E66F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall CGridGroup::EnsureVisible(CGridGroup *this, int a2, int a3, int a4, int a5)
{
  return *((_BYTE *)this + 579) && DirectUI::Element::EnsureVisible(this, a2, a3, a4, a5);
}
