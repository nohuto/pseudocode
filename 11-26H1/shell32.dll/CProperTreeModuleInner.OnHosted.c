/*
 * XREFs of ?OnHosted@CProperTreeModuleInner@@UEAAXPEAVElement@DirectUI@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_SyncExtent@CProperTreeModuleInner@@AEAAXXZ
 */

void __fastcall CProperTreeModuleInner::OnHosted(CProperTreeModuleInner *this, struct DirectUI::Element *a2)
{
  DirectUI::Element::OnHosted(this, a2);
  CProperTreeModuleInner::_SyncExtent(this);
}
