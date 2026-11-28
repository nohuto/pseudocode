/*
 * XREFs of ?IsOS_OS_TERMINALCLIENT@@YAHXZ @ 0x1802F7C14
 * Callers:
 *     ?_DefaultVisualEffects@@YAXXZ @ 0x18026A414 (-_DefaultVisualEffects@@YAXXZ.c)
 *     ?_ApplyDefaultVisualEffect@@YAXPEAUHKEY__@@0@Z @ 0x1802F9134 (-_ApplyDefaultVisualEffect@@YAXPEAUHKEY__@@0@Z.c)
 * Callees:
 *     <none>
 */

_BOOL8 IsOS_OS_TERMINALCLIENT(void)
{
  return GetSystemMetrics(4096) != 0;
}
