/*
 * XREFs of BgpGetBitsPerPixel
 * Callers:
 *     AnFwConfigureProgressResources
 *     AnFwDisplayFade
 *     AnFwpFadeAnimationTimer
 *     BgpClearScreen
 *     BgpFwDisplayBugCheckScreen
 *     BgpGxDrawRectangle
 *     BgpGxProcessQrCodeBitmap
 *     BgpGxReadRectangle
 *     BgpTxtDisplayCharacter
 *     GxpReadFrameBufferPixels
 *     GxpWriteFrameBufferPixels
 *     LogFwReport
 * Callees:
 *     <none>
 */

__int64 BgpGetBitsPerPixel()
{
  __int64 result; // rax

  if ( (_DWORD)xmmword_140EF48B0 == 4 )
  {
    return 24LL;
  }
  result = 1LL;
  if ( (_DWORD)xmmword_140EF48B0 == 5 )
  {
    return 32LL;
  }
  return result;
}
