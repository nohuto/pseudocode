/*
 * XREFs of IppWouldAdvertise
 * Callers:
 *     IppValidateSetAllInterfaceParametersHelper
 * Callees:
 *     IppIsRouterDiscoveryCapable
 */

char __fastcall IppWouldAdvertise(__int64 a1, __int64 a2, __int64 a3, int a4, char a5)
{
  char v5; // bl
  char v6; // r11

  v5 = 1;
  if ( !IppIsRouterDiscoveryCapable(a1, a2, a3, a4, a5) || !v6 )
  {
    return 0;
  }
  return v5;
}
