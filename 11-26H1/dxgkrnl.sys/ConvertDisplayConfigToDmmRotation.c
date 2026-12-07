/*
 * XREFs of ?ConvertDisplayConfigToDmmRotation@@YA?AW4_D3DKMDT_VIDPN_PRESENT_PATH_ROTATION@@W4DISPLAYCONFIG_ROTATION@@W41@@Z
 * Callers:
 *     DxgkConvertDisplayConfigToDevMode
 * Callees:
 *     <none>
 */

__int64 __fastcall ConvertDisplayConfigToDmmRotation(
        enum DISPLAYCONFIG_ROTATION a1,
        enum _D3DKMDT_VIDPN_PRESENT_PATH_ROTATION a2)
{
  int v2; // ecx
  int v3; // ecx
  int v4; // ecx

  v2 = a1 - 1;
  if ( v2 )
  {
    v3 = v2 - 1;
    if ( !v3 )
    {
      return 2LL;
    }
    v4 = v3 - 1;
    if ( !v4 )
    {
      return 3LL;
    }
    if ( v4 == 1 )
    {
      return 4LL;
    }
  }
  return 1LL;
}
