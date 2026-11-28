/*
 * XREFs of ?HasWindowTopmostOwner@@YAHPEAUHWND__@@@Z @ 0x1800D464C
 * Callers:
 *     ?_OnActivate@CMenuBand@@AEAAXPEAUtagMSG@@@Z @ 0x1800D38E0 (-_OnActivate@CMenuBand@@AEAAXPEAUtagMSG@@@Z.c)
 *     ?Exec@CMenuBand@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z @ 0x1800D3CB0 (-Exec@CMenuBand@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z.c)
 * Callees:
 *     <none>
 */

HWND __fastcall HasWindowTopmostOwner(HWND hWnd)
{
  HWND result; // rax

  while ( 1 )
  {
    result = GetWindow(hWnd, 4u);
    hWnd = result;
    if ( !result )
      break;
    if ( (GetWindowLongW(result, -20) & 8) != 0 )
      return (HWND)1;
  }
  return result;
}
