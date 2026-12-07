/*
 * XREFs of ?OnNavigateAway@CProperTreeModuleInner@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_SaveSettings@CProperTreeModuleInner@@AEAAJXZ
 */

__int64 __fastcall CProperTreeModuleInner::OnNavigateAway(CProperTreeModuleInner *this)
{
  return CProperTreeModuleInner::_SaveSettings((CProperTreeModuleInner *)((char *)this - 224));
}
