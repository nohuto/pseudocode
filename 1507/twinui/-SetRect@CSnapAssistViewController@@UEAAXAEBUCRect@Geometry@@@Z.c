/*
 * XREFs of ?SetRect@CSnapAssistViewController@@UEAAXAEBUCRect@Geometry@@@Z @ 0x180156C50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CSnapAssistViewController::SetRect(CSnapAssistViewController *this, const struct Geometry::CRect *a2)
{
  *((_OWORD *)this + 2) = *(_OWORD *)a2;
}
