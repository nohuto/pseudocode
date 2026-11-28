/*
 * XREFs of ?AreSelectionElementsInitialized@CGridTileElement@@UEAAHXZ @ 0x180345AC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CGridTileElement::AreSelectionElementsInitialized(CGridTileElement *this)
{
  _BOOL8 result; // rax

  result = 0LL;
  if ( *((_QWORD *)this + 19) )
    return *((_QWORD *)this + 21) != 0LL;
  return result;
}
