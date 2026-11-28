/*
 * XREFs of IppWouldAdvertise @ 0x14018A5C0
 * Callers:
 *     IppValidateSetAllInterfaceParametersHelper @ 0x140086B80 (IppValidateSetAllInterfaceParametersHelper.c)
 * Callees:
 *     IppIsRouterDiscoveryCapable @ 0x140189B38 (IppIsRouterDiscoveryCapable.c)
 */

char __fastcall IppWouldAdvertise(__int64 a1, __int64 a2, __int64 a3, int a4, char a5)
{
  char v5; // bl
  char v6; // r11

  v5 = 1;
  if ( !IppIsRouterDiscoveryCapable(a1, a2, a3, a4, a5) || !v6 )
    return 0;
  return v5;
}
