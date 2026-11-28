/*
 * XREFs of ?IsAppSpaceAnimationRunning@CGridTileElement@@UEBA_NXZ @ 0x180346BE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CGridTileElement::IsAppSpaceAnimationRunning(CGridTileElement *this)
{
  return *((_DWORD *)this + 78) != 0;
}
