/*
 * XREFs of ?HasSingleD2DBitmapOrPrimitiveGroupInternal@CWindowNode@@MEBA_NXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?HasFlipExContent@CWindowNode@@AEBA_NXZ
 *     ?HasNonEmptyContent@CVisual@@UEBA_NXZ
 *     ?HasSingleD2DBitmapOrPrimitiveGroupInternal@CVisual@@MEBA_NXZ
 *     ?HasSpriteContent@CWindowNode@@AEBA_NXZ
 */

bool __fastcall CWindowNode::HasSingleD2DBitmapOrPrimitiveGroupInternal(CWindowNode *this)
{
  bool HasSpriteContent; // bl
  bool HasFlip; // al

  HasSpriteContent = CWindowNode::HasSpriteContent(this);
  HasFlip = CWindowNode::HasFlipExContent(this);
  if ( HasSpriteContent )
  {
    if ( !HasFlip )
    {
      return !CVisual::HasNonEmptyContent(this);
    }
    return 0;
  }
  else
  {
    if ( HasFlip )
    {
      return !CVisual::HasNonEmptyContent(this);
    }
    return CVisual::HasSingleD2DBitmapOrPrimitiveGroupInternal(this);
  }
}
