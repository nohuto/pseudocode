/*
 * XREFs of ?OnNavigateAway@CProperTreeModuleInner@@UEAAJXZ @ 0x1801DA7A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CProperTreeModuleInner::OnNavigateAway(IPropertyBag **this)
{
  return CProperTreeModuleInner::_SaveSettings(this - 28);
}
