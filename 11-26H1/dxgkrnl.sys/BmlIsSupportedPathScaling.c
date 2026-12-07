/*
 * XREFs of ?BmlIsSupportedPathScaling@@YA_NW4_D3DKMDT_VIDPN_PRESENT_PATH_SCALING@@U_D3DKMDT_VIDPN_PRESENT_PATH_SCALING_SUPPORT@@@Z
 * Callers:
 *     ??ROBTAIN_MODES_ON_SOURCE@@QEBAJPEAPEAU_D3DKMT_DISPLAYMODE@@PEAI01@Z
 *     ??ROBTAIN_PREFERRED_MODES_ON_PATH@@QEBAJPEAPEAU_D3DKMT_DISPLAYMODE@@PEAI@Z
 *     BmlInternalTryPinningScaling
 * Callees:
 *     <none>
 */

char __fastcall BmlIsSupportedPathScaling(
        enum _D3DKMDT_VIDPN_PRESENT_PATH_SCALING a1,
        struct _D3DKMDT_VIDPN_PRESENT_PATH_SCALING_SUPPORT a2)
{
  bool v2; // zf
  char result; // al

  switch ( a1 )
  {
    case D3DKMDT_VPPS_IDENTITY:
      return *(_BYTE *)&a2 & 1;
    case D3DKMDT_VPPS_CENTERED:
      v2 = (*(_BYTE *)&a2 & 2) == 0;
      return !v2;
    case D3DKMDT_VPPS_STRETCHED:
      v2 = (*(_BYTE *)&a2 & 4) == 0;
      return !v2;
    case D3DKMDT_VPPS_ASPECTRATIOCENTEREDMAX:
      v2 = (*(_BYTE *)&a2 & 8) == 0;
      return !v2;
    case D3DKMDT_VPPS_CUSTOM:
      v2 = (*(_BYTE *)&a2 & 0x10) == 0;
      return !v2;
    case D3DKMDT_VPPS_NOTSPECIFIED:
      return 1;
  }
  WdLogSingleEntry1(1LL, a1);
  result = 0;
  WdLogGlobalForLineNumber = 1549;
  return result;
}
