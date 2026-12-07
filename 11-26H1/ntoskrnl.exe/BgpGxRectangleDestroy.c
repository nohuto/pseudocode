/*
 * XREFs of BgpGxRectangleDestroy
 * Callers:
 *     AnFwDisplayFade
 *     AnFwFadeCompletion
 *     BgpGxBlendRectangle
 *     BgpGxConvertRectangle
 *     BgpGxDrawBitmapImage
 *     BgpGxDrawRectangle
 *     BgpGxParseBitmap
 *     BgpGxProcessQrCodeBitmap
 *     BgpGxReadRectangle
 *     BgpTxtCreateRegion
 *     BgpTxtDestroyRegion
 *     BgpTxtDisplayCharacter
 *     BgpTxtDisplayString
 *     GxpWriteFrameBufferPixels
 *     TxtpDestroyCacheEntry
 * Callees:
 *     BgpFwFreeMemory
 */

__int64 __fastcall BgpGxRectangleDestroy(__int64 a1)
{
  if ( a1 && (*(_DWORD *)(a1 + 16) & 1) == 0 )
  {
    BgpFwFreeMemory(a1);
  }
  return 0LL;
}
