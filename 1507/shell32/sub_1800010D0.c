/*
 * XREFs of sub_1800010D0 @ 0x1800010D0
 * Callers:
 *     <none>
 * Callees:
 *     memset_0 @ 0x180165936 (memset_0.c)
 */

int sub_1800010D0()
{
  memset_0(&g_csArePasteEffectsAvailable, 0, sizeof(g_csArePasteEffectsAvailable));
  return atexit((void (__cdecl *)())nullsub_2);
}
