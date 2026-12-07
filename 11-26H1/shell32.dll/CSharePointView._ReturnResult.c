/*
 * XREFs of ?_ReturnResult@CSharePointView@@AEAAPEBDPEBDPEAGH@Z
 * Callers:
 *     ?_GetNextToken@CSharePointView@@AEAAHPEAPEBDPEAKPEAGH@Z
 * Callees:
 *     ?HtmlUnescapeUTF8EntitiesInPlaceA@@YAHPEADH@Z
 */

char *__fastcall CSharePointView::_ReturnResult(CSharePointView *this, char *a2, unsigned __int16 *a3)
{
  int v3; // ebx
  int v6; // eax

  v3 = 0;
  if ( *a2 != 10 )
  {
    do
    {
      ++v3;
    }
    while ( a2[v3] != 10 );
  }
  v6 = HtmlUnescapeUTF8EntitiesInPlaceA(a2, v3);
  a3[MultiByteToWideChar(0xFDE9u, 0, a2, v6, a3, 2047)] = 0;
  return &a2[v3 + 1];
}
