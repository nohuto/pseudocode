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
  __int64 v11; // rdx
  __int64 v12; // rcx
  unsigned int biWidth_low; // r14d
  unsigned int biWidth_high; // ebp
  WORD biHeight_high; // ax
  int v16; // r15d
  __int64 v17; // rsi
  __int64 UserSessionState; // rax
  Gre::Base *CompatibleDC; // rdi
  __int64 ScreenBitmap; // rax
  __int64 v21; // r14
  __int64 v22; // r8
  __int64 v23; // r15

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
  v12 = BitmapBitsSize + (unsigned int)v9;
  if ( (unsigned int)v12 < BitmapBitsSize || a3 < (unsigned int)v12 )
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
  v16 = biHeight_high;
  v17 = 0LL;
  UserSessionState = W32GetUserSessionState(v12, v11);
  CompatibleDC = (Gre::Base *)GreCreateCompatibleDC(*(_QWORD *)(*(_QWORD *)(UserSessionState + 58104) + 56LL));
  if ( CompatibleDC )
  {
    ScreenBitmap = CreateScreenBitmap(biWidth_low, biWidth_high, v16);
    v17 = ScreenBitmap;
    if ( ScreenBitmap )
    {
      v21 = 0LL;
      v23 = GreSelectBitmap((__int64)CompatibleDC, ScreenBitmap);
      if ( a2 )
      {
        v21 = SelectPalette((__int64)CompatibleDC, a2, 0);
        xxxRealizePalette(CompatibleDC);
      }
      GreSetDIBits((HDC)CompatibleDC, v17, v22, biWidth_high, (__int64)a1 + v9, a1);
      if ( v21 )
      {
        SelectPalette((__int64)CompatibleDC, v21, 0);
        xxxRealizePalette(CompatibleDC);
      }
      GreSelectBitmap((__int64)CompatibleDC, v23);
    }
    GreDeleteDC((__int64)CompatibleDC);
  }
  return v17;
}
