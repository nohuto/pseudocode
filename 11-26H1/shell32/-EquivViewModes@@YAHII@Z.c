/*
 * XREFs of ?EquivViewModes@@YAHII@Z @ 0x1803A947C
 * Callers:
 *     ?_MouseWheel@@YAJPEAUIUnknown@@H@Z @ 0x1803AA90C (-_MouseWheel@@YAJPEAUIUnknown@@H@Z.c)
 *     ?_UpdatePosition@CViewSlider@@AEAA_JHHPEAH@Z @ 0x1803AB064 (-_UpdatePosition@CViewSlider@@AEAA_JHHPEAH@Z.c)
 * Callees:
 *     ?_IsIconViewMode@@YAHI@Z @ 0x1803AA85C (-_IsIconViewMode@@YAHI@Z.c)
 */

_BOOL8 __fastcall EquivViewModes(unsigned int a1, int a2)
{
  unsigned int v2; // edx

  return a1 == a2 || (unsigned int)_IsIconViewMode(a1) && (unsigned int)_IsIconViewMode(v2);
}
