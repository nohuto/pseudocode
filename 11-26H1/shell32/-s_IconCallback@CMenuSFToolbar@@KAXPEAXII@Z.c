/*
 * XREFs of ?s_IconCallback@CMenuSFToolbar@@KAXPEAXII@Z @ 0x18056DD00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CMenuSFToolbar::s_IconCallback(HWND hWnd, WPARAM wParam, LPARAM lParam)
{
  unsigned int v3; // edi
  unsigned int v5; // esi

  if ( hWnd )
  {
    v3 = lParam;
    v5 = wParam;
    if ( IsWindow(hWnd) )
      SendMessageW(hWnd, 0x42Bu, v5, v3);
  }
}
