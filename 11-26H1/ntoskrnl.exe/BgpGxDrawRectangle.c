/*
 * XREFs of BgpGxDrawRectangle
 * Callers:
 *     AnFwpFadeAnimationTimer
 *     BgpClearScreen
 *     BgpFwDisplayBugCheckScreen
 *     BgpGxDrawBitmapImage
 *     BgpTxtClearRegion
 *     BgpTxtDisplayCharacter
 *     BgpTxtDisplayString
 * Callees:
 *     __security_check_cookie
 *     BgpGetBitsPerPixel
 *     BgpGxConvertRectangleEx
 *     BgpGxRectangleDestroy
 *     GxpWriteFrameBufferPixels
 *     memset_0
 */

__int64 __fastcall BgpGxDrawRectangle(__int64 a1, __int64 a2)
{
  __int64 v4; // rdi
  unsigned int BitsPerPixel; // eax
  _BYTE *v6; // rsi
  unsigned int v7; // ebx
  __int64 result; // rax
  char v9; // r9
  _BYTE *v10; // [rsp+20h] [rbp-88h] BYREF
  _BYTE v11[80]; // [rsp+30h] [rbp-78h] BYREF

  memset_0(v11, 0, 0x48uLL);
  v4 = 0LL;
  v10 = 0LL;
  BitsPerPixel = BgpGetBitsPerPixel();
  v6 = 0LL;
  if ( *(_DWORD *)(a1 + 8) != BitsPerPixel )
  {
    if ( (dword_140EF4910 & 0xC00) != 0 )
    {
      v9 = 1;
      v10 = v11;
    }
    else
    {
      v9 = 0;
    }
    result = BgpGxConvertRectangleEx(a1, BitsPerPixel, (__int64 *)&v10, v9);
    if ( (int)result < 0 )
    {
      return result;
    }
    v4 = (__int64)v10;
    a1 = (__int64)v10;
    v6 = v10;
  }
  v7 = GxpWriteFrameBufferPixels(a1, a2);
  if ( v6 )
  {
    if ( v6 != v11 )
    {
      BgpGxRectangleDestroy(v4);
    }
  }
  return v7;
}
