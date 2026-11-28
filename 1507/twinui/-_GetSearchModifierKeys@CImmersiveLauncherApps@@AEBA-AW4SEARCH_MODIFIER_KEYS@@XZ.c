/*
 * XREFs of ?_GetSearchModifierKeys@CImmersiveLauncherApps@@AEBA?AW4SEARCH_MODIFIER_KEYS@@XZ @ 0x180292DF4
 * Callers:
 *     ?_OnSearchQuerySubmitted@CImmersiveLauncherApps@@AEAAXXZ @ 0x180294568 (-_OnSearchQuerySubmitted@CImmersiveLauncherApps@@AEAAXXZ.c)
 * Callees:
 *     ?IsKeyDown@@YAHH@Z @ 0x18028F28C (-IsKeyDown@@YAHH@Z.c)
 */

__int64 CImmersiveLauncherApps::_GetSearchModifierKeys()
{
  unsigned int v0; // ebx

  v0 = 0;
  if ( IsKeyDown(16) )
    v0 = 4;
  if ( IsKeyDown(17) )
    v0 |= 2u;
  if ( IsKeyDown(18) )
    v0 |= 1u;
  return v0;
}
