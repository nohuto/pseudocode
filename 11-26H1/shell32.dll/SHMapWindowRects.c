/*
 * XREFs of SHMapWindowRects
 * Callers:
 *     ?ExchangeWindowPos@@YAXPEAUHWND__@@0@Z
 *     ?SizeOpensWithTextBox@@YAXPEAVCFilePropSheetPage@@HH@Z
 *     _lambda_5bb18fdb6316d5e20d7102cc8ce62911_::operator()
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
    {
      break;
    }
  }
  return result;
}
