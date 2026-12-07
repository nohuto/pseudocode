/*
 * XREFs of ?HasAppDefaultsCapability@@YA_NW4AppDefaultsCapability@ApplicationDefaults@Internal@Windows@@@Z
 * Callers:
 *     QueryUserAssocAndVerifyHash
 *     TryToResetToRecommendedApp
 * Callees:
 *     ?HasAppDefaultsRegVal@@YA_NXZ
 *     IsSHELL32_SHIsVirtualDevicePresent
 */

bool __fastcall HasAppDefaultsCapability(int a1)
{
  int v1; // ecx
  int v2; // ecx
  int v3; // ecx
  int v4; // ecx
  int v5; // ecx
  int v6; // ecx
  int v7; // ecx

  if ( a1 )
  {
    v1 = a1 - 1;
    if ( !v1 )
    {
      return IsSHELL32_SHIsVirtualDevicePresent() != 0;
    }
    v2 = v1 - 1;
    if ( v2 )
    {
      v3 = v2 - 1;
      if ( !v3 )
      {
        return IsSHELL32_SHIsVirtualDevicePresent() != 0;
      }
      v4 = v3 - 1;
      if ( !v4 )
      {
        return IsSHELL32_SHIsVirtualDevicePresent() != 0;
      }
      v5 = v4 - 1;
      if ( !v5 )
      {
        return IsSHELL32_SHIsVirtualDevicePresent() != 0;
      }
      v6 = v5 - 1;
      if ( !v6 )
      {
        return IsSHELL32_SHIsVirtualDevicePresent() != 0;
      }
      v7 = v6 - 1;
      if ( v7 )
      {
        if ( v7 == 1 )
        {
          return IsSHELL32_SHIsVirtualDevicePresent() != 0;
        }
        return 0;
      }
    }
    return HasAppDefaultsRegVal();
  }
  else
  {
    return !IsSHELL32_SHIsVirtualDevicePresent() && !HasAppDefaultsRegVal();
  }
}
