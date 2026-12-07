/*
 * XREFs of ?EquivViewModes@@YAHII@Z
 * Callers:
 *     ?_MouseWheel@@YAJPEAUIUnknown@@H@Z
 *     ?_UpdatePosition@CViewSlider@@AEAA_JHHPEAH@Z
 * Callees:
 *     ?_IsIconViewMode@@YAHI@Z
 */

_BOOL8 __fastcall EquivViewModes(unsigned int a1, int a2)
{
  unsigned int v2; // edx

  return a1 == a2 || _IsIconViewMode(a1) && _IsIconViewMode(v2);
}
