/*
 * XREFs of SHMapWindowRects @ 0x1801AF6AC
 * Callers:
 *     ?ExchangeWindowPos@@YAXPEAUHWND__@@0@Z @ 0x180310BBC (-ExchangeWindowPos@@YAXPEAUHWND__@@0@Z.c)
 *     ?SizeOpensWithTextBox@@YAXPEAVCFilePropSheetPage@@HH@Z @ 0x1804A80BC (-SizeOpensWithTextBox@@YAXPEAVCFilePropSheetPage@@HH@Z.c)
 *     _lambda_5bb18fdb6316d5e20d7102cc8ce62911_::operator() @ 0x1804D3334 (_lambda_5bb18fdb6316d5e20d7102cc8ce62911_--operator().c)
 * Callees:
 *     <none>
 */

int __fastcall SHMapWindowRects(HWND hWndFrom, HWND hWndTo, __int64 a3, int a4)
{
  int result; // eax
  unsigned int i; // ebx

  result = 0;
  for ( i = 0; (int)i < a4; ++i )
  {
    result = MapWindowPoints(hWndFrom, hWndTo, (LPPOINT)(a3 + 16LL * i), 2u);
    if ( !result )
      break;
  }
  return result;
}
