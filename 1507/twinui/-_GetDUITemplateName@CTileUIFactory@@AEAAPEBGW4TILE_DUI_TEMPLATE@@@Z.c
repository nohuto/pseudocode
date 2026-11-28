/*
 * XREFs of ?_GetDUITemplateName@CTileUIFactory@@AEAAPEBGW4TILE_DUI_TEMPLATE@@@Z @ 0x18034AD2C
 * Callers:
 *     ?CreateTileElement@CTileUIFactory@@UEAAJPEAUITileRenderingDataBase@@HPEAPEAVElement@DirectUI@@@Z @ 0x18034A630 (-CreateTileElement@CTileUIFactory@@UEAAJPEAUITileRenderingDataBase@@HPEAPEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     <none>
 */

const wchar_t *__fastcall CTileUIFactory::_GetDUITemplateName(__int64 a1, int a2)
{
  __int64 v2; // r8
  int v3; // ecx
  bool v4; // cf
  const wchar_t *v5; // rdx

  v2 = 0LL;
  if ( *(_DWORD *)(a1 + 48) )
  {
    v3 = a2 - 1;
    v4 = a2 == 1;
    v5 = L"ZoomTileElement";
    if ( !v4 && v3 != 1 )
      return 0LL;
    return v5;
  }
  else
  {
    switch ( a2 )
    {
      case 1:
        return L"GridDesktopAppTile";
      case 2:
        return L"GridImmersiveAppTile";
      case 3:
        return L"ToastTile";
      default:
        if ( (unsigned int)(a2 - 4) <= 1 )
          return L"ListTile";
        break;
    }
  }
  return (const wchar_t *)v2;
}
