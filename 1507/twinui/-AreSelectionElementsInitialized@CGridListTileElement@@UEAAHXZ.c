/*
 * XREFs of ?AreSelectionElementsInitialized@CGridListTileElement@@UEAAHXZ @ 0x180358960
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CGridListTileElement::AreSelectionElementsInitialized(CGridListTileElement *this)
{
  _BOOL8 result; // rax

  result = 0LL;
  if ( *((_QWORD *)this + 16) )
    return *((_QWORD *)this + 18) != 0LL;
  return result;
}
