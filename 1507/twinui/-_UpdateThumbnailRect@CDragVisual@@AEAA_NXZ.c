/*
 * XREFs of ?_UpdateThumbnailRect@CDragVisual@@AEAA_NXZ @ 0x1804DDEA8
 * Callers:
 *     ?SetAppLayout@CDragVisual@@UEAAJPEAUIAppLayout@@@Z @ 0x1804DBDE0 (-SetAppLayout@CDragVisual@@UEAAJPEAUIAppLayout@@@Z.c)
 *     ?_OnAppWindowSizeChanged@CDragVisual@@AEAAXPEAX@Z @ 0x1804DD3F4 (-_OnAppWindowSizeChanged@CDragVisual@@AEAAXPEAX@Z.c)
 * Callees:
 *     ?_UpdateThumbnailRect@CDragVisual@@AEAA_NW4DragVisualMode@@@Z @ 0x1804DD940 (-_UpdateThumbnailRect@CDragVisual@@AEAA_NW4DragVisualMode@@@Z.c)
 */

char __fastcall CDragVisual::_UpdateThumbnailRect(CDragVisual *this)
{
  char result; // al

  result = 0;
  if ( !*((_BYTE *)this + 293) )
    return CDragVisual::_UpdateThumbnailRect((__int64)this, *((_DWORD *)this + 45));
  return result;
}
