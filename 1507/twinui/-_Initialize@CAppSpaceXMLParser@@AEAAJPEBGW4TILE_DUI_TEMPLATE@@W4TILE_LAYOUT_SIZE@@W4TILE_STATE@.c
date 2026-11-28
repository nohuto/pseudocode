/*
 * XREFs of ?_Initialize@CAppSpaceXMLParser@@AEAAJPEBGW4TILE_DUI_TEMPLATE@@W4TILE_LAYOUT_SIZE@@W4TILE_STATE@@W4DEVICE_SCALE_FACTOR@@W4TILE_THEME_SELECTOR@@40@Z @ 0x180311BD4
 * Callers:
 *     ?Initialize@CAppSpaceXMLParser@@UEAAJPEBGW4TILE_DUI_TEMPLATE@@W4TILE_LAYOUT_SIZE@@W4TILE_STATE@@W4DEVICE_SCALE_FACTOR@@W4TILE_THEME_SELECTOR@@40PEAUIUnknown@@@Z @ 0x180311180 (-Initialize@CAppSpaceXMLParser@@UEAAJPEBGW4TILE_DUI_TEMPLATE@@W4TILE_LAYOUT_SIZE@@W4TILE_STATE@@.c)
 *     ?InitializeForPhone@CAppSpaceXMLParser@@UEAAJPEBG0W4TILE_DUI_TEMPLATE@@W4TILE_LAYOUT_SIZE@@W4TILE_STATE@@W4DEVICE_SCALE_FACTOR@@W4TILE_THEME_SELECTOR@@40@Z @ 0x180311200 (-InitializeForPhone@CAppSpaceXMLParser@@UEAAJPEBG0W4TILE_DUI_TEMPLATE@@W4TILE_LAYOUT_SIZE@@W4TIL.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180029B60 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 */

__int64 __fastcall CAppSpaceXMLParser::_Initialize(
        _DWORD *a1,
        __int64 a2,
        int a3,
        unsigned int a4,
        int a5,
        int a6,
        unsigned int a7,
        int a8,
        __int64 a9)
{
  int v12; // ecx

  if ( (unsigned int)(a3 - 1) > 5 || a4 > 4 || a6 < 80 || a8 < 80 && a8 || a7 > 2 )
  {
    return (unsigned int)-2147024809;
  }
  else
  {
    v12 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            (__int64)(a1 + 26),
            a2,
            0xFFFFFFFFFFFFFFFFuLL);
    if ( v12 >= 0 )
    {
      if ( a9 )
        v12 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                (__int64)(a1 + 38),
                a9,
                0xFFFFFFFFFFFFFFFFuLL);
      if ( v12 >= 0 )
      {
        a1[8] = a5;
        a1[6] = a3;
        a1[7] = a4;
        a1[9] = a6;
        a1[10] = a7;
        a1[11] = a8;
      }
    }
  }
  return (unsigned int)v12;
}
