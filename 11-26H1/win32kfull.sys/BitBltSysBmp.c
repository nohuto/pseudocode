/*
 * XREFs of BitBltSysBmp
 * Callers:
 *     ?xxxDrawSB2@@YAXPEAUtagWND@@PEAUtagSBCALC@@PEAUHDC__@@HI@Z
 *     ?zzzDrawInvertScrollArea@@YAXPEAUtagWND@@PEAUtagSBTRACK@@HI@Z
 *     CreateGlobalDpiBitmapStrip
 *     DrawSize
 *     MNDrawArrow
 *     xxxDrawCaptionBar
 *     xxxRealDrawMenuItem
 *     xxxTrackCaptionButton
 * Callees:
 *     GetOemBitmapInfoForCurrentThread
 *     GetOemBitmapInfoForDpi
 *     GreBitBltInternal
 *     GreGetDCDpiScaleValue
 *     GreGetLayout
 *     GreStretchBlt
 *     IS_UI_LANGID
 *     PrepareHDCBITSBitmap
 */

__int64 __fastcall BitBltSysBmp(__int64 a1, unsigned int a2, int a3, int a4, int a5)
{
  __int16 *OemBitmapInfoForDpi; // rdi
  __int16 *OemBitmapInfoForCurrentThread; // rbp
  __int64 v11; // rdx
  __int64 v12; // rcx
  HDC v13; // r14
  int v14; // r9d
  unsigned int v15; // eax
  unsigned int v16; // ebx
  __int64 v17; // rdx
  __int64 v18; // rcx
  unsigned int v20; // r15d
  int v21; // r8d
  int v22; // ecx
  int v23; // r9d
  int DCDpiScaleValue; // eax

  OemBitmapInfoForDpi = 0LL;
  OemBitmapInfoForCurrentThread = (__int16 *)GetOemBitmapInfoForCurrentThread(a4);
  if ( (W32GetCurrentThreadDpiAwarenessContext() & 0xF) == 0 )
  {
    DCDpiScaleValue = GreGetDCDpiScaleValue(a1);
    v11 = (unsigned int)DCDpiScaleValue;
    if ( DCDpiScaleValue > 1 )
    {
      LOWORD(v11) = 96 * DCDpiScaleValue;
      OemBitmapInfoForDpi = (__int16 *)GetOemBitmapInfoForDpi(a4, v11);
    }
  }
  if ( a5 )
  {
    v13 = (HDC)PrepareHDCBITSBitmap((HDC)(a1 & -(__int64)(OemBitmapInfoForDpi != 0LL)));
  }
  else
  {
    v13 = *(HDC *)(*(_QWORD *)(W32GetUserSessionState(v12, v11) + 58104) + 64LL);
  }
  if ( !v13 )
  {
    return 0LL;
  }
  v14 = OemBitmapInfoForCurrentThread[2];
  if ( OemBitmapInfoForDpi )
  {
    v15 = GreStretchBlt(
            a1,
            a2,
            a3,
            v14,
            OemBitmapInfoForCurrentThread[3],
            v13,
            *OemBitmapInfoForDpi,
            OemBitmapInfoForDpi[1],
            OemBitmapInfoForDpi[2],
            OemBitmapInfoForDpi[3],
            0xCC0020u,
            0);
  }
  else
  {
    v15 = GreBitBltInternal(
            (Gre::Base *)a1,
            a2,
            a3,
            v14,
            OemBitmapInfoForCurrentThread[3],
            (__int64)v13,
            *OemBitmapInfoForCurrentThread,
            OemBitmapInfoForCurrentThread[1],
            0xCC0020u,
            0,
            0);
  }
  v16 = v15;
  if ( v15
    && ((unsigned int)IS_UI_LANGID()
     || *(_WORD *)(*(_QWORD *)(W32GetUserSessionState(v18, v17) + 21040) + 7012LL) == 1037)
    && (GreGetLayout(a1) & 1) != 0
    && (unsigned int)(a4 - 11) <= 2 )
  {
    v20 = a2 + 2;
    if ( a4 != 12 )
    {
      v20 = a2;
    }
    v21 = a3 + 2;
    v22 = OemBitmapInfoForCurrentThread[3] - 4;
    v23 = OemBitmapInfoForCurrentThread[2] - 4;
    if ( OemBitmapInfoForDpi )
    {
      return (unsigned int)GreStretchBlt(
                             a1,
                             v20,
                             v21,
                             v23,
                             v22,
                             v13,
                             *OemBitmapInfoForDpi + 2,
                             OemBitmapInfoForDpi[1] + 2,
                             OemBitmapInfoForDpi[2] - 4,
                             OemBitmapInfoForDpi[3] - 4,
                             0x80CC0020,
                             0);
    }
    else
    {
      return (unsigned int)GreBitBltInternal(
                             (Gre::Base *)a1,
                             v20,
                             v21,
                             v23,
                             v22,
                             (__int64)v13,
                             *OemBitmapInfoForCurrentThread + 2,
                             OemBitmapInfoForCurrentThread[1] + 2,
                             0x80CC0020,
                             0,
                             0);
    }
  }
  return v16;
}
