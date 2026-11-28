/*
 * XREFs of IsTimeZoneRedirectionEnabled @ 0x1800534D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_BOOL8 IsTimeZoneRedirectionEnabled()
{
  return *(_DWORD *)(BaseStaticServerData + 2864) != -1;
}
