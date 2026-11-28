/*
 * XREFs of ?PrepareAnimationDestinationElement@CopyTileAnimationUtils@@YAJPEAVElement@DirectUI@@@Z @ 0x18049EC00
 * Callers:
 *     ?_PrepareAnimationChangeMode@COperationStatusTile@@AEAAJPEAUTILE_ANIMATION_DATA@CopyTileAnimationUtils@@@Z @ 0x1803FC83C (-_PrepareAnimationChangeMode@COperationStatusTile@@AEAAJPEAUTILE_ANIMATION_DATA@CopyTileAnimatio.c)
 *     ?_PrepareAnimationSwitchFromInterrupt@COperationStatusTile@@AEAAJPEAUTILE_ANIMATION_DATA@CopyTileAnimationUtils@@@Z @ 0x1803FCAE0 (-_PrepareAnimationSwitchFromInterrupt@COperationStatusTile@@AEAAJPEAUTILE_ANIMATION_DATA@CopyTil.c)
 *     ?_PrepareAnimationSwitchToInterrupt@COperationStatusTile@@AEAAJPEAUTILE_ANIMATION_DATA@CopyTileAnimationUtils@@@Z @ 0x1803FCC34 (-_PrepareAnimationSwitchToInterrupt@COperationStatusTile@@AEAAJPEAUTILE_ANIMATION_DATA@CopyTileA.c)
 * Callees:
 *     <none>
 */

int __fastcall CopyTileAnimationUtils::PrepareAnimationDestinationElement(
        CopyTileAnimationUtils *this,
        struct DirectUI::Element *a2)
{
  int result; // eax

  result = 0;
  if ( this )
  {
    result = DirectUI::Element::SetLayoutPos(this, -2);
    if ( result >= 0 )
      return DirectUI::Element::SetVisible(this, 0);
  }
  return result;
}
