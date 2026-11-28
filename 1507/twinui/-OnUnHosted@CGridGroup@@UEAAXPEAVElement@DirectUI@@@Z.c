/*
 * XREFs of ?OnUnHosted@CGridGroup@@UEAAXPEAVElement@DirectUI@@@Z @ 0x1802E79E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CGridGroup::OnUnHosted(CGridGroup *this, struct DirectUI::Element *a2)
{
  DirectUI::Element::OnUnHosted(this, a2);
  *((_BYTE *)this + 583) = 0;
}
