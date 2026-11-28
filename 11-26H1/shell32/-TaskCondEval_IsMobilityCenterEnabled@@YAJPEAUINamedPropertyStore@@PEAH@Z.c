/*
 * XREFs of ?TaskCondEval_IsMobilityCenterEnabled@@YAJPEAUINamedPropertyStore@@PEAH@Z @ 0x180409C00
 * Callers:
 *     <none>
 * Callees:
 *     ?IsMobilityCenterEnabledWithOverride@@YAHH@Z @ 0x18022DB18 (-IsMobilityCenterEnabledWithOverride@@YAHH@Z.c)
 */

__int64 __fastcall TaskCondEval_IsMobilityCenterEnabled(struct INamedPropertyStore *a1, int *a2)
{
  *a2 = IsMobilityCenterEnabledWithOverride();
  return 0LL;
}
