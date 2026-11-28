/*
 * XREFs of SHMapWindowRects @ 0x1800B8470
 * Callers:
 *     ?_SetWorkAreas@CDesktopBrowser@@IEAAX_NPEAUHWND__@@IPEAUtagRECT@@@Z @ 0x180070310 (-_SetWorkAreas@CDesktopBrowser@@IEAAX_NPEAUHWND__@@IPEAUtagRECT@@@Z.c)
 *     ?_UpdateViewSize@CDesktopBrowser@@IEAAJ_NPEAUHWND__@@@Z @ 0x18007057C (-_UpdateViewSize@CDesktopBrowser@@IEAAJ_NPEAUHWND__@@@Z.c)
 *     ?ExchangeWindowPos@@YAXPEAUHWND__@@0@Z @ 0x180243CC0 (-ExchangeWindowPos@@YAXPEAUHWND__@@0@Z.c)
 *     ?SizeOpensWithTextBox@@YAXPEAVCFilePropSheetPage@@HH@Z @ 0x180435030 (-SizeOpensWithTextBox@@YAXPEAVCFilePropSheetPage@@HH@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall SHMapWindowRects(HWND hWndFrom, HWND hWndTo, __int64 a3, int a4)
{
  int result; // eax
  int i; // ebx

  result = 0;
  for ( i = 0; i < a4; ++i )
  {
    result = MapWindowPoints(hWndFrom, hWndTo, (LPPOINT)(a3 + 16LL * i), 2u);
    if ( !result )
      break;
  }
  return result;
}
