/*
 * XREFs of ?xxxDIBtoBMP@@YAPEAUHBITMAP__@@PEAUtagBITMAPINFOHEADER@@PEAUHPALETTE__@@K@Z
 * Callers:
 *     ?xxxGetDummyBitmap@@YAPEAXPEAUtagWINDOWSTATION@@PEAUtagGETCLIPBDATA@@@Z
 * Callees:
 *     ?CreateScreenBitmap@@YAPEAUHBITMAP__@@HHI@Z
 *     ?GreGetBitmapSizeInternal@@YAKPEBUtagBITMAPINFO@@KI@Z
 *     _SelectPalette
 *     Feature_3078072632__private_IsEnabledDeviceUsageNoInline
 *     GreGetBitmapBitsSize
 *     GreSetDIBits
 *     xxxRealizePalette
 */

__int64 __fastcall xxxDIBtoBMP(struct tagBITMAPINFO *a1, __int64 a2, unsigned int a3)
{
  DWORD biSize; // eax
  DWORD v7; // esi
  unsigned int BitmapSizeInternal; // eax
  __int64 v9; // r12
  unsigned int BitmapBitsSize; // eax
  int v11; // edx
  __int64 v12; // r8
  unsigned int v13; // ecx
  unsigned int biWidth_low; // r14d
  unsigned int biWidth_high; // ebp
  WORD biHeight_high; // ax
  unsigned int v17; // r15d
  __int64 v18; // rsi
  __int64 UserSessionState; // rax
  Gre::Base *CompatibleDC; // rdi
  __int64 ScreenBitmap; // rax
  __int64 v22; // r14
  __int64 v23; // r8
  __int64 v24; // r15

  if ( (unsigned int)Feature_3078072632__private_IsEnabledDeviceUsageNoInline() )
  {
    if ( a3 < 4 )
    {
      return 0LL;
    }
    biSize = a1->bmiHeader.biSize;
    if ( a1->bmiHeader.biSize != 12 && biSize < 0x28 )
    {
      return 0LL;
    }
    if ( a3 < biSize )
    {
      return 0LL;
    }
  }
  v7 = a1->bmiHeader.biSize;
  BitmapSizeInternal = GreGetBitmapSizeInternal(a1, 0, a1->bmiHeader.biSize);
  v9 = BitmapSizeInternal;
  if ( !BitmapSizeInternal )
  {
    return 0LL;
  }
  BitmapBitsSize = GreGetBitmapBitsSize((__int64)a1);
  if ( !BitmapBitsSize )
  {
    return 0LL;
  }
  v13 = BitmapBitsSize + v9;
  if ( BitmapBitsSize + (unsigned int)v9 < BitmapBitsSize || a3 < v13 )
  {
    return 0LL;
  }
  if ( v7 != 40 )
  {
    if ( v7 == 12 )
    {
      biWidth_low = LOWORD(a1->bmiHeader.biWidth);
      biWidth_high = HIWORD(a1->bmiHeader.biWidth);
      biHeight_high = HIWORD(a1->bmiHeader.biHeight);
      goto LABEL_14;
    }
    return 0LL;
  }
  biWidth_low = a1->bmiHeader.biWidth;
  biWidth_high = a1->bmiHeader.biHeight;
  biHeight_high = a1->bmiHeader.biBitCount;
LABEL_14:
  v17 = biHeight_high;
  v18 = 0LL;
  UserSessionState = W32GetUserSessionState(v13, v11, v12);
  CompatibleDC = (Gre::Base *)GreCreateCompatibleDC(*(_QWORD *)(*(_QWORD *)(UserSessionState + 58104) + 56LL));
  if ( CompatibleDC )
  {
    ScreenBitmap = CreateScreenBitmap(biWidth_low, biWidth_high, v17);
    v18 = ScreenBitmap;
    if ( ScreenBitmap )
    {
      v22 = 0LL;
      v24 = GreSelectBitmap((__int64)CompatibleDC, ScreenBitmap);
      if ( a2 )
      {
        v22 = SelectPalette((__int64)CompatibleDC, a2, 0LL);
        xxxRealizePalette(CompatibleDC);
      }
      GreSetDIBits((HDC)CompatibleDC, v18, v23, biWidth_high, (__int64)a1 + v9, a1);
      if ( v22 )
      {
        SelectPalette((__int64)CompatibleDC, v22, 0LL);
        xxxRealizePalette(CompatibleDC);
      }
      GreSelectBitmap((__int64)CompatibleDC, v24);
    }
    GreDeleteDC((__int64)CompatibleDC);
  }
  return v18;
}
