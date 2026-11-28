/*
 * XREFs of ?OnHosted@CProperTreeHost@@UEAAXPEAVElement@DirectUI@@@Z @ 0x18011DF40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CProperTreeHost::OnHosted(CProperTreeHost *this, struct DirectUI::Element *a2)
{
  DirectUI::HWNDHost::OnHosted(this, a2);
  CProperTreeHost::_EnsureRootsInitialized(this);
}
