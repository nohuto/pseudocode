/*
 * XREFs of ?TaskCondEval_IsMobilityCenterEnabled@@YAJPEAUINamedPropertyStore@@PEAH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?IsMobilityCenterEnabledWithOverride@@YAHH@Z
 */

__int64 __fastcall TaskCondEval_IsMobilityCenterEnabled(struct INamedPropertyStore *a1, int *a2)
{
  *a2 = IsMobilityCenterEnabledWithOverride();
  return 0LL;
}
