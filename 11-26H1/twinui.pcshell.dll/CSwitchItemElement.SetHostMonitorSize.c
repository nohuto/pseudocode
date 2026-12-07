/*
 * XREFs of ?SetHostMonitorSize@CSwitchItemElement@@UEAAXAEBUCSize@Geometry@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CSwitchItemElement::SetHostMonitorSize(CSwitchItemElement *this, const struct Geometry::CSize *a2)
{
  *((_QWORD *)this + 8) = *(_QWORD *)a2;
}
