/*
 * XREFs of ?_IsOffscreenDefaultAppSpace@CGridTileElement@@EEAA_NI@Z @ 0x180348870
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CGridTileElement::_IsOffscreenDefaultAppSpace(CGridTileElement *this, int a2)
{
  _BOOL8 result; // rax

  result = 0LL;
  if ( !*((_BYTE *)this + 800) )
    return a2 == 0;
  return result;
}
