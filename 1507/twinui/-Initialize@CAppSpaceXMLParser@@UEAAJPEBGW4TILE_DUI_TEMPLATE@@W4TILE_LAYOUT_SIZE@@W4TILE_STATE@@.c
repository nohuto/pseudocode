/*
 * XREFs of ?Initialize@CAppSpaceXMLParser@@UEAAJPEBGW4TILE_DUI_TEMPLATE@@W4TILE_LAYOUT_SIZE@@W4TILE_STATE@@W4DEVICE_SCALE_FACTOR@@W4TILE_THEME_SELECTOR@@40PEAUIUnknown@@@Z @ 0x180311180
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z @ 0x180075844 (--4-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z.c)
 *     ?_Initialize@CAppSpaceXMLParser@@AEAAJPEBGW4TILE_DUI_TEMPLATE@@W4TILE_LAYOUT_SIZE@@W4TILE_STATE@@W4DEVICE_SCALE_FACTOR@@W4TILE_THEME_SELECTOR@@40@Z @ 0x180311BD4 (-_Initialize@CAppSpaceXMLParser@@AEAAJPEBGW4TILE_DUI_TEMPLATE@@W4TILE_LAYOUT_SIZE@@W4TILE_STATE@.c)
 */

__int64 __fastcall CAppSpaceXMLParser::Initialize(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        CHostExperienceManager *a10)
{
  int v11; // ebx

  v11 = CAppSpaceXMLParser::_Initialize(a1, a2, a3, a4, a5);
  if ( v11 >= 0 )
    Microsoft::WRL::ComPtr<IUnknown>::operator=((CHostExperienceManager **)(a1 + 48), a10);
  return (unsigned int)v11;
}
