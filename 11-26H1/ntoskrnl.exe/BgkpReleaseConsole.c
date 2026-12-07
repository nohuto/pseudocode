/*
 * XREFs of BgkpReleaseConsole
 * Callers:
 *     BgkDisplayCharacter
 *     BgkGetConsoleState
 *     BgkGetCursorState
 *     BgkSetCursor
 * Callees:
 *     ExReleaseRundownProtection_0
 */

void BgkpReleaseConsole()
{
  ExReleaseRundownProtection_0(&stru_140E0AAD0);
}
