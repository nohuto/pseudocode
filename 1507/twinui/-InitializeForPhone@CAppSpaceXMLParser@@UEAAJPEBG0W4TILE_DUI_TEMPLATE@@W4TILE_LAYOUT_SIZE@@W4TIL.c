/*
 * XREFs of ?InitializeForPhone@CAppSpaceXMLParser@@UEAAJPEBG0W4TILE_DUI_TEMPLATE@@W4TILE_LAYOUT_SIZE@@W4TILE_STATE@@W4DEVICE_SCALE_FACTOR@@W4TILE_THEME_SELECTOR@@40@Z @ 0x180311200
 * Callers:
 *     <none>
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180029B60 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_Initialize@CAppSpaceXMLParser@@AEAAJPEBGW4TILE_DUI_TEMPLATE@@W4TILE_LAYOUT_SIZE@@W4TILE_STATE@@W4DEVICE_SCALE_FACTOR@@W4TILE_THEME_SELECTOR@@40@Z @ 0x180311BD4 (-_Initialize@CAppSpaceXMLParser@@AEAAJPEBGW4TILE_DUI_TEMPLATE@@W4TILE_LAYOUT_SIZE@@W4TILE_STATE@.c)
 */

__int64 __fastcall CAppSpaceXMLParser::InitializeForPhone(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        unsigned int a5,
        int a6)
{
  __int64 result; // rax

  result = CAppSpaceXMLParser::_Initialize(a1, a2, a4, a5, a6);
  if ( (int)result >= 0 )
    return Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
             a1 + 128,
             a3,
             0xFFFFFFFFFFFFFFFFuLL);
  return result;
}
