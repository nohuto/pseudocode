/*
 * XREFs of BgkpAcquireConsole
 * Callers:
 *     BgkDisplayCharacter
 *     BgkDisplayStringEx
 *     BgkGetConsoleState
 *     BgkGetCursorState
 *     BgkSetCursor
 *     BgkSetTextColor
 *     BgkSolidColorFill
 * Callees:
 *     ExAcquireRundownProtection_0
 */

bool BgkpAcquireConsole()
{
  return ExAcquireRundownProtection_0(&stru_140E0AAD0) != 0;
}
