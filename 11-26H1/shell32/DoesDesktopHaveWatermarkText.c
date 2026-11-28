/*
 * XREFs of DoesDesktopHaveWatermarkText @ 0x1800F96E0
 * Callers:
 *     <none>
 * Callees:
 *     ?s_WantWatermark@CDesktopWatermark@@SA_NXZ @ 0x1800F96F8 (-s_WantWatermark@CDesktopWatermark@@SA_NXZ.c)
 */

_BOOL8 DoesDesktopHaveWatermarkText()
{
  return CDesktopWatermark::s_WantWatermark();
}
