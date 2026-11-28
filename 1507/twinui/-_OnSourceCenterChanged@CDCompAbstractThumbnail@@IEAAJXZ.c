/*
 * XREFs of ?_OnSourceCenterChanged@CDCompAbstractThumbnail@@IEAAJXZ @ 0x180248D88
 * Callers:
 *     ?SourceSizeChanged@CDCompWindowThumbnail@@UEAAJPEAXAEBUtagSIZE@@AEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1802473D0 (-SourceSizeChanged@CDCompWindowThumbnail@@UEAAJPEAXAEBUtagSIZE@@AEBUtagRECT@@W4DCompThumbnailAni.c)
 * Callees:
 *     ?_SetFrameSize@CDCompAbstractThumbnail@@IEAAXXZ @ 0x1801BA984 (-_SetFrameSize@CDCompAbstractThumbnail@@IEAAXXZ.c)
 *     ?_InitializeCenterTransform@CDCompAbstractThumbnail@@IEAAJXZ @ 0x1801BAA00 (-_InitializeCenterTransform@CDCompAbstractThumbnail@@IEAAJXZ.c)
 *     ?_SetBorderBackgroundScale@CDCompAbstractThumbnail@@IEAAJXZ @ 0x180248F04 (-_SetBorderBackgroundScale@CDCompAbstractThumbnail@@IEAAJXZ.c)
 *     ?_SetBorderVisualOffset@CDCompAbstractThumbnail@@IEAAJPEAUIDCompositionVisual@@@Z @ 0x180248F84 (-_SetBorderVisualOffset@CDCompAbstractThumbnail@@IEAAJPEAUIDCompositionVisual@@@Z.c)
 *     ?_SetTiltTransformCenter@CDCompAbstractThumbnail@@IEAAJXZ @ 0x1802490F4 (-_SetTiltTransformCenter@CDCompAbstractThumbnail@@IEAAJXZ.c)
 */

__int64 __fastcall CDCompAbstractThumbnail::_OnSourceCenterChanged(struct IDCompositionVisual **this)
{
  int v2; // ebx
  struct IDCompositionVisual *v3; // rdx

  v2 = CDCompAbstractThumbnail::_InitializeCenterTransform((CDCompAbstractThumbnail *)this);
  if ( v2 >= 0 )
  {
    if ( this[9] )
      v2 = CDCompAbstractThumbnail::_SetTiltTransformCenter((CDCompAbstractThumbnail *)this);
    if ( v2 >= 0 )
    {
      v3 = this[19];
      if ( v3 )
      {
        v2 = CDCompAbstractThumbnail::_SetBorderVisualOffset((CDCompAbstractThumbnail *)this, v3);
        if ( v2 < 0 )
          return (unsigned int)v2;
        v2 = CDCompAbstractThumbnail::_SetBorderBackgroundScale((CDCompAbstractThumbnail *)this);
      }
      if ( v2 >= 0 )
        CDCompAbstractThumbnail::_SetFrameSize((CDCompAbstractThumbnail *)this);
    }
  }
  return (unsigned int)v2;
}
